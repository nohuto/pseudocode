/*
 * XREFs of sub_18057ACA8 @ 0x18057ACA8
 * Callers:
 *     sub_18057AA00 @ 0x18057AA00 (sub_18057AA00.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall sub_18057ACA8(int a1, int a2)
{
  const WCHAR *result; // rax
  unsigned __int64 i; // r8

  result = &pszDefault;
  for ( i = 0LL; i < 0x60; i += 16LL )
  {
    if ( *result )
      break;
    if ( *(_DWORD *)((char *)&unk_1806D8E10 + i) == a1 && *(_DWORD *)((char *)&unk_1806D8E10 + i + 4) == a2 )
      result = *(const WCHAR **)((char *)&unk_1806D8E10 + i + 8);
  }
  return result;
}
