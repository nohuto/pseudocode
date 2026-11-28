/*
 * XREFs of sub_180059014 @ 0x180059014
 * Callers:
 *     sub_180058DE4 @ 0x180058DE4 (sub_180058DE4.c)
 * Callees:
 *     sub_180053944 @ 0x180053944 (sub_180053944.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

__int64 __fastcall sub_180059014(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rax

  sub_1800E9440(a1);
  *(_QWORD *)a1 = &off_18060EDA8;
  sub_180053944((_QWORD *)(a1 + 16), (__int64 *)a2);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 16);
  v4 = *(volatile signed __int32 **)(a2 + 24);
  *(_QWORD *)(a1 + 40) = v4;
  if ( v4 )
    _InterlockedIncrement(v4);
  return a1;
}
