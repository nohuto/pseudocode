/*
 * XREFs of ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x18030BC30
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1800264F8 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?GetFlags@Image@Gdiplus@@QEAAIXZ @ 0x180026968 (-GetFlags@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ @ 0x18030BAF0 (-GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ?GetVerticalResolution@Image@Gdiplus@@QEAAMXZ @ 0x18030BE20 (-GetVerticalResolution@Image@Gdiplus@@QEAAMXZ.c)
 */

__int64 __fastcall CImageData::GetResolution(Gdiplus::Image **this, unsigned int *a2, unsigned int *a3)
{
  int v7; // eax
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // r8
  unsigned int v11; // esi
  __int16 Flags; // r12
  int HorizontalResolution; // r14d
  float VerticalResolution; // xmm0_4
  __int64 v15; // rcx
  int DeviceCaps; // r15d
  HDC DC; // rax
  HDC v18; // rbp

  if ( !a2 && !a3 )
    return 2147942487LL;
  v7 = CImageData::_EnsureImage((CImageData *)this);
  v11 = v7;
  if ( v8 )
    *v8 = 0;
  if ( a3 )
    *v10 = 0;
  if ( v7 >= 0 )
  {
    Flags = Gdiplus::Image::GetFlags(*(Gdiplus::Image **)(v9 + 104));
    HorizontalResolution = (int)Gdiplus::Image::GetHorizontalResolution(this[13]);
    VerticalResolution = Gdiplus::Image::GetVerticalResolution(this[13]);
    v15 = (__int64)this[18] - ImageFormatTIFF;
    DeviceCaps = (int)VerticalResolution;
    if ( !v15 )
      v15 = (__int64)this[19] - 0x2EF31EF800007B9DLL;
    if ( v15 || (Flags & 0x1000) == 0 || HorizontalResolution == DeviceCaps )
    {
      DC = GetDC(0LL);
      v18 = DC;
      if ( DC )
      {
        HorizontalResolution = GetDeviceCaps(DC, 88);
        DeviceCaps = GetDeviceCaps(v18, 90);
        ReleaseDC(0LL, v18);
      }
    }
    if ( a2 )
      *a2 = HorizontalResolution;
    if ( a3 )
      *a3 = DeviceCaps;
    if ( a2 && !*a2 || a3 && !*a3 )
      return (unsigned int)-2147467259;
  }
  return v11;
}
