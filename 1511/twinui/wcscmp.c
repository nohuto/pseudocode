/*
 * XREFs of wcscmp @ 0x18015A846
 * Callers:
 *     sub_1800094DC @ 0x1800094DC (sub_1800094DC.c)
 *     sub_180009890 @ 0x180009890 (sub_180009890.c)
 *     sub_180100814 @ 0x180100814 (sub_180100814.c)
 *     sub_1802F23FC @ 0x1802F23FC (sub_1802F23FC.c)
 *     sub_180454E90 @ 0x180454E90 (sub_180454E90.c)
 *     sub_1805199E0 @ 0x1805199E0 (sub_1805199E0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp(const wchar_t *String1, const wchar_t *String2)
{
  return __imp_wcscmp(String1, String2);
}
