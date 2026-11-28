/*
 * XREFs of sub_180517260 @ 0x180517260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180517260(__int64 a1)
{
  IRawElementProviderSimple *v1; // rbx

  v1 = (IRawElementProviderSimple *)(a1 - 16);
  UiaRaiseAutomationEvent((IRawElementProviderSimple *)(a1 - 16), 20026);
  return sub_180516E28(v1, 1);
}
