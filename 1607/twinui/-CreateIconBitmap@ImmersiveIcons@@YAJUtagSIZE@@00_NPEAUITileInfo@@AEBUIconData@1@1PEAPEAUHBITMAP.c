/*
 * XREFs of ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP__@@@Z @ 0x180062AE0
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1800632B0 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x18001FEDC (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     s_ParseColorFormat @ 0x180029B94 (s_ParseColorFormat.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x180062DBC (-PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180062F20 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180063DE4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180063E30 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z @ 0x180063FC8 (-GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImmersiveIcons::CreateIconBitmap(
        ImmersiveIcons *this,
        struct tagSIZE a2,
        struct tagSIZE a3,
        struct tagSIZE a4,
        struct ITileInfo *a5,
        const WCHAR *a6,
        HBITMAP__ a7,
        struct tagSIZE *a8)
{
  struct tagSIZE *v8; // r14
  char cx; // r15
  const WCHAR *v10; // rsi
  HRESULT v11; // eax
  unsigned int v12; // ebx
  int ThreadThumbnailCache; // eax
  unsigned __int32 v14; // edi
  void *v15; // rbx
  int v16; // eax
  int v17; // eax
  HBITMAP v18; // rdx
  bool v19; // r8
  HBITMAP v20; // rbx
  IBindCtx *v21; // rcx
  HBITMAP v23; // rbx
  __int64 v24; // rdi
  unsigned int v25; // edx
  int VisualProperty; // eax
  __int64 v27; // rdx
  __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // eax
  __int64 v31; // rdx
  int bIgnoreCase; // [rsp+28h] [rbp-A9h]
  __int64 *bIgnoreCasea; // [rsp+28h] [rbp-A9h]
  HANDLE h; // [rsp+48h] [rbp-89h] BYREF
  __int64 v35; // [rsp+50h] [rbp-81h] BYREF
  void *v36; // [rsp+58h] [rbp-79h] BYREF
  void *ppv; // [rsp+60h] [rbp-71h] BYREF
  IBindCtx *pbc; // [rsp+68h] [rbp-69h]
  LPCWCH lpString1; // [rsp+70h] [rbp-61h] BYREF
  __int64 v40; // [rsp+78h] [rbp-59h]
  __int64 v41; // [rsp+80h] [rbp-51h]
  _BYTE v42[128]; // [rsp+88h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+3Fh]
  ImmersiveIcons *v44; // [rsp+118h] [rbp+47h] BYREF
  struct tagSIZE v45; // [rsp+120h] [rbp+4Fh] BYREF
  struct tagSIZE v46; // [rsp+128h] [rbp+57h] BYREF

  v46 = a3;
  v45 = a2;
  v44 = this;
  v8 = a8;
  cx = a4.cx;
  ppv = 0LL;
  pbc = 0LL;
  *a8 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppv);
  v10 = a6;
  v11 = SHCreateItemFromParsingName(a6 + 1, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v36 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    ThreadThumbnailCache = GetThreadThumbnailCache(&GUID_f676c15d_596a_4ce2_8234_33996f445db1, &v36);
    v12 = ThreadThumbnailCache;
    if ( ThreadThumbnailCache < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE7,
        (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)ThreadThumbnailCache,
        bIgnoreCase);
      goto LABEL_15;
    }
    v14 = v46.cx;
    if ( *(_BYTE *)v10 )
      v14 = v45.cx;
    v15 = v36;
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
    bIgnoreCasea = &v35;
    v16 = (*(__int64 (__fastcall **)(void *, void *, _QWORD, __int64))(*(_QWORD *)v15 + 24LL))(v15, ppv, v14, 64LL);
    v12 = v16;
    if ( v16 < 0 )
    {
      v27 = 236LL;
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(__int64, struct tagSIZE **))(*(_QWORD *)v35 + 40LL))(v35, &a8);
      v12 = v16;
      if ( v16 >= 0 )
      {
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&h);
        v17 = (*(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v35 + 56LL))(v35, &h);
        v12 = v17;
        if ( v17 < 0 )
        {
          v31 = 242LL;
LABEL_43:
          v28 = (unsigned int)v17;
          goto LABEL_44;
        }
        if ( *(_BYTE *)v10 )
        {
          if ( !cx || (_DWORD)a8 != 2 )
          {
            v20 = (HBITMAP)h;
            goto LABEL_12;
          }
          v20 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)h, v18, v19);
          CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release(&h);
          h = v20;
          if ( v20 )
          {
LABEL_12:
            *v8 = (struct tagSIZE)v20;
            v12 = 0;
            h = 0LL;
LABEL_13:
            CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release(&h);
LABEL_14:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
LABEL_15:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
            goto LABEL_16;
          }
          v12 = -2147024882;
          v31 = 250LL;
          v28 = 2147942414LL;
LABEL_44:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v31,
            (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)v28,
            (int)bIgnoreCasea);
          goto LABEL_13;
        }
        if ( (_DWORD)a8 == 2 )
        {
          v23 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)h, v18, v19);
          CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release(&h);
          h = v23;
          if ( !v23 )
          {
            v12 = -2147024882;
            v31 = 262LL;
            v28 = 2147942414LL;
            goto LABEL_44;
          }
        }
        a7.unused = 0;
        if ( *((_BYTE *)v10 + 1) )
        {
          a7.unused = GetSysColor(5);
          goto LABEL_27;
        }
        TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
          (TileDataLayerItemWrappers::TDLTileInfoHelper *)v42,
          a5);
        lpString1 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
        v24 = -1LL;
        v40 = -1LL;
        v41 = -1LL;
        VisualProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetVisualProperty(
                           (TileDataLayerItemWrappers::TDLTileInfoHelper *)v42,
                           v25,
                           (unsigned __int16 **)&lpString1);
        v12 = VisualProperty;
        if ( VisualProperty < 0 )
        {
          v29 = 275LL;
        }
        else
        {
          if ( CompareStringOrdinal(lpString1, -1, L"transparent", -1, 1) == 2 )
          {
            CImmersiveColor::GetColor(4LL);
            a7.unused = v30;
LABEL_26:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
            TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v42);
LABEL_27:
            v17 = GDIHelpers::AddBackgroundForIcon(h, &a7, (LONG *)&v44, &v45, &v46, v8);
            v12 = v17;
            if ( v17 >= 0 )
              goto LABEL_13;
            v31 = 290LL;
            goto LABEL_43;
          }
          do
            ++v24;
          while ( lpString1[v24] );
          VisualProperty = s_ParseColorFormat(lpString1, (int)v24 + 1, (unsigned int *)&a7);
          v12 = VisualProperty;
          if ( VisualProperty >= 0 )
            goto LABEL_26;
          v29 = 285LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)VisualProperty,
          (int)bIgnoreCasea);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v42);
        goto LABEL_13;
      }
      v27 = 239LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v16,
      (int)&v35);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE4,
    (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    (const char *)(unsigned int)v11,
    bIgnoreCase);
LABEL_16:
  v21 = pbc;
  if ( pbc )
  {
    pbc = 0LL;
    ((void (__fastcall *)(IBindCtx *))v21->Release)(v21);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppv);
  return v12;
}
