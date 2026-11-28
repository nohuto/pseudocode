/*
 * XREFs of ?Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180432C00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18000DD20 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18004E7C4 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1768 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C0C14 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1804340E4 (-_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUICont.c)
 */

__int64 __fastcall CCopyMoveToChooseFolder::Invoke(
        CCopyMoveToChooseFolder *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  bool v3; // zf
  struct IUnknown *v7; // rcx
  int v8; // edx
  int v10; // esi
  struct IUnknown *v11; // rcx
  const char *v12; // rax
  struct IContextMenu *v14; // [rsp+20h] [rbp-60h] BYREF
  HWND v15; // [rsp+28h] [rbp-58h] BYREF
  int v16; // [rsp+30h] [rbp-50h] BYREF
  HWND v17; // [rsp+38h] [rbp-48h]
  const char *v18; // [rsp+40h] [rbp-40h]
  struct IUnknown *v19; // [rsp+68h] [rbp-18h] BYREF

  v3 = *((_BYTE *)this + 12) == 0;
  v7 = (struct IUnknown *)*((_QWORD *)this - 1);
  v8 = 16448;
  if ( v3 )
    v8 = 16464;
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(v7, v8, (__int64)a3, a2);
  v14 = 0LL;
  v10 = -2147024809;
  if ( a2 )
  {
    v10 = CCopyMoveToChooseFolder::_SetupContextMenu((CCopyMoveToChooseFolder *)((char *)this - 16), a2, a3, &v14);
    if ( v10 >= 0 )
    {
      v11 = (struct IUnknown *)*((_QWORD *)this - 1);
      v15 = 0LL;
      v19 = 0LL;
      if ( (int)IUnknown_QueryCurrentView(v11, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v19) >= 0 )
        IUnknown_GetParentWindow(v19, &v15);
      memset_0(&v16, 0, 0x38uLL);
      v3 = *((_BYTE *)this + 12) == 0;
      v16 = 56;
      v12 = "copyto";
      if ( v3 )
        v12 = "moveto";
      v18 = v12;
      v17 = v15;
      v10 = ((__int64 (__fastcall *)(struct IContextMenu *, int *))v14->lpVtbl->InvokeCommand)(v14, &v16);
      ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&v19);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
  return (unsigned int)v10;
}
