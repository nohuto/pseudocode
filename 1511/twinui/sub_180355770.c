/*
 * XREFs of sub_180355770 @ 0x180355770
 * Callers:
 *     sub_18035308C @ 0x18035308C (sub_18035308C.c)
 *     sub_1803531A8 @ 0x1803531A8 (sub_1803531A8.c)
 *     sub_18035CFC0 @ 0x18035CFC0 (sub_18035CFC0.c)
 *     sub_1803BA750 @ 0x1803BA750 (sub_1803BA750.c)
 *     sub_1803BA878 @ 0x1803BA878 (sub_1803BA878.c)
 *     sub_1803BA9B8 @ 0x1803BA9B8 (sub_1803BA9B8.c)
 *     sub_1803BFA84 @ 0x1803BFA84 (sub_1803BFA84.c)
 *     sub_1804ACCBC @ 0x1804ACCBC (sub_1804ACCBC.c)
 *     sub_1804B0BD0 @ 0x1804B0BD0 (sub_1804B0BD0.c)
 *     sub_1804D3FA0 @ 0x1804D3FA0 (sub_1804D3FA0.c)
 *     sub_1804D40C8 @ 0x1804D40C8 (sub_1804D40C8.c)
 *     sub_1804D41EC @ 0x1804D41EC (sub_1804D41EC.c)
 *     sub_1804DBF50 @ 0x1804DBF50 (sub_1804DBF50.c)
 *     sub_1804DC078 @ 0x1804DC078 (sub_1804DC078.c)
 *     sub_18056C220 @ 0x18056C220 (sub_18056C220.c)
 *     sub_18057DD6C @ 0x18057DD6C (sub_18057DD6C.c)
 *     sub_1805CCBF4 @ 0x1805CCBF4 (sub_1805CCBF4.c)
 *     sub_1805CCD1C @ 0x1805CCD1C (sub_1805CCD1C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180355770(__int64 a1, __int64 *a2)
{
  __int64 inited; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+24h] [rbp-24h]
  __int64 v7; // [rsp+2Ch] [rbp-1Ch]
  int v8; // [rsp+34h] [rbp-14h]

  v5 = 24;
  v7 = 0LL;
  v6 = 0x300000002LL;
  v8 = 0;
  inited = InitGadgets(&v5);
  *a2 = inited;
  return inited == 0 ? 0x80004005 : 0;
}
