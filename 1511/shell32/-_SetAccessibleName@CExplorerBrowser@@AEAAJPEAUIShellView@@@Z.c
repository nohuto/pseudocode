/*
 * XREFs of ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x18012BFB8
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18012CED8 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?SetAccessibleName@CExplorerBrowser@@UEAAJPEBG@Z @ 0x1803C02C0 (-SetAccessibleName@CExplorerBrowser@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::_SetAccessibleName(LPCWSTR *this, IUnknown *a2)
{
  struct IShellViewVtbl *lpVtbl; // rax
  HRESULT Window; // esi
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-30h] BYREF

  lpVtbl = (struct IShellViewVtbl *)a2->lpVtbl;
  v7 = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_95a391c5_9ed4_4c28_8401_ab9e06719e11,
         &v7) < 0 )
  {
    Window = IUnknown_GetWindow(a2, &phwnd);
    if ( Window >= 0 )
      SetWindowTextW(phwnd, this[60]);
  }
  else
  {
    Window = (*(__int64 (__fastcall **)(__int64, LPCWSTR))(*(_QWORD *)v7 + 24LL))(v7, this[60]);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Window;
}
