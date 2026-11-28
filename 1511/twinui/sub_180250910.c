/*
 * XREFs of sub_180250910 @ 0x180250910
 * Callers:
 *     sub_18023F690 @ 0x18023F690 (sub_18023F690.c)
 * Callees:
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_180250910(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  _WORD *v5; // rax
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a2 = 0LL;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 104), &v7);
  v5 = *(_WORD **)(a1 + 112);
  if ( v5 && *v5 )
    v4 = sub_1800C5F30((__int64 *)(a1 + 112), a2);
  sub_180141DD8(&v7);
  return v4;
}
