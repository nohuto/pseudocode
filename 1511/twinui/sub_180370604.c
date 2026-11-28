/*
 * XREFs of sub_180370604 @ 0x180370604
 * Callers:
 *     sub_180368760 @ 0x180368760 (sub_180368760.c)
 *     sub_180368E80 @ 0x180368E80 (sub_180368E80.c)
 *     sub_180369200 @ 0x180369200 (sub_180369200.c)
 *     sub_180369DE0 @ 0x180369DE0 (sub_180369DE0.c)
 *     sub_18036D070 @ 0x18036D070 (sub_18036D070.c)
 *     sub_18036D4A0 @ 0x18036D4A0 (sub_18036D4A0.c)
 *     sub_18036DAA0 @ 0x18036DAA0 (sub_18036DAA0.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180370680 @ 0x180370680 (sub_180370680.c)
 *     sub_180370AAC @ 0x180370AAC (sub_180370AAC.c)
 */

__int64 __fastcall sub_180370604(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned int v6; // esi
  __int64 v8; // r8
  int v9; // ebx
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v11[0] = 0LL;
  v6 = a2;
  if ( (int)sub_180370058(a1, a2, v11) < 0 )
    return 0LL;
  v8 = *(unsigned int *)(v11[0] + 544LL);
  if ( ((unsigned int)v8 & a4) == 0 )
    return 0LL;
  v9 = sub_180370680(a1, a4, v8);
  return v9 + (unsigned int)sub_180370AAC(a1, v6, a3);
}
