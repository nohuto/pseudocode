/*
 * XREFs of ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x1800C48F4
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800C4820 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1800C4A74 (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z @ 0x1800C4B58 (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ScaleBitmap(HBITMAP a1, unsigned int a2, HBITMAP *a3)
{
  HRESULT Instance; // ebx
  struct IWICBitmapSource *v7; // rcx
  __int64 v8; // rcx
  struct IWICBitmapSource *v9; // rcx
  struct IWICImagingFactory *v10; // rcx
  struct IWICBitmapSource *v12; // [rsp+30h] [rbp-10h] BYREF
  struct IWICBitmapSource *v13; // [rsp+38h] [rbp-8h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    Instance = ConvertHBITMAPToWICBitmap(ppv, a1, WICBitmapUseAlpha, &v13);
    if ( Instance >= 0 )
    {
      v15 = 0LL;
      Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))ppv->lpVtbl->CreateBitmapScaler)(
                   ppv,
                   &v15);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, _QWORD, _QWORD, int))(*(_QWORD *)v15 + 64LL))(
                     v15,
                     v13,
                     a2,
                     a2,
                     3);
        if ( Instance >= 0 )
        {
          v12 = 0LL;
          Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IWICBitmapSource **))v15)(
                       v15,
                       &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                       &v12);
          if ( Instance >= 0 )
            Instance = ConvertIWICBitmapSourceTo32bppHBITMAP(v12, ppv, a3);
          v7 = v12;
          if ( v12 )
          {
            v12 = 0LL;
            ((void (__fastcall *)(struct IWICBitmapSource *))v7->lpVtbl->Release)(v7);
          }
        }
      }
      v8 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    v9 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      ((void (__fastcall *)(struct IWICBitmapSource *))v9->lpVtbl->Release)(v9);
    }
  }
  v10 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    ((void (__fastcall *)(struct IWICImagingFactory *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)Instance;
}
