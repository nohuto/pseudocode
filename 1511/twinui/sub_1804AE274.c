/*
 * XREFs of sub_1804AE274 @ 0x1804AE274
 * Callers:
 *     sub_1804AD9C0 @ 0x1804AD9C0 (sub_1804AD9C0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1804B546C @ 0x1804B546C (sub_1804B546C.c)
 *     sub_1804B5944 @ 0x1804B5944 (sub_1804B5944.c)
 */

__int64 __fastcall sub_1804AE274(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  int v4; // ebx

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659040);
  v2 = a1 + 248;
  v3 = a1 + 240;
  v4 = sub_1804B546C(*(_QWORD *)(a1 + 64), a1 + 240, a1 + 248, a1 + 252);
  if ( v4 < 0 )
  {
    sub_1804B5944(v3, v2);
    if ( (qword_18075F640 & 8) == 0 )
      return (unsigned int)v4;
    sub_1800E4BD8(RegHandle, &stru_180658A48, v4);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A500);
  return (unsigned int)v4;
}
