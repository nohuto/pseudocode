/*
 * XREFs of ?_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUIWICColorTransform@@@Z @ 0x18051D228
 * Callers:
 *     ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18051C420 (-ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetsRGBTransformer(
        struct IWICBitmapFrameDecode *a1,
        struct IWICBitmapSource *a2,
        struct IWICImagingFactory *a3,
        struct IWICColorTransform **a4)
{
  struct IWICBitmapFrameDecodeVtbl *lpVtbl; // rax
  int v9; // esi
  struct IWICBitmapFrameDecodeVtbl *v10; // rax
  int v11; // eax
  int v13; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h] BYREF
  int v16; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-28h] BYREF

  *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  v13 = 0;
  if ( ((int (__fastcall *)(struct IWICBitmapFrameDecode *, _QWORD, _QWORD, int *))lpVtbl->GetColorContexts)(
         a1,
         0LL,
         0LL,
         &v13) < 0
    || !v13 )
  {
    v9 = -2147467259;
    goto LABEL_25;
  }
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  v9 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))a3->lpVtbl->CreateColorContext)(a3, &v15);
  if ( v9 >= 0 )
  {
    v10 = a1->lpVtbl;
    v13 = 0;
    v9 = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, __int64, __int64 *, int *))v10->GetColorContexts)(
           a1,
           1LL,
           &v15,
           &v13);
    if ( v9 >= 0 )
    {
      if ( v13 != 1 )
      {
        v9 = -2147418113;
        goto LABEL_23;
      }
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 48LL))(v15, &v16) >= 0 && v16 == 2 )
      {
        LODWORD(v14) = 0;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 64LL))(v15, &v14) >= 0 && (_DWORD)v14 == 1 )
          v9 = -2147467259;
      }
      if ( v9 < 0 )
        goto LABEL_23;
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
      v9 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))a3->lpVtbl->CreateColorContext)(a3, &v14);
      if ( v9 < 0 )
        goto LABEL_21;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 40LL))(v14, 1LL);
      if ( v9 < 0 )
        goto LABEL_21;
      v9 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICColorTransform **))a3->lpVtbl->CreateColorTransformer)(
             a3,
             a4);
      if ( v9 < 0 )
        goto LABEL_21;
      v17[0] = 0LL;
      v17[1] = 0LL;
      if ( a2 )
      {
        v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD *))a2->lpVtbl->GetPixelFormat)(a2, v17);
        if ( v9 >= 0 )
        {
          v11 = ((__int64 (__fastcall *)(_QWORD, struct IWICBitmapSource *, __int64, __int64, _QWORD *))(*a4)->lpVtbl->Initialize)(
                  *a4,
                  a2,
                  v15,
                  v14,
                  v17);
LABEL_20:
          v9 = v11;
        }
      }
      else
      {
        v9 = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, _QWORD *))a1->lpVtbl->GetPixelFormat)(a1, v17);
        if ( v9 >= 0 )
        {
          v11 = ((__int64 (__fastcall *)(_QWORD, struct IWICBitmapFrameDecode *, __int64, __int64, _QWORD *))(*a4)->lpVtbl->Initialize)(
                  *a4,
                  a1,
                  v15,
                  v14,
                  v17);
          goto LABEL_20;
        }
      }
LABEL_21:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
    }
  }
LABEL_23:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
LABEL_25:
  if ( v9 < 0 && *a4 )
  {
    ((void (__fastcall *)(_QWORD))(*a4)->lpVtbl->Release)(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)v9;
}
