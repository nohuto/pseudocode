/*
 * XREFs of ?InitializeTileDataLayer@TileHelper@CreativeFramework@@IEAAXAEBU_GUID@@W4InitializeTileDataLayerOption@12@@Z @ 0x180273EC8
 * Callers:
 *     ?MakeAndInitialize@SuggestedItemTempTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x180274258 (-MakeAndInitialize@SuggestedItemTempTileHelper@CreativeFramework@@SA-AV12@XZ.c)
 *     ?MakeAndInitialize@SuggestedItemTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x180274320 (-MakeAndInitialize@SuggestedItemTileHelper@CreativeFramework@@SA-AV12@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000D6B4 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x18017AE78 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18017B000 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x18026F7B4 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x180273598 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x1802743E8 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CreativeFramework::TileHelper::InitializeTileDataLayer(__int64 a1, _OWORD *a2, int a3)
{
  __int64 v5; // rcx
  int Instance; // eax
  struct ITileManager **v7; // r12
  __int64 v8; // rbx
  int v9; // eax
  struct IVisualElementEnumerator **v10; // r15
  int v11; // eax
  __int64 v12; // rax
  struct IVisualElementEnumerator *v13; // rdi
  struct ITileManager *v14; // rdi
  int v15; // eax
  TileDataLayerItemWrappers::TDLViewInfoHelper *v16; // rax
  int v17; // eax
  struct IVisualElementEnumerator *v18; // rdi
  int v19; // eax
  wchar_t *v20; // rdi
  int v21; // eax
  int ApplicationInformation; // eax
  struct ITileViewInformation *v24; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v25[5]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v26[176]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v25[3] = -2LL;
  *(_OWORD *)(a1 + 8) = *a2;
  v25[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
  Instance = TileDataLayerProvider_CreateInstance(v5, v25);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      81LL,
      (__int64)"shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)(unsigned int)Instance);
    __debugbreak();
  }
  v7 = (struct ITileManager **)(a1 + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
  v8 = v25[0];
  v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25[0] + 32LL))(v25[0], a1 + 24);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      82LL,
      (__int64)"shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = (struct IVisualElementEnumerator **)(a1 + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 32));
  v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, a1 + 32);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      83LL,
      (__int64)"shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  v12 = *(_QWORD *)(a1 + 8) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v12 )
    v12 = *(_QWORD *)(a1 + 16) - *(_QWORD *)GUID_NULL.Data4;
  if ( v12 )
  {
    v24 = 0LL;
    if ( a3 == 2 )
    {
      *(_OWORD *)&v25[1] = *(_OWORD *)(a1 + 8);
      v13 = *v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      if ( (*(int (__fastcall **)(struct IVisualElementEnumerator *, __int64 *, struct ITileViewInformation **))(*(_QWORD *)v13 + 64LL))(
             v13,
             &v25[1],
             &v24) < 0 )
      {
        *(_OWORD *)&v25[1] = *(_OWORD *)(a1 + 8);
        v14 = *v7;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        v15 = (*(__int64 (__fastcall **)(struct ITileManager *, __int64 *, struct ITileViewInformation **))(*(_QWORD *)v14 + 40LL))(
                v14,
                &v25[1],
                &v24);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            95LL,
            (__int64)"shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
            (const char *)(unsigned int)v15);
          __debugbreak();
        }
        v16 = TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
                (TileDataLayerItemWrappers::TDLViewInfoHelper *)v26,
                v24);
        v17 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(v16, *v7, *v10);
        if ( v17 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            96LL,
            (__int64)"shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
            (const char *)(unsigned int)v17);
        TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v26);
      }
    }
    else
    {
      *(_OWORD *)&v25[1] = *(_OWORD *)(a1 + 8);
      v18 = *v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      v19 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int64 *, struct ITileViewInformation **))(*(_QWORD *)v18 + 64LL))(
              v18,
              &v25[1],
              &v24);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          102LL,
          (__int64)"shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
          (const char *)(unsigned int)v19);
        if ( a3 == 1 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            106LL,
            (__int64)"shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
            (const char *)0x80070015LL);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  }
  v20 = (wchar_t *)operator new[](saturated_mul(0x3CuLL, 2uLL));
  v21 = StringCchPrintfW(v20, 0x3CuLL, L"%s!App", L"Microsoft.Windows.ContentDeliveryManager_cw5n1h2txyewy", v20);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      116LL,
      (__int64)"shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)(unsigned int)v21);
    __debugbreak();
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 40));
  ApplicationInformation = VE_CreateApplicationInformation(v20, a1 + 40);
  if ( ApplicationInformation < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      117LL,
      (__int64)"shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)(unsigned int)ApplicationInformation);
  operator delete[](v20);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
}
