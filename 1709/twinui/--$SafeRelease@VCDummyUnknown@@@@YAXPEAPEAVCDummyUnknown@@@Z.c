/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180341BC8
 * Callers:
 *     BindCtx_AddObjectParam @ 0x1803424A0 (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_0 @ 0x1803606E0 (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x180368CA8 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x180371D80 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x1803779A0 (BindCtx_AddObjectParam_3.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1803444B0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 */

void __fastcall SafeRelease<CDummyUnknown>(CDummyUnknown **ppT)
{
  CDummyUnknown *v1; // rax

  v1 = *ppT;
  *ppT = 0LL;
  if ( v1 )
    CDummyUnknown::Release(v1);
}
