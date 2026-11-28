/*
 * XREFs of ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x1804FFDA8
 * Callers:
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x180092AEC (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18046D064 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 */

__int64 __fastcall _SaveImageWithWIC(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        struct IStream *a5)
{
  int Instance; // edi
  IStream *v8; // rbx
  LPVOID *ppv; // [rsp+20h] [rbp-30h]
  IStream *ppstm[2]; // [rsp+30h] [rbp-20h] BYREF
  IStream *v12; // [rsp+40h] [rbp-10h] BYREF
  IStream pstmTemplate; // [rsp+48h] [rbp-8h] BYREF

  pstmTemplate.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pstmTemplate);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&pstmTemplate.lpVtbl);
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v12);
    *(GUID *)ppstm = GUID_WICPixelFormat32bppBGRA;
    Instance = GetStreamOfWICBitmapSourceWithOptions(
                 pstmTemplate.lpVtbl,
                 a2,
                 (__int64)a3,
                 (struct _GUID *)ppstm,
                 (__int64)ppv,
                 &v12);
    if ( Instance >= 0 )
    {
      ppstm[0] = a5;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)ppstm);
      if ( !ppstm[0] )
      {
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)ppstm);
        Instance = SHCreateStreamOnFileEx(0LL, 0x1002u, 0x80u, 1, 0LL, ppstm);
      }
      if ( Instance >= 0 )
      {
        v8 = v12;
        Instance = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))v12->lpVtbl->Seek)(
                     v12,
                     `GetStreamOfWICBitmapSourceWithOptions'::`23'::lnBeginning,
                     0LL,
                     0LL);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IStream *, IStream *, __int64, _QWORD, _QWORD))v8->lpVtbl->CopyTo)(
                       v8,
                       ppstm[0],
                       `_SaveImageWithWIC'::`20'::lnbuffer,
                       0LL,
                       0LL);
          if ( Instance >= 0 && !a5 )
            Instance = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm[0]->lpVtbl->Commit)(ppstm[0], 0LL);
        }
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)ppstm);
    }
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pstmTemplate);
  return (unsigned int)Instance;
}
