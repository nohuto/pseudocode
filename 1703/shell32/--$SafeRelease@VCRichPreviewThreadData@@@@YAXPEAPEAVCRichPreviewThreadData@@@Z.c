/*
 * XREFs of ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18001E5C4
 * Callers:
 *     ??1CPreviewHost@@AEAA@XZ @ 0x18000D724 (--1CPreviewHost@@AEAA@XZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x1804122F0 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?Unload@CPreviewHost@@UEAAJXZ @ 0x1804124F0 (-Unload@CPreviewHost@@UEAAJXZ.c)
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x1804126F4 (-_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SafeRelease<CRichPreviewThreadData>(CRichPreviewThreadData **a1)
{
  CRichPreviewThreadData *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CRichPreviewThreadData::Release(v1);
  return (int)v1;
}
