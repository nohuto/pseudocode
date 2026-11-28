/*
 * XREFs of sub_1802358AC @ 0x1802358AC
 * Callers:
 *     sub_180233CA0 @ 0x180233CA0 (sub_180233CA0.c)
 *     sub_180234274 @ 0x180234274 (sub_180234274.c)
 *     sub_180234308 @ 0x180234308 (sub_180234308.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

void __fastcall sub_1802358AC(__int64 a1)
{
  _QWORD *v2; // rdi
  volatile signed __int32 *v3; // rcx
  _QWORD *v4; // rsi

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD **)a1 )
  {
    do
    {
      v3 = (volatile signed __int32 *)v2[3];
      v4 = (_QWORD *)*v2;
      if ( v3 )
        sub_18011F294(v3);
      operator delete(v2);
      v2 = v4;
    }
    while ( v4 != *(_QWORD **)a1 );
  }
}
