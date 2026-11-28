/*
 * XREFs of ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x18002A00C
 * Callers:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x180029FC0 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 * Callees:
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x18002A76C (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMemoryCachedImage::_DecodeImage(LPVOID *this, const unsigned __int16 *a2)
{
  struct IWICImagingFactory **v2; // r14
  HRESULT Instance; // edi
  struct IWICBitmapDecoder **v5; // rbx
  __int64 v6; // rax
  struct IWICBitmapFrameDecode *v7; // r8
  struct IWICBitmapDecoder *v8; // rdx
  struct IWICImagingFactory *v9; // rcx
  struct IWICBitmapSource *v10; // rbx
  struct IWICBitmapSource *v12; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-30h] BYREF

  v2 = (struct IWICImagingFactory **)(this + 4);
  Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, this + 4);
  if ( Instance >= 0 )
  {
    v5 = (struct IWICBitmapDecoder **)(this + 2);
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, LPVOID, _QWORD, _QWORD, char *))(*v2)->lpVtbl->CreateDecoderFromStream)(
                 *v2,
                 this[1],
                 0LL,
                 0LL,
                 (char *)this + 16);
    if ( Instance >= 0 )
    {
      if ( ((int (__fastcall *)(struct IWICBitmapDecoder *, _QWORD *))(*v5)->lpVtbl->GetContainerFormat)(*v5, v13) >= 0 )
      {
        v6 = v13[0] - *(_QWORD *)&GUID_ContainerFormatPng.Data1;
        if ( v13[0] == *(_QWORD *)&GUID_ContainerFormatPng.Data1 )
          v6 = v13[1] - *(_QWORD *)GUID_ContainerFormatPng.Data4;
        if ( !v6 )
          *((_BYTE *)this + 620) = 1;
      }
      Instance = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, char *))(*v5)->lpVtbl->GetFrame)(
                   *v5,
                   0LL,
                   (char *)this + 24);
      if ( Instance >= 0 )
      {
        v7 = (struct IWICBitmapFrameDecode *)this[3];
        v8 = *v5;
        v9 = *v2;
        v12 = 0LL;
        Instance = WICOrientateFrame(v9, v8, v7, 0, &v12);
        if ( Instance >= 0 )
        {
          v10 = v12;
          Instance = ((__int64 (__fastcall *)(struct IWICBitmapSource *, char *, LPVOID *))v12->lpVtbl->GetSize)(
                       v12,
                       (char *)this + 612,
                       this + 77);
          *((_BYTE *)this + 609) = Instance >= 0;
          ((void (__fastcall *)(struct IWICBitmapSource *))v10->lpVtbl->Release)(v10);
        }
      }
    }
  }
  return (unsigned int)Instance;
}
