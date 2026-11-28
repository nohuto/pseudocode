/*
 * XREFs of ?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x140029108
 * Callers:
 *     ?Register@?$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z @ 0x140029150 (-Register@-$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z.c)
 *     j_?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x14002E960 (j_-Unregister@-$CEtwProviderT@X@@QEAAXXZ.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 */

__int64 CEtwProviderT<void>::Unregister()
{
  __int64 result; // rax

  if ( CEtwProviderT<void>::g_etwApi )
  {
    if ( CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider )
    {
      result = qword_140079EC8(CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider);
      CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider = 0LL;
    }
  }
  return result;
}
