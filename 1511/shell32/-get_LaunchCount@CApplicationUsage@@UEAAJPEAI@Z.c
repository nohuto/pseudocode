/*
 * XREFs of ?get_LaunchCount@CApplicationUsage@@UEAAJPEAI@Z @ 0x1803D75C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@PEAI@Z @ 0x1800E5548 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@PEAI@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1803D6FB8 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ?IsEnlightenmenOverrideOn@@YA_NXZ @ 0x1803D7DF4 (-IsEnlightenmenOverrideOn@@YA_NXZ.c)
 */

__int64 __fastcall CApplicationUsage::get_LaunchCount(HSTRING *this, unsigned int *a2)
{
  HRESULT Instance; // eax
  int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  __int64 *v8; // rsi
  __int64 v9; // rbx
  PCWSTR StringRawBuffer; // rdi
  __int64 v12; // rdx
  _BYTE v13[80]; // [rsp+30h] [rbp-49h] BYREF
  __int64 *v14; // [rsp+80h] [rbp+7h] BYREF
  BOOL SecuritySet[2]; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+90h] [rbp+17h] BYREF
  unsigned int v17; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0;
  if ( !IsEnlightenmenOverrideOn() )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 3u,
                 &GUID_24600d47_bd8e_49d3_b770_feebf4d87a65,
                 (LPVOID *)SecuritySet);
    v5 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2C,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)Instance);
LABEL_9:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      return (unsigned int)v5;
    }
    v14 = 0LL;
    v6 = *(_QWORD *)SecuritySet;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v6 + 24LL))(v6, &v14);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2E,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v7);
LABEL_8:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
      goto LABEL_9;
    }
    v16 = 0LL;
    v8 = v14;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
    v9 = *v8;
    StringRawBuffer = WindowsGetStringRawBuffer(this[7], 0LL);
    v5 = (*(__int64 (__fastcall **)(__int64 *, PCWSTR, __int64 *))(v9 + 32))(v8, StringRawBuffer, &v16);
    if ( v5 < 0 )
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
      goto LABEL_8;
    }
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v13,
      &v16);
    if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v13, v12, &v17) >= 0 )
      *a2 = v17;
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v13);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  }
  return 0LL;
}
