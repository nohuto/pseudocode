/*
 * XREFs of sub_180571A24 @ 0x180571A24
 * Callers:
 *     sub_1802D3750 @ 0x1802D3750 (sub_1802D3750.c)
 *     sub_18041C97C @ 0x18041C97C (sub_18041C97C.c)
 *     sub_180571A4C @ 0x180571A4C (sub_180571A4C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180571A24(const wchar_t *a1)
{
  return wcsstr(a1, L"DefaultBrowser_NOPUBLISHERID!") == a1;
}
