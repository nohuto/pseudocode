/*
 * XREFs of sub_18032A998 @ 0x18032A998
 * Callers:
 *     sub_18032AFE0 @ 0x18032AFE0 (sub_18032AFE0.c)
 *     sub_18032B284 @ 0x18032B284 (sub_18032B284.c)
 * Callees:
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 */

__int64 __fastcall sub_18032A998(__int64 a1, char a2)
{
  IRawElementProviderSimple *pProvider; // [rsp+40h] [rbp+18h] BYREF

  pProvider = 0LL;
  if ( sub_1802C92F0(a1, (__int64)&pProvider) >= 0 )
    UiaRaiseAutomationEvent(pProvider, a2 != 0 ? 20003 : 20007);
  return sub_180134398((volatile signed __int32 **)&pProvider);
}
