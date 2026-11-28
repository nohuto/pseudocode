/*
 * XREFs of ?AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x180484A48
 * Callers:
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x180484DBC (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x1802510E4 (-GetWideThumbnailHeightFromWidth@@YAII@Z.c)
 *     ?CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z @ 0x180484CF0 (-CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWideThumbnailAspectRatio@@YANXZ @ 0x180484DA0 (-GetWideThumbnailAspectRatio@@YANXZ.c)
 *     ?GetWideThumbnailWidthFromHeight@@YAII@Z @ 0x180484DAC (-GetWideThumbnailWidthFromHeight@@YAII@Z.c)
 *     ?ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z @ 0x180484F54 (-ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AdjustWideThumbnail(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        int a3,
        int a4,
        signed int a5,
        const struct _GUID *a6,
        void **a7)
{
  char v11; // r14
  const struct _GUID *v12; // r9
  double WideThumbnailAspectRatio; // xmm0_8
  double v14; // xmm3_8
  signed int Width; // eax
  INT WideThumbnailHeightFromWidth; // eax
  unsigned int v17; // esi
  struct IWICBitmapSource *v18; // rcx
  INT v19; // eax
  int v20; // edi
  unsigned int v21; // eax
  int v22; // eax
  __int64 v23; // rcx
  struct _GUID *v25; // [rsp+20h] [rbp-40h]
  struct _GUID v26; // [rsp+30h] [rbp-30h] BYREF
  struct WICRect v27; // [rsp+40h] [rbp-20h] BYREF

  *(_QWORD *)&v27.X = 0LL;
  v11 = 0;
  *a7 = 0LL;
  *(_QWORD *)&v27.Width = 0LL;
  WideThumbnailAspectRatio = GetWideThumbnailAspectRatio();
  v14 = (double)a4 / (double)a3;
  if ( v14 - WideThumbnailAspectRatio <= 0.01 )
  {
    if ( WideThumbnailAspectRatio - v14 <= 0.01 )
    {
      Width = v27.Width;
    }
    else
    {
      v11 = 1;
      WideThumbnailHeightFromWidth = GetWideThumbnailHeightFromWidth(a4);
      v27.Width = a4;
      v17 = a3 - WideThumbnailHeightFromWidth;
      v27.Height = WideThumbnailHeightFromWidth;
      Width = a4;
      v27.Y = v17 / 3;
    }
  }
  else
  {
    v11 = 1;
    Width = GetWideThumbnailWidthFromHeight(a3);
    v27.Width = Width;
    v27.X = (unsigned int)(a4 - Width) >> 1;
    v27.Height = a3;
  }
  v18 = a2;
  *(_QWORD *)&v26.Data1 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IWICBitmapSource *))a2->lpVtbl->AddRef)(a2);
    Width = v27.Width;
    v18 = *(struct IWICBitmapSource **)&v26.Data1;
  }
  if ( !v11 )
    goto LABEL_16;
  if ( Width > a5 && (unsigned int)(Width - a5) <= 1 )
  {
    v27.Width = a5;
    v19 = GetWideThumbnailHeightFromWidth(a5);
    v18 = *(struct IWICBitmapSource **)&v26.Data1;
    v27.Height = v19;
  }
  if ( v18 )
  {
    *(_QWORD *)&v26.Data1 = 0LL;
    ((void (__fastcall *)(struct IWICBitmapSource *))v18->lpVtbl->Release)(v18);
  }
  v20 = CropToRect(a1, a2, &v27, v12, (void **)&v26);
  if ( v20 >= 0 )
  {
    v18 = *(struct IWICBitmapSource **)&v26.Data1;
LABEL_16:
    v20 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned __int8 *, unsigned __int8 *))v18->lpVtbl->GetSize)(
            v18,
            v26.Data4,
            &v26.Data4[4]);
    if ( v20 >= 0 )
    {
      if ( *(_DWORD *)v26.Data4 == a5 )
      {
        v22 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))&v26.Data1)(
                *(_QWORD *)&v26.Data1,
                &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                a7);
      }
      else
      {
        v21 = GetWideThumbnailHeightFromWidth(a5);
        v22 = ScaleToSize(a1, *(struct IWICBitmapSource **)&v26.Data1, a5, v21, v25, a7);
      }
      v20 = v22;
    }
  }
  v23 = *(_QWORD *)&v26.Data1;
  if ( *(_QWORD *)&v26.Data1 )
  {
    *(_QWORD *)&v26.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return (unsigned int)v20;
}
