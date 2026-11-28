/*
 * XREFs of ?_GetAppViewData@@YAXPEAUIUnknown@@PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18002BCF4
 * Callers:
 *     ?_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z @ 0x18002BCB0 (-_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetAppViewData@CDesktopBrowser@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1800CBB70 (-GetAppViewData@CDesktopBrowser@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _GetAppViewData(struct IUnknown *a1, struct APPLICATION_VIEW_DATA *a2)
{
  void (__fastcall *v3)(CDesktopBrowser *__hidden, struct APPLICATION_VIEW_DATA *); // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = 0;
  *((_DWORD *)a2 + 3) = 0;
  ppvOut = 0LL;
  *((_DWORD *)a2 + 2) = 3;
  if ( IUnknown_QueryService(a1, &CLSID_ShellDesktop, &GUID_d4a24472_1202_47ba_8f54_9b1424a1791a, &ppvOut) >= 0 )
  {
    v3 = *(void (__fastcall **)(CDesktopBrowser *__hidden, struct APPLICATION_VIEW_DATA *))(*(_QWORD *)ppvOut + 32LL);
    if ( v3 == CDesktopBrowser::GetAppViewData )
      CDesktopBrowser::GetAppViewData((CDesktopBrowser *)ppvOut, a2);
    else
      v3((CDesktopBrowser *)ppvOut, a2);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
}
