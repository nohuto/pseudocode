/*
 * XREFs of ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800A7BDC
 * Callers:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x1800A7AC8 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 * Callees:
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x1800C72B8 (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMemoryCachedImage::_DecodeImage(LPVOID *this, const unsigned __int16 *a2)
{
  struct IWICImagingFactory **v2; // r14
  HRESULT Instance; // edi
  struct IWICBitmapDecoder **v5; // rsi
  __int64 v6; // rax
  struct IWICBitmapFrameDecode *v7; // r8
  struct IWICBitmapDecoder *v8; // rdx
  struct IWICImagingFactory *v9; // rcx
  __int64 v10; // r14
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-40h] BYREF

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
        *(_QWORD *)SecuritySet = 0LL;
        Instance = WICOrientateFrame(v9, v8, v7, 0, (struct IWICBitmapSource **)SecuritySet);
        if ( Instance >= 0 )
        {
          v10 = *(_QWORD *)SecuritySet;
          Instance = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**(_QWORD **)SecuritySet + 24LL))(
                       *(_QWORD *)SecuritySet,
                       (char *)this + 612,
                       (char *)this + 616);
          *((_BYTE *)this + 609) = Instance >= 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
    }
  }
  return (unsigned int)Instance;
}
