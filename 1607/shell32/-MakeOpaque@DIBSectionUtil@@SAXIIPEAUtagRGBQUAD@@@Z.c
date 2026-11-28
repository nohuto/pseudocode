/*
 * XREFs of ?MakeOpaque@DIBSectionUtil@@SAXIIPEAUtagRGBQUAD@@@Z @ 0x180486990
 * Callers:
 *     ?_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z @ 0x180487E58 (-_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z.c)
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x1804EF86C (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DIBSectionUtil::MakeOpaque(unsigned int a1, unsigned int a2, struct tagRGBQUAD *a3)
{
  unsigned __int64 v3; // r9
  BYTE *p_rgbReserved; // rax
  __int64 v5; // rcx

  v3 = a2 * (unsigned __int64)a1;
  if ( v3 <= 0xFFFFFFFF && (_DWORD)v3 )
  {
    p_rgbReserved = &a3->rgbReserved;
    v5 = (unsigned int)v3;
    do
    {
      *p_rgbReserved = -1;
      p_rgbReserved += 4;
      --v5;
    }
    while ( v5 );
  }
}
