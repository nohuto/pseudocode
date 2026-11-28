/*
 * XREFs of ?_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1804B73B0
 * Callers:
 *     ?Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804B6240 (-Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CCopyToMenu_CreateInstance @ 0x1804B7790 (CCopyToMenu_CreateInstance.c)
 *     CMoveToMenu_CreateInstance @ 0x1804B7AA0 (CMoveToMenu_CreateInstance.c)
 */

__int64 __fastcall CCopyMoveToChooseFolder::_SetupContextMenu(
        CCopyMoveToChooseFolder *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3,
        struct IContextMenu **a4)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v7; // ebx
  int v8; // eax
  struct IContextMenu *v9; // rax
  struct IContextMenu *v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  BOOL v14[2]; // [rsp+48h] [rbp-20h] BYREF

  *a4 = 0LL;
  lpVtbl = a2->lpVtbl;
  *(_QWORD *)v14 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, BOOL *))lpVtbl->BindToHandler)(
         a2,
         a3,
         &BHID_DataObject,
         &GUID_0000010e_0000_0000_c000_000000000046,
         v14);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    if ( *((_BYTE *)this + 28) )
      v8 = CCopyToMenu_CreateInstance(0LL, &GUID_000214e4_0000_0000_c000_000000000046, &v11);
    else
      v8 = CMoveToMenu_CreateInstance(0LL, &GUID_000214e4_0000_0000_c000_000000000046, &v11);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v13 = 0LL;
      v7 = ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
             v11,
             &GUID_000214e8_0000_0000_c000_000000000046,
             &v13);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
               v13,
               0LL,
               *(_QWORD *)v14,
               0LL);
        if ( v7 >= 0 )
        {
          v12 = 0LL;
          v7 = ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
                 v11,
                 &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                 &v12);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, *((_QWORD *)this + 1));
            if ( v7 >= 0 )
            {
              v9 = v11;
              v11 = 0LL;
              *a4 = v9;
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v14);
  return (unsigned int)v7;
}
