/*
 * XREFs of ?InitializeTileDataLayer@TileHelper@CreativeFramework@@IEAAXAEBU_GUID@@W4InitializeTileDataLayerOption@12@@Z @ 0x1802DF820
 * Callers:
 *     ?MakeAndInitialize@SuggestedItemTempTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x1802DFB08 (-MakeAndInitialize@SuggestedItemTempTileHelper@CreativeFramework@@SA-AV12@XZ.c)
 *     ?MakeAndInitialize@SuggestedItemTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x1802DFBD0 (-MakeAndInitialize@SuggestedItemTileHelper@CreativeFramework@@SA-AV12@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x1801A6A40 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1801A6BAC (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1802DB584 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x1802DEAB8 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CreativeFramework::TileHelper::InitializeTileDataLayer(__int64 a1, _OWORD *a2, int a3)
{
  __int64 v5; // rcx
  int Instance; // eax
  struct ITileManager **v7; // r15
  __int64 v8; // rbx
  int v9; // eax
  struct IVisualElementEnumerator **v10; // r14
  int v11; // eax
  __int64 v12; // rax
  struct IVisualElementEnumerator *v13; // rbx
  struct ITileManager *v14; // rbx
  int v15; // eax
  TileDataLayerItemWrappers::TDLViewInfoHelper *v16; // rax
  int v17; // eax
  struct IVisualElementEnumerator *v18; // rbx
  int v19; // eax
  struct ITileViewInformation *v21; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v22[5]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v23[176]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v22[3] = -2LL;
  *(_OWORD *)(a1 + 8) = *a2;
  v22[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
  Instance = TileDataLayerProvider_CreateInstance(v5, v22);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x58,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)(unsigned int)Instance);
    __debugbreak();
  }
  v7 = (struct ITileManager **)(a1 + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
  v8 = v22[0];
  v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22[0] + 32LL))(v22[0], a1 + 24);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x59,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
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
      (void *)0x5A,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  v12 = *(_QWORD *)(a1 + 8) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v12 )
    v12 = *(_QWORD *)(a1 + 16) - *(_QWORD *)GUID_NULL.Data4;
  if ( v12 )
  {
    v21 = 0LL;
    if ( a3 == 2 )
    {
      *(_OWORD *)&v22[1] = *(_OWORD *)(a1 + 8);
      v13 = *v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      if ( (*(int (__fastcall **)(struct IVisualElementEnumerator *, __int64 *, struct ITileViewInformation **))(*(_QWORD *)v13 + 64LL))(
             v13,
             &v22[1],
             &v21) < 0 )
      {
        *(_OWORD *)&v22[1] = *(_OWORD *)(a1 + 8);
        v14 = *v7;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        v15 = (*(__int64 (__fastcall **)(struct ITileManager *, __int64 *, struct ITileViewInformation **))(*(_QWORD *)v14 + 40LL))(
                v14,
                &v22[1],
                &v21);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x66,
            (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
            (const char *)(unsigned int)v15);
          __debugbreak();
        }
        v16 = TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
                (TileDataLayerItemWrappers::TDLViewInfoHelper *)v23,
                v21);
        v17 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(v16, *v7, *v10);
        if ( v17 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x67,
            (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
            (const char *)(unsigned int)v17);
        TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v23);
      }
    }
    else
    {
      *(_OWORD *)&v22[1] = *(_OWORD *)(a1 + 8);
      v18 = *v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      v19 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int64 *, struct ITileViewInformation **))(*(_QWORD *)v18 + 64LL))(
              v18,
              &v22[1],
              &v21);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6D,
          (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
          (const char *)(unsigned int)v19);
        if ( a3 == 1 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x71,
            (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
            (const char *)0x80070015LL);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
}
