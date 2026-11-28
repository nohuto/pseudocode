/*
 * XREFs of ?Notify@CExplorerBrowser@@UEAAJPEAUIShellView@@K@Z @ 0x1803BFD20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::Notify(IUnknown **this, struct IShellView *a2, unsigned int a3)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct IShellView *, _QWORD))(*(_QWORD *)ppvOut + 48LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
