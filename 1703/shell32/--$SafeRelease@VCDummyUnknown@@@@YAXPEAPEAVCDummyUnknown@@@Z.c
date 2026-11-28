/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180097CA4
 * Callers:
 *     BindCtx_AddObjectParam @ 0x18001CF48 (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_2 @ 0x1800E1F4C (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x1801D7BA4 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x18023BD54 (BindCtx_AddObjectParam_4.c)
 *     BindCtx_AddObjectParam_5 @ 0x180255F04 (BindCtx_AddObjectParam_5.c)
 *     BindCtx_AddObjectParam_6 @ 0x18026296C (BindCtx_AddObjectParam_6.c)
 *     BindCtx_AddObjectParam_7 @ 0x1802C04B8 (BindCtx_AddObjectParam_7.c)
 *     BindCtx_AddObjectParam_8 @ 0x1802D7498 (BindCtx_AddObjectParam_8.c)
 *     BindCtx_AddObjectParam_9 @ 0x1802EC0F0 (BindCtx_AddObjectParam_9.c)
 *     BindCtx_AddObjectParam_10 @ 0x180316A6C (BindCtx_AddObjectParam_10.c)
 *     BindCtx_AddObjectParam_11 @ 0x18031B474 (BindCtx_AddObjectParam_11.c)
 *     BindCtx_AddObjectParam_12 @ 0x180334D34 (BindCtx_AddObjectParam_12.c)
 *     BindCtx_AddObjectParam_13 @ 0x1803423F4 (BindCtx_AddObjectParam_13.c)
 *     BindCtx_AddObjectParam_14 @ 0x18034B67C (BindCtx_AddObjectParam_14.c)
 *     BindCtx_AddObjectParam_15 @ 0x180385B84 (BindCtx_AddObjectParam_15.c)
 *     BindCtx_AddObjectParam_16 @ 0x18039E848 (BindCtx_AddObjectParam_16.c)
 *     BindCtx_AddObjectParam_17 @ 0x1803D7E2C (BindCtx_AddObjectParam_17.c)
 *     BindCtx_AddObjectParam_18 @ 0x1803FB728 (BindCtx_AddObjectParam_18.c)
 *     BindCtx_AddObjectParam_19 @ 0x180431B68 (BindCtx_AddObjectParam_19.c)
 *     BindCtx_AddObjectParam_20 @ 0x180477DC0 (BindCtx_AddObjectParam_20.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x180097CD0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CDummyUnknown>(CDummyUnknown **a1)
{
  CDummyUnknown *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CDummyUnknown::Release(v1);
  return (int)v1;
}
