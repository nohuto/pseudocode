/*
 * XREFs of ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x1802814A0
 * Callers:
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180281090 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??$GetPerViewTypedShellProperty@_K@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@PEA_K@Z @ 0x18027DD98 (--$GetPerViewTypedShellProperty@_K@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerVi.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18027F27C (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x18027F2E8 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18027F684 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z @ 0x18027F7E8 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?FindIndexOfUniqueId@LockTdlHelper@@CAHAEBV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@AEBU_GUID@@@Z @ 0x1802807F0 (-FindIndexOfUniqueId@LockTdlHelper@@CAHAEBV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocat.c)
 *     ?push_back@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x1802859A0 (-push_back@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LockTdlHelper::LoadPinnedToLockAppsFromTDL(LockTdlHelper *this, struct IVisualElementEnumerator *a2)
{
  int v4; // eax
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  int IndexOfUniqueId; // eax
  char *v12; // rax
  const char *v13; // r9
  __int64 result; // rax
  __int64 v15; // [rsp+28h] [rbp-190h] BYREF
  __int128 v16; // [rsp+30h] [rbp-188h]
  __int64 v17; // [rsp+40h] [rbp-178h] BYREF
  __int64 v18[3]; // [rsp+48h] [rbp-170h] BYREF
  __int128 v19; // [rsp+60h] [rbp-158h] BYREF
  _BYTE v20[80]; // [rsp+70h] [rbp-148h] BYREF
  int v21; // [rsp+C0h] [rbp-F8h] BYREF
  __int16 v22; // [rsp+C4h] [rbp-F4h]
  __int16 v23; // [rsp+C6h] [rbp-F2h]
  char v24; // [rsp+C8h] [rbp-F0h]
  char v25; // [rsp+C9h] [rbp-EFh]
  char v26; // [rsp+CAh] [rbp-EEh]
  char v27; // [rsp+CBh] [rbp-EDh]
  char v28; // [rsp+CCh] [rbp-ECh]
  char v29; // [rsp+CDh] [rbp-EBh]
  char v30; // [rsp+CEh] [rbp-EAh]
  char v31; // [rsp+CFh] [rbp-E9h]
  GUID v32; // [rsp+D0h] [rbp-E8h] BYREF
  void *v33[20]; // [rsp+E0h] [rbp-D8h] BYREF
  int v34; // [rsp+184h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v18[1] = -2LL;
  try
  {
    v18[0] = 0LL;
    *(_QWORD *)&v16 = 0x46C992BE8083B9C2LL;
    *((_QWORD *)&v16 + 1) = 0x6AB7CF37294BDC82LL;
    v19 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
    v4 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int128 *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           &v19,
           v18);
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        454LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v4);
    v15 = 0LL;
    while ( 1 )
    {
      v5 = v18[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v15) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
        return 0LL;
      }
      TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
        (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
        &v15);
      v32 = GUID_NULL;
      v6 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v15 + 32LL))(v15, &v32);
      if ( v6 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          463LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v6);
      v8 = *(_QWORD *)&v32.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v32.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v8 = *(_QWORD *)v32.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v8 )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147549183LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          464LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)0x8000FFFFLL);
      }
      v17 = 0LL;
      v21 = -2138850878;
      v22 = -27970;
      v23 = 18121;
      v24 = -126;
      v25 = -36;
      v26 = 75;
      v27 = 41;
      v28 = 55;
      v29 = -49;
      v30 = -73;
      v31 = 106;
      if ( (unsigned int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewTypedShellProperty<unsigned __int64>(
                           (__int64)v20,
                           v7,
                           (__int64)&v21,
                           &v17) == -2147023728 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          473LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)0x80070490LL);
      LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v33);
      if ( (v17 & 0x10000) != 0 )
        break;
      if ( (_WORD)v17 )
      {
        IndexOfUniqueId = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 7, (__int64 *)&v32);
        if ( IndexOfUniqueId >= 0 )
        {
          v10 = *((_QWORD *)this + 7) + 176LL * IndexOfUniqueId;
LABEL_22:
          LockTdlHelper::LockScreenAppData::operator=((__int64)v33, v10);
        }
      }
LABEL_23:
      v12 = (char *)v33[0] - *(_QWORD *)&GUID_NULL.Data1;
      if ( v33[0] == *(void **)&GUID_NULL.Data1 )
        v12 = (char *)v33[1] - *(_QWORD *)GUID_NULL.Data4;
      if ( v12 )
      {
        v34 = v17;
        std::vector<LockTdlHelper::LockScreenAppData>::push_back((char *)this + 80, v33);
      }
      LockTdlHelper::LockScreenAppData::~LockScreenAppData(v33);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v20);
    }
    v9 = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 4, (__int64 *)&v32);
    if ( v9 < 0 )
      goto LABEL_23;
    v10 = *((_QWORD *)this + 4) + 176LL * v9;
    goto LABEL_22;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1FF,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v13);
  }
  return result;
}
