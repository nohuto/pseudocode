/*
 * XREFs of sub_1801F1594 @ 0x1801F1594
 * Callers:
 *     sub_1801F14B4 @ 0x1801F14B4 (sub_1801F14B4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

__int64 __fastcall sub_1801F1594(__int64 a1, __int64 a2)
{
  sub_1800E9440(a1);
  *(_QWORD *)a1 = off_18065D058;
  sub_1800B7AE8((__int64 *)(a1 + 16), (__int64 *)a2);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  sub_180007414((_QWORD *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  sub_180007414((_QWORD *)(a1 + 32));
  *(_BYTE *)(a1 + 40) = *(_BYTE *)(a2 + 24);
  *(_BYTE *)(a1 + 41) = *(_BYTE *)(a2 + 25);
  return a1;
}
