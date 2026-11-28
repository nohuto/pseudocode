/*
 * XREFs of sub_18011FCDC @ 0x18011FCDC
 * Callers:
 *     sub_18008BF38 @ 0x18008BF38 (sub_18008BF38.c)
 *     sub_18012E398 @ 0x18012E398 (sub_18012E398.c)
 * Callees:
 *     sub_18011FC18 @ 0x18011FC18 (sub_18011FC18.c)
 */

__int64 __fastcall sub_18011FCDC(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdx
  int v7; // r8d
  __int64 v8; // rax

  if ( a3 )
    *a3 = 0LL;
  v6 = a1[1];
  v7 = 0;
  if ( v6 != a1[3] || (v7 = sub_18011FC18(a1, v6 + 1, 0LL), v7 >= 0) )
  {
    ++a1[1];
    v8 = 56LL * a1[1] + *a1 - 56LL;
    if ( v8 )
    {
      *(_OWORD *)v8 = *(_OWORD *)a2;
      *(_OWORD *)(v8 + 16) = *(_OWORD *)(a2 + 16);
      *(_OWORD *)(v8 + 32) = *(_OWORD *)(a2 + 32);
      *(_QWORD *)(v8 + 48) = *(_QWORD *)(a2 + 48);
    }
    if ( a3 )
      *a3 = a1[1] - 1LL;
  }
  return (unsigned int)v7;
}
