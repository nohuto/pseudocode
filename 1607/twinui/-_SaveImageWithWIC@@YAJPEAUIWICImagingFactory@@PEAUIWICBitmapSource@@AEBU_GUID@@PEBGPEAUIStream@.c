/*
 * XREFs of ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18045EABC
 * Callers:
 *     _lambda_db52d903f89c4305ddc399af05c298fe_::operator() @ 0x18045B398 (_lambda_db52d903f89c4305ddc399af05c298fe_--operator().c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x1804DA1EC (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x180577258 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x1805AD8D0 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1803E68B4 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _SaveImageWithWIC(
        IStream_vtbl *a1,
        struct IWICBitmapSource *a2,
        IStream *a3,
        const WCHAR *a4,
        struct IStream *a5)
{
  IStream *v7; // rsi
  int Instance; // ebx
  __int64 v9; // rdi
  IStream *v10; // rcx
  GUID v12; // [rsp+40h] [rbp-10h] BYREF
  IStream pstmTemplate; // [rsp+80h] [rbp+30h] BYREF
  IStream *ppstm; // [rsp+90h] [rbp+40h] BYREF
  __int64 v15; // [rsp+98h] [rbp+48h] BYREF

  ppstm = a3;
  v7 = a5;
  if ( a4 || a5 )
    Instance = 0;
  else
    Instance = -2147024809;
  pstmTemplate.__vftable = a1;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&pstmTemplate);
  if ( !pstmTemplate.__vftable )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstmTemplate);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&pstmTemplate.__vftable);
  }
  if ( Instance >= 0 )
  {
    v15 = 0LL;
    v12 = GUID_WICPixelFormat32bppBGRA;
    Instance = GetStreamOfWICBitmapSourceWithOptions(
                 pstmTemplate.__vftable,
                 a2,
                 (__int64)&GUID_ContainerFormatPng,
                 &v12,
                 0,
                 &v15);
    v9 = v15;
    if ( Instance >= 0 )
    {
      ppstm = v7;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&ppstm);
      if ( !ppstm )
        Instance = SHCreateStreamOnFileEx(a4, 0x1002u, 0x80u, 1, 0LL, &ppstm);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 40LL))(
                     v9,
                     `GetStreamOfWICBitmapSourceWithOptions'::`23'::lnBeginning,
                     0LL,
                     0LL);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, IStream *, __int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 56LL))(
                       v9,
                       ppstm,
                       `_SaveImageWithWIC'::`20'::lnbuffer,
                       0LL,
                       0LL);
          if ( Instance >= 0 && !v7 )
            Instance = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm->Commit)(ppstm, 0LL);
        }
      }
      v10 = ppstm;
      if ( ppstm )
      {
        ppstm = 0LL;
        ((void (__fastcall *)(IStream *))v10->Release)(v10);
      }
    }
    if ( v9 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstmTemplate);
  return (unsigned int)Instance;
}
