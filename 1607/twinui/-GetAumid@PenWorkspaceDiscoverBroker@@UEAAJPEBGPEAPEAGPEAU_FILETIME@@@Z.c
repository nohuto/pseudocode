/*
 * XREFs of ?GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z @ 0x180453C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180063DE4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180063E30 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Z @ 0x180193AB8 (--$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TD.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18019E948 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180275DB8 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x180590754 (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 *     ?GetPackageFamilyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180599AD8 (-GetPackageFamilyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?GetAppIdentifierFromTile@OneCoreDataHelpers@@YAJPEAUITileInfo@@PEAPEAUIApplicationIdentifier@@@Z @ 0x18059B124 (-GetAppIdentifierFromTile@OneCoreDataHelpers@@YAJPEAUITileInfo@@PEAPEAUIApplicationIdentifier@@@.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall PenWorkspaceDiscoverBroker::GetAumid(
        PenWorkspaceDiscoverBroker *this,
        char *a2,
        unsigned __int16 **a3,
        struct _FILETIME *a4)
{
  int IsShellExperience; // eax
  unsigned int v8; // ebx
  __int64 v10; // rbx
  int v11; // eax
  int v12; // edi
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rbx
  unsigned __int16 *v19; // rax
  int v20; // r8d
  int v21; // ecx
  int AppUserModelId; // eax
  struct IApplicationIdentifier **v23; // r8
  int AppIdentifierFromTile; // eax
  __int64 v25; // rdx
  unsigned __int16 *v26[2]; // [rsp+28h] [rbp-69h] BYREF
  __int64 v27; // [rsp+38h] [rbp-59h]
  struct ITileInfo *v28; // [rsp+48h] [rbp-49h] BYREF
  __int64 v29; // [rsp+50h] [rbp-41h] BYREF
  __int64 v30; // [rsp+58h] [rbp-39h] BYREF
  __int64 v31; // [rsp+60h] [rbp-31h] BYREF
  __int64 v32[2]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v33[80]; // [rsp+78h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  __int64 v35; // [rsp+108h] [rbp+77h] BYREF
  __int64 v36; // [rsp+110h] [rbp+7Fh] BYREF

  v32[1] = -2LL;
  *a3 = 0LL;
  *a4 = 0LL;
  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience(this);
  v8 = IsShellExperience;
  if ( IsShellExperience >= 0 )
  {
    v32[0] = 0LL;
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(v32);
    LODWORD(v35) = 0;
    v10 = 0LL;
    v32[0] = 0LL;
    v36 = 0LL;
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v36);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<OneCoreDataHelpers::TileDataLayerProvider,ITileDataLayerProvider,enum TDLProviderFlags &>(
            &v36,
            &v35);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v10 = v36;
      v36 = 0LL;
      v32[0] = v10;
      Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v36);
      v12 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x141,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\onecoredatahelpers.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v36);
    }
    if ( v12 >= 0 )
    {
      v31 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v31);
      v12 = v13;
      if ( v13 >= 0 )
      {
        v26[0] = (unsigned __int16 *)0x42A1E36DF44B2A5BLL;
        v26[1] = (unsigned __int16 *)0xCC1D45FD7315499FLL;
        v30 = 0LL;
        v14 = v31;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        v15 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, __int64 *))(*(_QWORD *)v14 + 64LL))(
                v14,
                v26,
                &v30);
        v12 = v15;
        if ( v15 >= 0 )
        {
          v29 = 0LL;
          v16 = v30;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 112LL))(v16, &v29);
          v12 = v17;
          if ( v17 >= 0 )
          {
            v28 = 0LL;
            while ( 1 )
            {
              v18 = v29;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
              if ( (*(unsigned int (__fastcall **)(__int64, struct ITileInfo **))(*(_QWORD *)v18 + 24LL))(v18, &v28) )
                break;
              TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v33,
                v28);
              v26[0] = 0LL;
              v26[1] = 0LL;
              v27 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
              v26[1] = (unsigned __int16 *)-1LL;
              v27 = -1LL;
              if ( TileDataLayerItemWrappers::TDLTileInfoHelper::GetPackageFamilyName(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v33,
                     v26) >= 0 )
              {
                v19 = v26[0];
                do
                {
                  v20 = *(unsigned __int16 *)((char *)v19 + a2 - (char *)v26[0]);
                  v21 = *v19 - v20;
                  if ( v21 )
                    break;
                  ++v19;
                }
                while ( v20 );
                if ( !v21 )
                {
                  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v33,
                                     a3);
                  v12 = AppUserModelId;
                  if ( AppUserModelId < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x53,
                      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
                      (const char *)(unsigned int)AppUserModelId);
LABEL_31:
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
                    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v33);
                    goto LABEL_33;
                  }
                  v35 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                  AppIdentifierFromTile = OneCoreDataHelpers::GetAppIdentifierFromTile(
                                            v28,
                                            (struct ITileInfo *)&v35,
                                            v23);
                  v12 = AppIdentifierFromTile;
                  if ( AppIdentifierFromTile < 0 )
                  {
                    v25 = 86LL;
                    goto LABEL_28;
                  }
                  AppIdentifierFromTile = (*(__int64 (__fastcall **)(__int64, struct _FILETIME *))(*(_QWORD *)v35 + 64LL))(
                                            v35,
                                            a4);
                  v12 = AppIdentifierFromTile;
                  if ( AppIdentifierFromTile >= 0 )
                  {
                    v12 = 0;
                  }
                  else
                  {
                    v25 = 87LL;
LABEL_28:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v25,
                      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
                      (const char *)(unsigned int)AppIdentifierFromTile);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                  goto LABEL_31;
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
              TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v33);
            }
            v12 = -2147023728;
LABEL_33:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x47,
              (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
              (const char *)(unsigned int)v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x44,
            (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
            (const char *)(unsigned int)v15);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x40,
          (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
          (const char *)(unsigned int)v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(v32);
    return (unsigned int)v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
      (const char *)(unsigned int)IsShellExperience);
    return v8;
  }
}
