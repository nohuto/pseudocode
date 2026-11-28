/*
 * XREFs of ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1800C0E48
 * Callers:
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1800C33C8 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x18022ED74 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1803F9918 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU2@@Z @ 0x18047F60C (-_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU.c)
 *     ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZE@@PEAPEAU6@@Z @ 0x1804D3EE4 (-GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ConvertHBITMAPToWICBitmap(
        struct IWICImagingFactory *a1,
        HBITMAP a2,
        __int64 a3,
        struct IWICBitmapSource **a4)
{
  HRESULT v6; // ebx
  LPVOID v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, struct IWICBitmapSource **); // rcx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, struct IWICBitmapSource **); // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  ppv = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(struct IWICImagingFactory *, HBITMAP, __int64))a1->lpVtbl->AddRef)(a1, a2, a3);
    v7 = ppv;
  }
  else
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v6 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    if ( v6 < 0 )
      goto LABEL_8;
    v7 = ppv;
  }
  v11 = 0LL;
  v6 = (*(__int64 (__fastcall **)(LPVOID, HBITMAP, _QWORD, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, struct IWICBitmapSource **)))(*(_QWORD *)v7 + 168LL))(
         v7,
         a2,
         0LL,
         0LL,
         &v11);
  if ( v6 >= 0 )
    v6 = (**v11)(v11, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, a4);
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IWICBitmapSource **)))(*v8)[2])(v8);
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
