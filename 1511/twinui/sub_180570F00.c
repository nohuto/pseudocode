/*
 * XREFs of sub_180570F00 @ 0x180570F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180570F00(__int64 a1, HSTRING *a2)
{
  return WindowsDuplicateString(*(HSTRING *)(a1 + 240), a2);
}
