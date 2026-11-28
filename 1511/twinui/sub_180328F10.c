/*
 * XREFs of sub_180328F10 @ 0x180328F10
 * Callers:
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180328F10(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 result; // rax
  __int64 i; // r8

  v2 = *(int *)(a1 + 332);
  result = 0LL;
  for ( i = 0LL; i < v2; ++i )
  {
    if ( *(_QWORD *)(a2 + 8 * i) )
      result = (unsigned int)(result + 1);
  }
  return result;
}
