/*
 * XREFs of ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x1803ECBD0
 * Callers:
 *     _lambda_4808bd4270c923b254d2857f796630ba_::operator() @ 0x1803EACB8 (_lambda_4808bd4270c923b254d2857f796630ba_--operator().c)
 *     ?GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP__@@@Z @ 0x1803EB120 (-GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180062F20 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1802ED47C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180333DFC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?Concat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1803EC780 (-Concat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     PrefetchFile @ 0x1803EC97C (PrefetchFile.c)
 *     ?s_ValidateFileContents@CLocalImageLoader@@CAJPEBGUtagSIZE@@_NPEAU2@PEAU_GUID@@@Z @ 0x1803ECFA8 (-s_ValidateFileContents@CLocalImageLoader@@CAJPEBGUtagSIZE@@_NPEAU2@PEAU_GUID@@@Z.c)
 *     ?s_ValidateFileSize@CLocalImageLoader@@CAJPEBGPEAI@Z @ 0x1803ED1C8 (-s_ValidateFileSize@CLocalImageLoader@@CAJPEBGPEAI@Z.c)
 *     ?s_ValidateFilename@CLocalImageLoader@@CAJPEBG@Z @ 0x1803ED294 (-s_ValidateFilename@CLocalImageLoader@@CAJPEBG@Z.c)
 *     ?PremultiplyAlphaChannelWithCopyIfNecessary@BitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z @ 0x1803F02E0 (-PremultiplyAlphaChannelWithCopyIfNecessary@BitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z.c)
 *     ?PremultiplyAlphaChannelWithoutCopy@BitmapHelpers@@YAJPEAUISharedBitmap@@@Z @ 0x1803F0450 (-PremultiplyAlphaChannelWithoutCopy@BitmapHelpers@@YAJPEAUISharedBitmap@@@Z.c)
 */

