/*
 * XREFs of _lambda_bf9482539ed8fc3cc4915d292cc6b844_::operator() @ 0x18037B0F8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_bf9482539ed8fc3cc4915d292cc6b844_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18037BCE0 (-Run@-$CTaskWrapper@V_lambda_bf9482539ed8fc3cc4915d292cc6b844_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Z @ 0x180193AB8 (--$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TD.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18019E948 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$StartMenuVerticalResize@AEAIAEBH@CLauncherTelemetry@@SAXAEAIAEBH@Z @ 0x18037AD80 (--$StartMenuVerticalResize@AEAIAEBH@CLauncherTelemetry@@SAXAEAIAEBH@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x18037AEC8 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18037B048 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180599800 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180599B60 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z @ 0x18059A580 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_bf9482539ed8fc3cc4915d292cc6b844_::operator()(int *a1)
{
  __int64 v2; // rbx
  int v3; // eax
  int v4; // edi
  int v5; // eax
  __int64 v6; // rdi
  int v7; // eax
  int Property; // eax
  int v9; // eax
  int v10; // eax
  bool v11; // r9
  __int64 v12; // rdx
  struct ITileManager *v14; // [rsp+28h] [rbp-E0h] BYREF
  struct ITileViewInformation *v15; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v17[24]; // [rsp+40h] [rbp-C8h] BYREF
  int v18; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v19[3]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v20[176]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v19[1] = -2LL;
  *(_QWORD *)v17 = 0LL;
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((__int64 *)v17);
  v18 = 0;
  v2 = 0LL;
  *(_OWORD *)v17 = 0uLL;
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((__int64 *)&v17[8]);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<OneCoreDataHelpers::TileDataLayerProvider,ITileDataLayerProvider,enum TDLProviderFlags &>(
         &v17[8],
         &v18);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v2 = *(_QWORD *)&v17[8];
    *(_OWORD *)v17 = *(unsigned __int64 *)&v17[8];
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((__int64 *)&v17[8]);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\onecoredatahelpers.cpp",
      (const char *)(unsigned int)v3);
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((__int64 *)&v17[8]);
  }
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, &v16);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
        (const char *)(unsigned int)v5);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      goto LABEL_24;
    }
    v15 = 0LL;
    *(_OWORD *)&v17[8] = VIEW_START;
    v6 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *, struct ITileViewInformation **))(*(_QWORD *)v6 + 64LL))(
           v6,
           &v17[8],
           &v15);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x94,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
        (const char *)(unsigned int)v7);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      goto LABEL_23;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v20,
      v15);
    Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(v20, 10LL, v19);
    if ( Property < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x98,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
        (const char *)(unsigned int)Property);
    v9 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v20, 10LL, (unsigned int)*a1);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
        (const char *)(unsigned int)v9);
LABEL_21:
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v20);
      goto LABEL_22;
    }
    CLauncherTelemetry::StartMenuVerticalResize<unsigned int &,int const &>((__int64)v19, a1);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v10 = (*(__int64 (__fastcall **)(__int64, struct ITileManager **))(*(_QWORD *)v2 + 32LL))(v2, &v14);
    v4 = v10;
    if ( v10 >= 0 )
    {
      v10 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLViewInfoHelper *)v20,
              v14,
              0LL,
              v11);
      v4 = v10;
      if ( v10 >= 0 )
      {
        v4 = 0;
        goto LABEL_20;
      }
      v12 = 158LL;
    }
    else
    {
      v12 = 157LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
      (const char *)(unsigned int)v10);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8E,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
    (const char *)(unsigned int)v4);
LABEL_24:
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((__int64 *)v17);
  return (unsigned int)v4;
}
