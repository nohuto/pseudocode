/*
 * XREFs of ?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x180164CC8
 * Callers:
 *     sub_180002220 @ 0x180002220 (sub_180002220.c)
 *     j_?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x180187E30 (j_-Unregister@-$CEtwProviderT@X@@QEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 CEtwProviderT<void>::Unregister()
{
  __int64 result; // rax

  if ( CEtwProviderT<void>::g_etwApi )
  {
    if ( CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider )
    {
      result = ((__int64 (__fastcall *)(__int64))qword_18070CFC0)(CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider);
      CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider = 0LL;
    }
  }
  return result;
}
