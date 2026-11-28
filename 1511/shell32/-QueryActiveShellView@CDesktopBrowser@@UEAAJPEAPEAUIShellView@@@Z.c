/*
 * XREFs of ?QueryActiveShellView@CDesktopBrowser@@UEAAJPEAPEAUIShellView@@@Z @ 0x180153C50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDesktopBrowser::QueryActiveShellView(CDesktopBrowser *this, struct IShellView **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IShellView **); // rdi

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellView **))*((_QWORD *)this + 20);
  if ( v2 )
    return (**v2)(*((_QWORD *)this + 20), &GUID_000214e3_0000_0000_c000_000000000046, a2);
  else
    return 2147500037LL;
}
