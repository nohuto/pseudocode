/*
 * XREFs of ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x1804AA598
 * Callers:
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x1801DE44C (-_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z.c)
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803E9F80 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x1800FF074 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1802E5D34 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1804AA458 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1804AA800 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x1804ABA8C (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 */

__int64 __fastcall CreateIconFromImagePathWithWIC(
        HICON__ **pWICImagingFactory,
        const wchar_t *pszImagePath,
        __int64 cIconSize,
        __int64 phIcon,
        HICON__ **spWICImagingFactory)
{
  HICON__ **v5; // r15
  int v6; // r14d
  IWICImagingFactory *v8; // rcx
  int Instance_0; // esi
  int v10; // eax
  bool v11; // r9
  HBITMAP__ *obj; // rbx
  _GUID *ppv; // [rsp+20h] [rbp-20h]
  IWICBitmapFrameDecode **v15; // [rsp+28h] [rbp-18h]
  ATL::CComPtr<IWICBitmapSource> spSource; // [rsp+30h] [rbp-10h] BYREF
  tagSIZE size; // [rsp+38h] [rbp-8h]
  CAutoHandle<HBITMAP__ *> shBitmapScaled; // [rsp+60h] [rbp+20h] BYREF

  v5 = spWICImagingFactory;
  v6 = cIconSize;
  spWICImagingFactory = pWICImagingFactory;
  *v5 = 0LL;
  if ( !pWICImagingFactory
    || ((*((void (__fastcall **)(HICON__ **, const wchar_t *, __int64, __int64))*pWICImagingFactory + 1))(
          pWICImagingFactory,
          pszImagePath,
          cIconSize,
          phIcon),
        (v8 = (IWICImagingFactory *)spWICImagingFactory) == 0LL) )
  {
    Instance_0 = CoCreateInstance_0(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&spWICImagingFactory);
    if ( Instance_0 < 0 )
      goto LABEL_15;
    v8 = (IWICImagingFactory *)spWICImagingFactory;
  }
  spSource.p = 0LL;
  Instance_0 = LoadImageWithWIC(v8, pszImagePath, LIWW_ORIENTATE_AND_CACHE, &spSource.p, ppv, v15);
  if ( Instance_0 >= 0 )
  {
    shBitmapScaled._obj = 0LL;
    v10 = ConvertWICBitmapToHBITMAP((IWICImagingFactory *)spWICImagingFactory, spSource.p, &shBitmapScaled._obj);
    obj = shBitmapScaled._obj;
    Instance_0 = v10;
    if ( v10 >= 0 )
    {
      shBitmapScaled._obj = 0LL;
      size.cx = v6;
      size.cy = v6;
      Instance_0 = ScaleImageWithWIC((IWICImagingFactory *)spWICImagingFactory, obj, size, v11, &shBitmapScaled._obj);
      if ( Instance_0 >= 0 )
        Instance_0 = CreateIconFromBitmap(v6, shBitmapScaled._obj, v5);
      if ( shBitmapScaled._obj )
        DeleteObject(shBitmapScaled._obj);
    }
    if ( obj )
      DeleteObject(obj);
  }
  if ( spSource.p )
    spSource.p->Release(spSource.p);
LABEL_15:
  if ( spWICImagingFactory )
    (*((void (__fastcall **)(HICON__ **))*spWICImagingFactory + 2))(spWICImagingFactory);
  return (unsigned int)Instance_0;
}
