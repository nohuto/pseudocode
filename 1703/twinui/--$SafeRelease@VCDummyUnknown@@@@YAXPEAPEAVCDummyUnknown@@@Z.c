/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180376504
 * Callers:
 *     BindCtx_AddObjectParam @ 0x180376DB8 (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_0 @ 0x180395BBC (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x18039E818 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x1803A7548 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x1803AD0C0 (BindCtx_AddObjectParam_3.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x180379120 (-Release@CDummyUnknown@@UEAAKXZ.c)
 */

void __fastcall SafeRelease<CDummyUnknown>(CDummyUnknown **ppT)
{
  CDummyUnknown *v1; // rax

  v1 = *ppT;
  *ppT = 0LL;
  if ( v1 )
    CDummyUnknown::Release(v1);
}
