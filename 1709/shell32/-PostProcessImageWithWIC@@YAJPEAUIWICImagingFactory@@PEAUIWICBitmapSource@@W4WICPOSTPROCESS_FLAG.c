/*
 * XREFs of ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x180484DBC
 * Callers:
 *     ?_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU2@@Z @ 0x180481C4C (-_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z @ 0x1803E0184 (--4-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z.c)
 *     ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1803FC704 (-ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolation.c)
 *     ?AdjustSquareThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x180484664 (-AdjustSquareThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AdjustWideThumbnail4x3@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x18048481C (-AdjustWideThumbnail4x3@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@.c)
 *     ?AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x180484A48 (-AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall PostProcessImageWithWIC(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        char a3,
        unsigned int a4,
        struct IWICBitmapSource **a5)
{
  int Instance; // ebx
  int v9; // eax
  enum WICBitmapInterpolationMode v10; // r8d
  struct IWICBitmapSource *v11; // rcx
  struct IWICBitmapSource **v13; // [rsp+28h] [rbp-38h]
  struct IWICBitmapSource *v14; // [rsp+40h] [rbp-20h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+54h] [rbp-Ch] BYREF
  struct tagSIZE v18; // [rsp+58h] [rbp-8h]

  ppv = a1;
  *a5 = 0LL;
  if ( a1 && (((void (__fastcall *)(struct IWICImagingFactory *))a1->lpVtbl->AddRef)(a1), ppv)
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv),
        Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0LL,
                     1u,
                     &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)&ppv),
        Instance >= 0) )
  {
    Instance = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))a2->lpVtbl->GetSize)(
                 a2,
                 &v16,
                 &v17);
    if ( Instance >= 0 )
    {
      v14 = 0LL;
      if ( (a3 & 4) != 0 )
      {
        v9 = AdjustWideThumbnail(ppv, a2, v17, v16, a4, (const struct _GUID *)v13, (void **)&v14);
      }
      else if ( (a3 & 1) != 0 )
      {
        v9 = AdjustSquareThumbnail(
               ppv,
               a2,
               v17,
               (const struct _GUID *)v16,
               a4,
               (const struct _GUID *)v13,
               (void **)&v14);
      }
      else
      {
        if ( (a3 & 8) == 0 )
        {
          Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=((__int64 *)&v14, (__int64)a2);
LABEL_13:
          if ( Instance >= 0 )
          {
            if ( (a3 & 2) == 0 )
            {
              v11 = 0LL;
              *a5 = v14;
LABEL_17:
              if ( v11 )
              {
                v14 = 0LL;
                ((void (__fastcall *)(struct IWICBitmapSource *))v11->lpVtbl->Release)(v11);
              }
              goto LABEL_19;
            }
            v18.cx = a4;
            v18.cy = a4;
            Instance = ScaleWICBitmapSource(ppv, v14, v10, v18, 1, a5);
          }
          v11 = v14;
          goto LABEL_17;
        }
        v9 = AdjustWideThumbnail4x3(ppv, a2, v17, v16, a4, (const struct _GUID *)v13, (void **)&v14);
      }
      Instance = v9;
      goto LABEL_13;
    }
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
