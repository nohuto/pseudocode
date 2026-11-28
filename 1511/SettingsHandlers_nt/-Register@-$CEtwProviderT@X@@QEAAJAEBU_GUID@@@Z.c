/*
 * XREFs of ?Register@?$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z @ 0x18000B67C
 * Callers:
 *     _dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__ @ 0x1800014D0 (_dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_--g_chkMacroETWProvider__.c)
 * Callees:
 *     ?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x18000B634 (-Unregister@-$CEtwProviderT@X@@QEAAXXZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 CEtwProviderT<void>::Register()
{
  __int64 result; // rax

  result = 0LL;
  if ( CEtwProviderT<void>::g_etwApi )
  {
    CEtwProviderT<void>::Unregister();
    result = CEtwProviderT<void>::g_etwApi(
               &unk_18027FB70,
               0LL,
               0LL,
               &CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider);
    if ( (int)result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
