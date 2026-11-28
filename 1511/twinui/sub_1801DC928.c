/*
 * XREFs of sub_1801DC928 @ 0x1801DC928
 * Callers:
 *     sub_18027EBA0 @ 0x18027EBA0 (sub_18027EBA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DC928(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  __int64 v3; // r8
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 240);
  v3 = 0LL;
  if ( !v2 )
    return 0LL;
  result = 1LL;
  while ( *(_QWORD *)(*(_QWORD *)(a1 + 232) + 8 * v3) != a2 )
  {
    if ( ++v3 >= v2 )
      return 0LL;
  }
  return result;
}
