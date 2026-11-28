/*
 * XREFs of ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x180486148
 * Callers:
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180486C2C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU2@@Z @ 0x1804FC9BC (-_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU.c)
 *     ?CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z @ 0x1804FEF54 (-CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z.c)
 *     ?GetHBitmapFromFilePath@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x18057B994 (-GetHBitmapFromFilePath@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBGPEAPEAUHBITM.c)
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@ContentManagement@@PEAPEAUHBITMAP__@@@Z @ 0x18057BBC8 (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAU.c)
 *     ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZE@@PEAPEAU6@@Z @ 0x18057BFF8 (-GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x18046CD94 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x180486018 (-Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall ConvertWICBitmapToHBITMAP(struct IWICImagingFactory *a1, struct IWICBitmapSource *a2, HBITMAP *a3)
{
  enum WICBitmapDitherType v5; // r9d
  struct IWICImagingFactory *v6; // rcx
  HRESULT Instance; // ebx
  struct IWICBitmapSource *v8; // rcx
  struct _GUID v10; // [rsp+30h] [rbp-30h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+40h] [rbp-20h] BYREF
  struct IWICBitmapSource *v12; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  ppv = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(struct IWICImagingFactory *))a1->lpVtbl->AddRef)(a1);
    v6 = ppv;
  }
  else
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&ppv);
    if ( Instance < 0 )
      goto LABEL_9;
    v6 = ppv;
  }
  v12 = 0LL;
  v10 = GUID_WICPixelFormat32bppBGRA;
  Instance = ConvertWICBitmapPixelFormat(v6, a2, &v10, v5, &v12);
  if ( Instance >= 0 )
    Instance = Convert32bppWICBitmapSourceToHBITMAP(v12, a3);
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    ((void (__fastcall *)(struct IWICBitmapSource *))v8->lpVtbl->Release)(v8);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
