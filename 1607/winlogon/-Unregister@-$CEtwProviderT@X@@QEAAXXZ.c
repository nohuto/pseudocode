/*
 * XREFs of ?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x14002ADF8
 * Callers:
 *     ?Register@?$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z @ 0x14002AE34 (-Register@-$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z.c)
 *     _dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__ @ 0x140030D30 (_dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_--g_chkMacroETWProvider__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 */

__int64 CEtwProviderT<void>::Unregister()
{
  __int64 result; // rax

  if ( CEtwProviderT<void>::g_etwApi )
  {
    if ( CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider )
    {
      result = ((__int64 (*)(void))qword_1400902D0)();
      CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider = 0LL;
    }
  }
  return result;
}
