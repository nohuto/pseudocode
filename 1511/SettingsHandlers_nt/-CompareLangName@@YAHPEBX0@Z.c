/*
 * XREFs of ?CompareLangName@@YAHPEBX0@Z @ 0x180222400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CompareLangName(const wchar_t *a1, const wchar_t **a2)
{
  return _wcsicmp(a1, *a2);
}
