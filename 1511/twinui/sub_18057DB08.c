/*
 * XREFs of sub_18057DB08 @ 0x18057DB08
 * Callers:
 *     sub_1801E1DF0 @ 0x1801E1DF0 (sub_1801E1DF0.c)
 *     sub_18030ED4C @ 0x18030ED4C (sub_18030ED4C.c)
 *     sub_18031D530 @ 0x18031D530 (sub_18031D530.c)
 * Callees:
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 */

__int64 __fastcall sub_18057DB08(DirectUI::Element *a1, unsigned int a2)
{
  int v4; // ebx
  unsigned int v5; // eax
  IRawElementProviderSimple *pProvider; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( DirectUI::EventManager::FWantAnyEvent(a1) )
  {
    v5 = DirectUI::Schema::EventFromEventId(a2);
    if ( (unsigned __int8)DirectUI::EventManager::WantEvent(v5) )
    {
      if ( DirectUI::Element::GetAccessible(a1) && DirectUI::Element::GetVisible(a1) )
      {
        pProvider = 0LL;
        v4 = sub_1802C92F0((__int64)a1, (__int64)&pProvider);
        if ( v4 >= 0 )
          v4 = UiaRaiseAutomationEvent(pProvider, a2);
        sub_180134398((volatile signed __int32 **)&pProvider);
      }
    }
  }
  return (unsigned int)v4;
}
