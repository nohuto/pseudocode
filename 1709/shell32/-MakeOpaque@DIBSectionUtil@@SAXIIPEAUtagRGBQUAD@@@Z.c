/*
 * XREFs of ?MakeOpaque@DIBSectionUtil@@SAXIIPEAUtagRGBQUAD@@@Z @ 0x1803FC358
 * Callers:
 *     ?_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z @ 0x1803FD658 (-_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z.c)
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x180473320 (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DIBSectionUtil::MakeOpaque(unsigned int a1, unsigned int a2, struct tagRGBQUAD *a3)
{
  unsigned __int64 v3; // r9
  __int64 v4; // rcx
  BYTE *p_rgbReserved; // rax

  v3 = a2 * (unsigned __int64)a1;
  if ( v3 <= 0xFFFFFFFF )
  {
    v4 = (unsigned int)v3;
    if ( (_DWORD)v3 )
    {
      p_rgbReserved = &a3->rgbReserved;
      do
      {
        *p_rgbReserved = -1;
        p_rgbReserved += 4;
        --v4;
      }
      while ( v4 );
    }
  }
}
