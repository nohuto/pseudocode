/*
 * XREFs of sub_180395E90 @ 0x180395E90
 * Callers:
 *     sub_180165390 @ 0x180165390 (sub_180165390.c)
 *     sub_1801653A0 @ 0x1801653A0 (sub_1801653A0.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 */

__int64 __fastcall sub_180395E90(__int64 a1, __int64 a2)
{
  float v2; // xmm0_4
  unsigned int v4; // eax

  v2 = *(float *)(a1 + 56);
  if ( v2 == 0.0 )
    v4 = sub_18004C034(a1, 0);
  else
    v4 = (int)(float)((float)(v2 * 100.0) + 0.5);
  return sub_180548D64(&stru_18075D7B0, v4, a2);
}
