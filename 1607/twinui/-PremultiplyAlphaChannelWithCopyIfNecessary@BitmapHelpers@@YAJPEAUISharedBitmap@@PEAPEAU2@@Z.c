/*
 * XREFs of ?PremultiplyAlphaChannelWithCopyIfNecessary@BitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z @ 0x1803F02E0
 * Callers:
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x1803ECBD0 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180345DB0 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?PremultiplyAlphaChannelWithoutCopy@BitmapHelpers@@YAJPEAUISharedBitmap@@@Z @ 0x1803F0450 (-PremultiplyAlphaChannelWithoutCopy@BitmapHelpers@@YAJPEAUISharedBitmap@@@Z.c)
 */

__int64 __fastcall BitmapHelpers::PremultiplyAlphaChannelWithCopyIfNecessary(
        struct ISharedBitmapVtbl *this,
        struct ISharedBitmap *a2,
        struct ISharedBitmap **a3)
{
  HRESULT Error; // ebx
  HANDLE v6; // rdx
  struct ISharedBitmap *v7; // rdx
  struct ISharedBitmapVtbl *v8; // rax
  int LastError; // eax
  void **v11; // [rsp+30h] [rbp-10h] BYREF
  HANDLE v12; // [rsp+38h] [rbp-8h]
  unsigned int v13; // [rsp+60h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+28h] BYREF
  HANDLE h; // [rsp+70h] [rbp+30h] BYREF

  a2->lpVtbl = 0LL;
  Error = (*((__int64 (__fastcall **)(struct ISharedBitmapVtbl *, unsigned int *, struct ISharedBitmap **))this->QueryInterface
           + 5))(
            this,
            &v13,
            a3);
  if ( Error >= 0 )
  {
    if ( v13 == 2 )
    {
      Error = (*((__int64 (__fastcall **)(struct ISharedBitmapVtbl *, HANDLE *))this->QueryInterface + 3))(this, &h);
      if ( Error >= 0 )
      {
        v12 = CopyImage(h, 0, 0, 0, 0x2000u);
        v11 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        if ( v12 || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
          Error = CoCreateInstance(&CLSID_SharedBitmap, 0LL, 1u, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, &ppv);
          if ( Error >= 0 )
          {
            v6 = v12;
            v12 = 0LL;
            Error = (*(__int64 (__fastcall **)(LPVOID, HANDLE, _QWORD))(*(_QWORD *)ppv + 48LL))(ppv, v6, v13);
            if ( Error >= 0 )
            {
              BitmapHelpers::PremultiplyAlphaChannelWithoutCopy((BitmapHelpers *)ppv, v7);
              v8 = (struct ISharedBitmapVtbl *)ppv;
              ppv = 0LL;
              a2->lpVtbl = v8;
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
        }
        v11 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        if ( v12
          && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v11) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          RaiseException(LastError, 1u, 0, 0LL);
          __debugbreak();
        }
      }
    }
    else
    {
      a2->lpVtbl = this;
      (*((void (__fastcall **)(struct ISharedBitmapVtbl *))this->QueryInterface + 1))(this);
    }
  }
  return (unsigned int)Error;
}
