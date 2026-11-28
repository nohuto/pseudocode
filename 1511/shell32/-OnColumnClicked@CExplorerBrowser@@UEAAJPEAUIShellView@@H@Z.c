/*
 * XREFs of ?OnColumnClicked@CExplorerBrowser@@UEAAJPEAUIShellView@@H@Z @ 0x1803BFDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::OnColumnClicked(IUnknown **this, struct IShellView *a2, unsigned int a3)
{
  unsigned int v5; // esi
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &ppvOut) < 0 )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(void *, struct IShellView *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v5;
}
