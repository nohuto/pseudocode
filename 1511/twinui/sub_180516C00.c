/*
 * XREFs of sub_180516C00 @ 0x180516C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180516E28 @ 0x180516E28 (sub_180516E28.c)
 */

BOOL __fastcall sub_180516C00(__int64 a1, char a2)
{
  BOOL result; // eax

  UiaRaiseAutomationEvent((IRawElementProviderSimple *)(a1 - 16), 20028 - (a2 != 0));
  sub_180516E28((IRawElementProviderSimple *)(a1 - 16));
  result = DestroyWindow(*(HWND *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
