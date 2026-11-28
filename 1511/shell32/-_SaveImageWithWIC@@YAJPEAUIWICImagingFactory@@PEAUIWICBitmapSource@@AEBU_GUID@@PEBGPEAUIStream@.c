/*
 * XREFs of ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18051D4D8
 * Callers:
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1800DCB1C (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18051EEE4 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 */

__int64 __fastcall _SaveImageWithWIC(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        const struct _GUID *a3,
        IStream *a4,
        struct IStream *a5)
{
  HRESULT Instance; // edi
  struct IStream *v8; // rsi
  struct IWICImagingFactory *v9; // rbx
  IStream pstmTemplate; // [rsp+30h] [rbp-20h] BYREF
  GUID v12; // [rsp+40h] [rbp-10h] BYREF
  struct IWICImagingFactory *v13; // [rsp+70h] [rbp+20h] BYREF
  IStream *ppstm; // [rsp+88h] [rbp+38h] BYREF

  ppstm = a4;
  v13 = a1;
  pstmTemplate.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pstmTemplate);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&pstmTemplate.lpVtbl);
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
    v12 = GUID_WICPixelFormat32bppBGRA;
    Instance = GetStreamOfWICBitmapSourceWithOptions(pstmTemplate.lpVtbl, a2, a3, &v12);
    if ( Instance >= 0 )
    {
      v8 = a5;
      ppstm = a5;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&ppstm);
      if ( !ppstm )
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
        Instance = SHCreateStreamOnFileEx(0LL, 0x1002u, 0x80u, 1, 0LL, &ppstm);
      }
      if ( Instance >= 0 )
      {
        v9 = v13;
        Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, _QWORD, _QWORD, _QWORD))v13->lpVtbl->CreateDecoderFromFileHandle)(
                     v13,
                     0LL,
                     0LL,
                     0LL);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, IStream *, __int64, _QWORD, _QWORD))v9->lpVtbl->CreateDecoder)(
                       v9,
                       ppstm,
                       0x7FFFFFFFLL,
                       0LL,
                       0LL);
          if ( Instance >= 0 && !v8 )
            Instance = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm->lpVtbl->Commit)(ppstm, 0LL);
        }
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pstmTemplate);
  return (unsigned int)Instance;
}
