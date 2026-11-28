/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18005B8F4
 * Callers:
 *     BindCtx_AddObjectParam @ 0x180013684 (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_3 @ 0x18014528C (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x18018A82C (BindCtx_AddObjectParam_4.c)
 *     BindCtx_RegisterObjectParam_0 @ 0x18018C4BC (BindCtx_RegisterObjectParam_0.c)
 *     BindCtx_AddObjectParam_5 @ 0x18026B3D0 (BindCtx_AddObjectParam_5.c)
 *     BindCtx_AddObjectParam_6 @ 0x180290508 (BindCtx_AddObjectParam_6.c)
 *     BindCtx_AddObjectParam_7 @ 0x1802CE338 (BindCtx_AddObjectParam_7.c)
 *     BindCtx_AddObjectParam_8 @ 0x1802EF500 (BindCtx_AddObjectParam_8.c)
 *     BindCtx_AddObjectParam_9 @ 0x18030286C (BindCtx_AddObjectParam_9.c)
 *     BindCtx_AddObjectParam_10 @ 0x18030E980 (BindCtx_AddObjectParam_10.c)
 *     BindCtx_AddObjectParam_11 @ 0x180356C94 (BindCtx_AddObjectParam_11.c)
 *     BindCtx_AddObjectParam_12 @ 0x18036C544 (BindCtx_AddObjectParam_12.c)
 *     BindCtx_AddObjectParam_13 @ 0x180381908 (BindCtx_AddObjectParam_13.c)
 *     BindCtx_AddObjectParam_14 @ 0x1803AC024 (BindCtx_AddObjectParam_14.c)
 *     BindCtx_AddObjectParam_15 @ 0x1803D3B3C (BindCtx_AddObjectParam_15.c)
 *     BindCtx_AddObjectParam_16 @ 0x1803DAA4C (BindCtx_AddObjectParam_16.c)
 *     BindCtx_AddObjectParam_17 @ 0x180417070 (BindCtx_AddObjectParam_17.c)
 *     BindCtx_AddObjectParam_18 @ 0x18042BAAC (BindCtx_AddObjectParam_18.c)
 *     BindCtx_AddObjectParam_19 @ 0x18045B618 (BindCtx_AddObjectParam_19.c)
 *     BindCtx_AddObjectParam_20 @ 0x1804675B4 (BindCtx_AddObjectParam_20.c)
 *     BindCtx_AddObjectParam_21 @ 0x180497DE4 (BindCtx_AddObjectParam_21.c)
 *     BindCtx_AddObjectParam_22 @ 0x1804FEC40 (BindCtx_AddObjectParam_22.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18005B920 (-Release@CDummyUnknown@@UEAAKXZ.c)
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
