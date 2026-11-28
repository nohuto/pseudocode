/*
 * XREFs of ?Register@?$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z @ 0x140029150
 * Callers:
 *     sub_1400010F0 @ 0x1400010F0 (sub_1400010F0.c)
 * Callees:
 *     ?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x140029108 (-Unregister@-$CEtwProviderT@X@@QEAAXXZ.c)
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 */

__int64 CEtwProviderT<void>::Register()
{
  __int64 result; // rax

  result = 0LL;
  if ( CEtwProviderT<void>::g_etwApi )
  {
    CEtwProviderT<void>::Unregister();
    result = CEtwProviderT<void>::g_etwApi(
               &unk_14005E388,
               0LL,
               0LL,
               &CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider);
    if ( (int)result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
