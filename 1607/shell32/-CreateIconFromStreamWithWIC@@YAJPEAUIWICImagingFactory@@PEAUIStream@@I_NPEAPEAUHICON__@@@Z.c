/*
 * XREFs of ?CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z @ 0x1804FEF54
 * Callers:
 *     ?_DoExtract@CHomeGroupMachineImage@@AEAAJPEAPEAUHICON__@@0I@Z @ 0x1804AD0E0 (-_DoExtract@CHomeGroupMachineImage@@AEAAJPEAPEAUHICON__@@0I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1800C4E48 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x1802B0C34 (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x180486148 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180486C2C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x1804FF060 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAU.c)
 */

__int64 __fastcall CreateIconFromStreamWithWIC(
        struct IWICImagingFactory *a1,
        struct IStream *a2,
        unsigned int a3,
        __int64 a4,
        HICON *a5)
{
  HICON *v5; // rsi
  int Instance; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  HBITMAP v12; // [rsp+30h] [rbp-20h] BYREF
  struct IWICBitmapSource *v13; // [rsp+38h] [rbp-18h] BYREF
  struct tagSIZE v14; // [rsp+40h] [rbp-10h]
  struct IWICImagingFactory *v15; // [rsp+70h] [rbp+20h] BYREF

  v5 = a5;
  v15 = 0LL;
  *a5 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&v15);
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    Instance = LoadImageWithWIC(v15, a2, v9, &v13);
    if ( Instance >= 0 )
    {
      v12 = 0LL;
      Instance = ConvertWICBitmapToHBITMAP(v15, v13, &v12);
      if ( Instance >= 0 )
      {
        a5 = 0LL;
        v14.cx = a3;
        v14.cy = a3;
        Instance = ScaleImageWithWIC(v15, v12, v14, v10, (HBITMAP *)&a5);
        if ( Instance >= 0 )
          Instance = CreateIconFromBitmap(a3, (HBITMAP)a5, v5);
        CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&a5);
      }
      CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&v12);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
  return (unsigned int)Instance;
}
