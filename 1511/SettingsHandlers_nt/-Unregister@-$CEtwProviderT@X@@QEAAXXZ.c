/*
 * XREFs of ?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x18000B634
 * Callers:
 *     ?Register@?$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z @ 0x18000B67C (-Register@-$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z.c)
 *     _dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__ @ 0x1800181C0 (_dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_--g_chkMacroETWProvider__.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 CEtwProviderT<void>::Unregister()
{
  __int64 result; // rax

  if ( CEtwProviderT<void>::g_etwApi )
  {
    if ( CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider )
    {
      result = qword_1803A6038(CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider);
      CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider = 0LL;
    }
  }
  return result;
}
