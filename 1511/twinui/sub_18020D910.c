/*
 * XREFs of sub_18020D910 @ 0x18020D910
 * Callers:
 *     sub_18020DAB0 @ 0x18020DAB0 (sub_18020DAB0.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall sub_18020D910(__int64 a1)
{
  const WCHAR *result; // rax

  if ( *(_WORD *)a1 == 31 )
    return *(const WCHAR **)(a1 + 8);
  result = &pszDefault;
  if ( *(_QWORD *)(a1 + 8) )
    return *(const WCHAR **)(a1 + 8);
  return result;
}
