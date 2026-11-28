/*
 * XREFs of ?_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU2@@Z @ 0x18050FF18
 * Callers:
 *     ?GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z @ 0x18050FB8C (-GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1800D7F88 (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18051C82C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x18051CC84 (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18051CE3C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 */

__int64 __fastcall _ScaleUserTile(struct IWICImagingFactory *a1, HBITMAP a2, struct tagSIZE a3, BOOL a4, HBITMAP *a5)
{
  HBITMAP *v5; // r14
  unsigned int v6; // ebx
  bool v7; // di
  int v9; // esi
  struct IWICBitmapSource *v10; // rdi
  BOOL v12[2]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int cx; // [rsp+70h] [rbp+18h]

  cx = a3.cx;
  v5 = a5;
  v6 = 1;
  v7 = a4;
  *a5 = 0LL;
  if ( a4 )
  {
    v9 = ConvertHBITMAPToWICBitmap(a1, a2, *(_QWORD *)&a3, (struct IWICBitmapSource **)&a5);
    if ( v9 >= 0 )
    {
      if ( (v7 & 2) == 0 )
        v6 = (v7 & 4) != 0 ? 4 : 2;
      v9 = PostProcessImageWithWIC(a1, a5, v6, cx, v12);
      if ( v9 >= 0 )
      {
        v10 = *(struct IWICBitmapSource **)v12;
        v9 = ConvertWICBitmapToHBITMAP(a1, *(struct IWICBitmapSource **)v12, v5);
        ((void (__fastcall *)(struct IWICBitmapSource *))v10->lpVtbl->Release)(v10);
      }
      (*((void (__fastcall **)(HBITMAP *))*a5 + 2))(a5);
    }
  }
  else
  {
    return (unsigned int)ScaleImageWithWIC(a1, a2, a3, a4, v5);
  }
  return (unsigned int)v9;
}
