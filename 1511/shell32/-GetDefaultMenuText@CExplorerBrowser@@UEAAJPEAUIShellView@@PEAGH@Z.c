/*
 * XREFs of ?GetDefaultMenuText@CExplorerBrowser@@UEAAJPEAUIShellView@@PEAGH@Z @ 0x1803BF8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::GetDefaultMenuText(
        IUnknown **this,
        struct IShellView *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  unsigned int v7; // esi
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF

  v7 = 1;
  if ( IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &ppvOut) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, struct IShellView *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           a2,
           a3,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v7;
}
