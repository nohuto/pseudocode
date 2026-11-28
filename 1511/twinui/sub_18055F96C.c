/*
 * XREFs of sub_18055F96C @ 0x18055F96C
 * Callers:
 *     sub_18055F6D4 @ 0x18055F6D4 (sub_18055F6D4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055F96C(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v4; // rax
  __int64 v5; // rdx
  _WORD *v6; // r8
  unsigned __int64 v7; // rcx
  _WORD *v8; // rax
  unsigned __int64 v9; // rdx
  __int64 result; // rax

  v1 = a1[26];
  v2 = a1[28];
  v4 = 2 * v1;
  v5 = a1[29] + v1;
  a1[32] = v5;
  v6 = (_WORD *)(v2 - v4);
  a1[31] = v6;
  v7 = 0LL;
  v8 = &v6[v5];
  v9 = (unsigned __int64)(2 * v5 + 1) >> 1;
  if ( v6 > v8 )
    v9 = 0LL;
  if ( v9 )
  {
    do
    {
      if ( !*v6 )
        *v6 = 32;
      ++v6;
      ++v7;
    }
    while ( v7 < v9 );
  }
  result = a1[31];
  *(_WORD *)(result + 2LL * a1[32]) = 0;
  return result;
}
