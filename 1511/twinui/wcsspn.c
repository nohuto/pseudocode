/*
 * XREFs of wcsspn @ 0x18014B8A2
 * Callers:
 *     sub_180050E70 @ 0x180050E70 (sub_180050E70.c)
 *     sub_1800DFC10 @ 0x1800DFC10 (sub_1800DFC10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
size_t __cdecl wcsspn(const wchar_t *String, const wchar_t *Control)
{
  return __imp_wcsspn(String, Control);
}
