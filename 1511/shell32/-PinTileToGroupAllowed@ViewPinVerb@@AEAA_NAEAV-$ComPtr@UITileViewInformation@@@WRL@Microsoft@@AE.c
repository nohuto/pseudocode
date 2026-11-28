/*
 * XREFs of ?PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805B9658
 * Callers:
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805B7E40 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800E250C (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180122940 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x1801229E4 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180122AEC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEAPEAG@Z @ 0x180156BE8 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@@Z @ 0x1805BB470 (-CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV-$ComPtr@UIIte.c)
 *     ?IsLayoutOverrideGroupCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x1805D2C44 (-IsLayoutOverrideGroupCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

char __fastcall ViewPinVerb::PinTileToGroupAllowed(__int64 a1, struct ITileViewInformation **a2, _QWORD *a3)
{
  struct ITileViewInformation *v4; // rdx
  char v7; // r15
  LauncherPolicy *v8; // rcx
  __int64 v9; // rdi
  void *v10; // r14
  __int64 v11; // rdi
  BOOL SecuritySet; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v14; // [rsp+24h] [rbp-DCh] BYREF
  struct ITileViewInformation *v15; // [rsp+28h] [rbp-D8h] BYREF
  _WORD *v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+40h] [rbp-C0h]
  __int128 v19; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v20[176]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[176]; // [rsp+110h] [rbp+10h] BYREF

  v4 = *a2;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v7 = 1;
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v20,
    v4);
  LOBYTE(SecuritySet) = 0;
  TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v20, 4u, &SecuritySet);
  if ( SecuritySet && LauncherPolicy::IsLayoutOverrideGroupCustomizationDisabled(v8)
    || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16),
        v17 = -1LL,
        v18 = -1LL,
        (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v20, 0, &v16) >= 0)
    && (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v16)
    || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16),
        v17 = -1LL,
        v18 = -1LL,
        (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v20, 1u, &v16) >= 0)
    && (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v16) )
  {
    v7 = 0;
  }
  v15 = 0LL;
  if ( v7 )
  {
    v9 = *(_QWORD *)(a1 + 56);
    v19 = *(_OWORD *)(a1 + 40);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
    if ( (*(int (__fastcall **)(__int64, __int128 *, struct ITileViewInformation **))(*(_QWORD *)v9 + 64LL))(
           v9,
           &v19,
           &v15) >= 0 )
    {
      TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
        (TileDataLayerItemWrappers::TDLViewInfoHelper *)v21,
        v15);
      v14 = 8;
      if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v21, 4u, &v14) >= 0
        && (int)SharedStartModel::CreateLayoutResolverForGroup(*a2, v14, a3) >= 0 )
      {
        v10 = &unk_180709778;
        if ( *(_DWORD *)(a1 + 72) != 1 )
          v10 = &unk_180709770;
        (*(void (__fastcall **)(_QWORD, __int64, void *))(*(_QWORD *)*a3 + 56LL))(*a3, a1 + 24, v10);
        v11 = *a3;
        v19 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v11 + 184LL))(v11, &v19) >= 0
          && HIDWORD(v19) - DWORD1(v19) > 8 )
        {
          v7 = 0;
        }
      }
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v21);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return v7;
}
