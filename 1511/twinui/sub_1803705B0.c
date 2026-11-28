/*
 * XREFs of sub_1803705B0 @ 0x1803705B0
 * Callers:
 *     sub_180368680 @ 0x180368680 (sub_180368680.c)
 *     sub_1803689E0 @ 0x1803689E0 (sub_1803689E0.c)
 *     sub_180368BE0 @ 0x180368BE0 (sub_180368BE0.c)
 *     sub_180369120 @ 0x180369120 (sub_180369120.c)
 *     sub_180369C80 @ 0x180369C80 (sub_180369C80.c)
 *     sub_18036A2D0 @ 0x18036A2D0 (sub_18036A2D0.c)
 *     sub_18036A420 @ 0x18036A420 (sub_18036A420.c)
 *     sub_18036C350 @ 0x18036C350 (sub_18036C350.c)
 *     sub_18036CFC0 @ 0x18036CFC0 (sub_18036CFC0.c)
 *     sub_18036D3F0 @ 0x18036D3F0 (sub_18036D3F0.c)
 *     sub_18036D9C0 @ 0x18036D9C0 (sub_18036D9C0.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180370680 @ 0x180370680 (sub_180370680.c)
 */

__int64 __fastcall sub_1803705B0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r8
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  if ( (int)sub_180370058(a1, a2, &v7) >= 0 && (v5 = *(unsigned int *)(v7 + 544), ((unsigned int)v5 & a3) != 0) )
    return sub_180370680(a1, a3, v5);
  else
    return 0LL;
}
