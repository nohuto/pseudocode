/*
 * XREFs of ?Create@MetadataLayout@@SAJPEAPEAVLayout@DirectUI@@@Z @ 0x18004AA88
 * Callers:
 *     ?Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18004A788 (-Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18013A314 (-Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall MetadataLayout::Create(struct DirectUI::Layout **a1, unsigned __int64 a2)
{
  DirectUI::Layout *v3; // rax
  DirectUI::Layout *v4; // rbx
  __int64 result; // rax

  *a1 = 0LL;
  v3 = (DirectUI::Layout *)DirectUI::HAllocAndZero((DirectUI *)0x58, a2);
  v4 = v3;
  if ( !v3 )
    return 2147942414LL;
  DirectUI::Layout::Layout(v3);
  *((_QWORD *)v4 + 4) = 0LL;
  *((_QWORD *)v4 + 5) = 0LL;
  *((_QWORD *)v4 + 8) = 0LL;
  *(_QWORD *)v4 = &MetadataLayout::`vftable';
  result = 0LL;
  *((_BYTE *)v4 + 84) = 0;
  *a1 = v4;
  return result;
}
