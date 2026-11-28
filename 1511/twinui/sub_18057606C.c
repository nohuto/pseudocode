/*
 * XREFs of sub_18057606C @ 0x18057606C
 * Callers:
 *     sub_180574460 @ 0x180574460 (sub_180574460.c)
 * Callees:
 *     sub_180575F68 @ 0x180575F68 (sub_180575F68.c)
 */

__int64 __fastcall sub_18057606C(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi

  if ( !*(_QWORD *)(a1 + 16) )
    return 2147549183LL;
  result = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  do
  {
    if ( v5 >= a2[1] )
      break;
    *(_DWORD *)(*a2 + v6 + 520) |= 1u;
    *(_DWORD *)(*a2 + v6 + 524) = v5;
    result = sub_180575F68(a1, (const WCHAR *)(v6 + *a2));
    ++v5;
    v6 += 528LL;
  }
  while ( (int)result >= 0 );
  return result;
}
