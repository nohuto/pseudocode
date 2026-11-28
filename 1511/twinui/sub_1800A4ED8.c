/*
 * XREFs of sub_1800A4ED8 @ 0x1800A4ED8
 * Callers:
 *     sub_18003D4F4 @ 0x18003D4F4 (sub_18003D4F4.c)
 *     sub_18005B47C @ 0x18005B47C (sub_18005B47C.c)
 *     sub_1800AF1CC @ 0x1800AF1CC (sub_1800AF1CC.c)
 *     sub_1801E0F44 @ 0x1801E0F44 (sub_1801E0F44.c)
 * Callees:
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 */

__int64 __fastcall sub_1800A4ED8(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = a3;
  if ( a4 )
    sub_1800A4DB0(a1);
  return a1;
}
