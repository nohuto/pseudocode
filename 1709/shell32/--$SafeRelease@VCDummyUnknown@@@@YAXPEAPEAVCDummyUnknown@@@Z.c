/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18002E430
 * Callers:
 *     BindCtx_AddObjectParam_2 @ 0x180091038 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x1800D6FDC (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x1801A9C88 (BindCtx_AddObjectParam_4.c)
 *     BindCtx_AddObjectParam_5 @ 0x1801D9484 (BindCtx_AddObjectParam_5.c)
 *     BindCtx_AddObjectParam_6 @ 0x1801FD100 (BindCtx_AddObjectParam_6.c)
 *     BindCtx_AddObjectParam_7 @ 0x180253AF0 (BindCtx_AddObjectParam_7.c)
 *     BindCtx_AddObjectParam_8 @ 0x18025FA5C (BindCtx_AddObjectParam_8.c)
 *     BindCtx_AddObjectParam_9 @ 0x1802BE0F0 (BindCtx_AddObjectParam_9.c)
 *     BindCtx_AddObjectParam_10 @ 0x1802D50F8 (BindCtx_AddObjectParam_10.c)
 *     BindCtx_AddObjectParam_11 @ 0x1802EA430 (BindCtx_AddObjectParam_11.c)
 *     BindCtx_AddObjectParam_12 @ 0x180314620 (BindCtx_AddObjectParam_12.c)
 *     BindCtx_AddObjectParam_13 @ 0x180319004 (BindCtx_AddObjectParam_13.c)
 *     BindCtx_AddObjectParam_14 @ 0x180332460 (BindCtx_AddObjectParam_14.c)
 *     BindCtx_AddObjectParam_15 @ 0x18033FB04 (BindCtx_AddObjectParam_15.c)
 *     BindCtx_AddObjectParam_16 @ 0x180349C30 (BindCtx_AddObjectParam_16.c)
 *     BindCtx_AddObjectParam_17 @ 0x1803868B4 (BindCtx_AddObjectParam_17.c)
 *     BindCtx_AddObjectParam_18 @ 0x1803A0648 (BindCtx_AddObjectParam_18.c)
 *     BindCtx_AddObjectParam_19 @ 0x1803DABDC (BindCtx_AddObjectParam_19.c)
 *     BindCtx_AddObjectParam_20 @ 0x18042E9E8 (BindCtx_AddObjectParam_20.c)
 *     BindCtx_AddObjectParam_21 @ 0x180483EAC (BindCtx_AddObjectParam_21.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18002EC90 (-Release@CDummyUnknown@@UEAAKXZ.c)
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
