/*
 * XREFs of ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x18008D8D0
 * Callers:
 *     ?Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180018720 (-Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18006F0C0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x180397F7C (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 */

__int64 __fastcall HrLoadString(HINSTANCE a1, UINT a2, unsigned __int16 *a3)
{
  int StringW; // eax
  unsigned int v4; // ecx

  StringW = LoadStringW(g_hinst, a2, a3, 64);
  v4 = 0;
  if ( !StringW )
    return (unsigned int)ResultFromKnownLastError(0LL);
  return v4;
}