__int64 __fastcall CLocalImageLoader::s_LoadLocalImage(
        const unsigned __int16 *a1,
        struct tagSIZE a2,
        char a3,
        _QWORD *a4)
{
  const unsigned __int16 *v5; // r12
  const WCHAR *v7; // r14
  struct tagSIZE v8; // rbx
  int Error; // edi
  int v10; // eax
  int v11; // esi
  __int64 v12; // rdx
  LARGE_INTEGER v13; // r8
  DWORD TempPathW; // eax
  __int64 v15; // rax
  WCHAR *v16; // rsi
  unsigned int v17; // esi
  unsigned __int64 v18; // rdi
  __int64 v19; // rbx
  struct ISharedBitmap *v20; // rdx
  struct ISharedBitmap **v21; // r8
  BitmapHelpers *v22; // rbx
  struct tagSIZE v24; // [rsp+50h] [rbp-B0h] BYREF
  BitmapHelpers *v25; // [rsp+58h] [rbp-A8h] BYREF
  void *ppv; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR lpNewFileName[3]; // [rsp+68h] [rbp-98h] BYREF
  struct tagSIZE v28; // [rsp+80h] [rbp-80h]
  _QWORD *v29; // [rsp+88h] [rbp-78h]
  GUID pguid; // [rsp+90h] [rbp-70h] BYREF
  struct _GUID v31; // [rsp+A0h] [rbp-60h] BYREF
  OLECHAR sz[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v33; // [rsp+B4h] [rbp-4Ch]
  LONG cx; // [rsp+B8h] [rbp-48h]
  int v35; // [rsp+C0h] [rbp-40h]
  int v36; // [rsp+C4h] [rbp-3Ch]
  LONG cy; // [rsp+C8h] [rbp-38h]
  int v38; // [rsp+D0h] [rbp-30h]
  int v39; // [rsp+D4h] [rbp-2Ch]
  unsigned int Data1; // [rsp+D8h] [rbp-28h]
  WCHAR Buffer[264]; // [rsp+100h] [rbp+0h] BYREF

  v29 = a4;
  v5 = a1;
  v28 = a2;
  *a4 = 0LL;
  v7 = 0LL;
  memset(lpNewFileName, 0, sizeof(lpNewFileName));
  v8 = a2;
  v25 = 0LL;
  v24 = 0LL;
  pguid.Data1 = 0;
  Error = CLocalImageLoader::s_ValidateFileContents(a1, a2, a3 & 1, &v24, &v31);
  v10 = CLocalImageLoader::s_ValidateFileSize(v5, &pguid.Data1);
  cx = v24.cx;
  v11 = v10;
  cy = v24.cy;
  v33 = 1;
  v36 = 1;
  Data1 = pguid.Data1;
  v39 = 1;
  *(_DWORD *)sz = 16;
  v35 = 16;
  v38 = 16;
  WinSqmAddToStreamEx(0LL, 10748LL, 3LL, sz, 0);
  if ( Error < 0 )
    goto LABEL_46;
  if ( v11 < 0 )
  {
    Error = v11;
LABEL_44:
    if ( Error >= 0 )
      Error = (**(__int64 (__fastcall ***)(BitmapHelpers *, GUID *, _QWORD *))v25)(
                v25,
                &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
                v29);
    goto LABEL_46;
  }
  if ( (int)CLocalImageLoader::s_ValidateFilename(a1) >= 0 )
    goto LABEL_21;
  TempPathW = GetTempPathW(0x104u, Buffer);
  if ( !TempPathW )
    goto LABEL_19;
  if ( TempPathW > 0x104 )
  {
    Error = -2147024785;
    goto LABEL_46;
  }
  Error = CoCreateGuid(&pguid);
  if ( Error >= 0 )
  {
    Error = StringFromGUID2(&pguid, sz, 39);
    if ( Error >= 0 )
    {
      v15 = *(_QWORD *)&v31.Data1 - *(_QWORD *)&GUID_ContainerFormatPng.Data1;
      if ( *(_QWORD *)&v31.Data1 == *(_QWORD *)&GUID_ContainerFormatPng.Data1 )
        v15 = *(_QWORD *)v31.Data4 - *(_QWORD *)GUID_ContainerFormatPng.Data4;
      v16 = (WCHAR *)L".png";
      if ( v15 )
        v16 = (WCHAR *)L".jpg";
      Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                (__int64)lpNewFileName,
                (char *)Buffer,
                0xFFFFFFFFFFFFFFFFuLL);
      if ( Error >= 0 )
      {
        Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::Concat(
                  lpNewFileName,
                  (char *)sz);
        if ( Error >= 0 )
        {
          Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::Concat(
                    lpNewFileName,
                    (char *)v16);
          if ( Error >= 0 )
          {
            v7 = lpNewFileName[0];
            if ( CopyFileW((LPCWSTR)a1, lpNewFileName[0], 0) )
            {
              v5 = (const unsigned __int16 *)v7;
              goto LABEL_20;
            }
LABEL_19:
            Error = ResultFromKnownLastError();
LABEL_20:
            if ( Error < 0 )
            {
LABEL_42:
              if ( v5 != a1 )
                DeleteFileW(v7);
              goto LABEL_44;
            }
LABEL_21:
            PrefetchFile((const WCHAR *)v5, v12, v13);
            ppv = 0LL;
            Error = SHCreateItemFromParsingName((PCWSTR)v5, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
            if ( Error >= 0 )
            {
              *(_QWORD *)&pguid.Data1 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pguid);
              Error = GetThreadThumbnailCache(&GUID_2d3e7f31_91d1_4fb8_a7ea_fa4011bdbcda, (void **)&pguid);
              if ( Error >= 0 )
              {
                v17 = 2048;
                if ( (a3 & 8) != 0 )
                  v17 = 3072;
                if ( (a3 & 2) == 0 )
                  v17 |= 0x24u;
                if ( !v8.cx && !v28.cy )
                  v8 = v24;
                v18 = HIDWORD(*(unsigned __int64 *)&v8);
                if ( v8.cx > v8.cy )
                  LODWORD(v18) = v8.cx;
                v19 = *(_QWORD *)&pguid.Data1;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
                Error = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, _QWORD, int, BitmapHelpers **, _QWORD, _QWORD))(*(_QWORD *)v19 + 104LL))(
                          v19,
                          ppv,
                          (unsigned int)v18,
                          v17,
                          1,
                          &v25,
                          0LL,
                          0LL);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pguid);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
            if ( Error >= 0 && (a3 & 4) != 0 )
            {
              if ( (a3 & 2) != 0 )
              {
                v24 = 0LL;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
                Error = BitmapHelpers::PremultiplyAlphaChannelWithCopyIfNecessary(
                          v25,
                          (struct ISharedBitmap *)&v24,
                          v21);
                if ( Error >= 0 )
                {
                  v22 = (BitmapHelpers *)v24;
                  if ( v25 != *(BitmapHelpers **)&v24 )
                  {
                    ppv = (void *)v24;
                    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&ppv);
                    ppv = v25;
                    v25 = v22;
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
                  }
                }
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
              }
              else
              {
                Error = BitmapHelpers::PremultiplyAlphaChannelWithoutCopy(v25, v20);
              }
            }
            goto LABEL_42;
          }
        }
      }
    }
  }
LABEL_46:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)lpNewFileName);
  return (unsigned int)Error;
}
