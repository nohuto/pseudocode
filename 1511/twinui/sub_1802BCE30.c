/*
 * XREFs of sub_1802BCE30 @ 0x1802BCE30
 * Callers:
 *     sub_1802C3250 @ 0x1802C3250 (sub_1802C3250.c)
 *     sub_18041B2F0 @ 0x18041B2F0 (sub_18041B2F0.c)
 *     sub_18041B4B4 @ 0x18041B4B4 (sub_18041B4B4.c)
 *     sub_18041F710 @ 0x18041F710 (sub_18041F710.c)
 *     sub_18041F8A0 @ 0x18041F8A0 (sub_18041F8A0.c)
 *     sub_180501370 @ 0x180501370 (sub_180501370.c)
 *     sub_180502280 @ 0x180502280 (sub_180502280.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1802BCE30(HSTRING *newString, HSTRING *a2, HRESULT *a3)
{
  HRESULT v5; // eax

  v5 = WindowsDuplicateString(*a2, newString);
  *a3 = v5;
  if ( v5 < 0 )
    *newString = 0LL;
  return newString;
}
