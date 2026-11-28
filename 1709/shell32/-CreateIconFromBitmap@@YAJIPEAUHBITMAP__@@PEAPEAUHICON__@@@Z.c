/*
 * XREFs of ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180095C6C
 * Callers:
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x18001C910 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 *     ?_FillImageListWithIconFromThumbnailCache@CSparseCallback@@AEAAJPEAUIImageList2@@H@Z @ 0x18009760C (-_FillImageListWithIconFromThumbnailCache@CSparseCallback@@AEAAJPEAUIImageList2@@H@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1802F5130 (-Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180387210 (-Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z @ 0x180484428 (-CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ImageList_CoCreateInstance @ 0x180095FF8 (ImageList_CoCreateInstance.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateIconFromBitmap(unsigned int a1, HBITMAP a2, HICON *a3)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-50h] BYREF
  _BYTE pv[32]; // [rsp+50h] [rbp-48h] BYREF

  *a3 = 0LL;
  v6 = ImageList_CoCreateInstance(&CLSID_ImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
  if ( v6 >= 0 )
  {
    if ( GetObjectW(a2, 32, pv) )
    {
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)ppv + 328LL))(
             ppv,
             a1,
             a1,
             196640LL,
             1,
             1);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, HBITMAP, _QWORD, unsigned int *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               a2,
               0LL,
               &v9);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, HICON *))(*(_QWORD *)ppv + 80LL))(ppv, v9, 0LL, a3);
      }
    }
    else
    {
      v6 = -2147467259;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
