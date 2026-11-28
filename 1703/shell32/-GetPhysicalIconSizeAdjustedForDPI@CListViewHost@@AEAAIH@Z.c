/*
 * XREFs of ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800C9488
 * Callers:
 *     _lambda_d68b70f9fcb412b6e564b17d1fedf5cc_::operator() @ 0x1800C5518 (_lambda_d68b70f9fcb412b6e564b17d1fedf5cc_--operator().c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800C9824 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800C9D60 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x18001E130 (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 */

unsigned int __fastcall CListViewHost::GetPhysicalIconSizeAdjustedForDPI(CListViewHost *this, int a2)
{
  __int64 v3; // rcx
  unsigned int v4; // r9d
  unsigned int v5; // ebx
  unsigned int result; // eax
  HWND v7; // rcx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 216) )
    return 0;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v5 = (unsigned int)(24576 / *(_DWORD *)(v3 + 788)) >> 1;
    if ( v4 > v5 )
      v4 = v5 + MulDiv(24576 / *(_DWORD *)(v3 + 788) - v5, v4 - v5, 256 - v5);
    result = MulDiv(v4, a2, 96);
    if ( result > 0x100 )
      return 256;
  }
  else
  {
    v7 = *(HWND *)(v3 + 832);
    v8 = v4;
    SHLogicalToPhysicalDPIForImages(v7, &v8);
    return v8;
  }
  return result;
}
