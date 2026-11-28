/*
 * XREFs of ?_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x180222E94
 * Callers:
 *     ?GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180016560 (-GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRibbonDeleteCommand::_CanRecycle(CRibbonDeleteCommand *this, struct IShellItemArray *a2)
{
  int Instance; // ebx
  unsigned int i; // esi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  __int64 v7; // rbx
  unsigned int v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF

  Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v9);
  if ( Instance >= 0 )
  {
    Instance = 1;
    if ( v9 )
    {
      for ( i = 0; i < v9; ++i )
      {
        if ( Instance != 1 )
          break;
        lpVtbl = a2->lpVtbl;
        v10 = 0LL;
        Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))lpVtbl->GetItemAt)(a2, i, &v10);
        if ( Instance >= 0 )
        {
          pv = 0LL;
          v7 = v10;
          CoTaskMemFree(0LL);
          if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147844096LL, &pv) < 0 )
          {
            v13 = 0LL;
            Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v13);
            if ( Instance >= 0 )
            {
              v12 = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v13 + 24LL))(
                     v13,
                     0LL,
                     &BHID_Transfer,
                     &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
                     &v12) < 0 )
              {
                Instance = 1;
              }
              else
              {
                Instance = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v12 + 32LL))(v12, v10, v11);
                if ( Instance >= 0 && (v11[0] & 4) != 0 )
                  Instance = 0;
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v13);
          }
          else if ( *((_QWORD *)this + 5)
                 || (Instance = SHCoCreateInstance(
                                  0LL,
                                  &CLSID_RecycleBinManager,
                                  0LL,
                                  &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
                                  (void **)this + 5),
                     Instance >= 0) )
          {
            Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 5) + 128LL))(
                         *((_QWORD *)this + 5),
                         pv) != 0;
          }
          CoTaskMemFree(pv);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v10);
      }
    }
  }
  return (unsigned int)Instance;
}
