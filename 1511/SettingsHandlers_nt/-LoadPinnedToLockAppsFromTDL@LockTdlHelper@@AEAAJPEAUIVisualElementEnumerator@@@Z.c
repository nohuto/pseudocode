/*
 * XREFs of ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x180269764
 * Callers:
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180269358 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18015D3E4 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180201AB8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??$GetPerViewTypedShellProperty@_K@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@PEA_K@Z @ 0x180266220 (--$GetPerViewTypedShellProperty@_K@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerVi.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18026774C (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1802677BC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z @ 0x180267A4C (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?FindIndexOfUniqueId@LockTdlHelper@@CAHAEBV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@AEBU_GUID@@@Z @ 0x180268A38 (-FindIndexOfUniqueId@LockTdlHelper@@CAHAEBV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocat.c)
 *     ?push_back@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x18026D6A4 (-push_back@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LockTdlHelper::LoadPinnedToLockAppsFromTDL(LockTdlHelper *this, struct IVisualElementEnumerator *a2)
{
  int v4; // eax
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  int IndexOfUniqueId; // eax
  __int64 v12; // rax
  wil *v13; // rcx
  __int64 result; // rax
  __int64 v15[2]; // [rsp+20h] [rbp-198h] BYREF
  __int128 v16; // [rsp+30h] [rbp-188h]
  __int64 v17; // [rsp+40h] [rbp-178h] BYREF
  __int64 v18[3]; // [rsp+48h] [rbp-170h] BYREF
  __int128 v19; // [rsp+60h] [rbp-158h] BYREF
  _BYTE v20[80]; // [rsp+70h] [rbp-148h] BYREF
  _DWORD v21[4]; // [rsp+C0h] [rbp-F8h] BYREF
  GUID v22; // [rsp+D0h] [rbp-E8h] BYREF
  _QWORD v23[20]; // [rsp+E0h] [rbp-D8h] BYREF
  int v24; // [rsp+184h] [rbp-34h]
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
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        411LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v4);
    v15[0] = 0LL;
    while ( 1 )
    {
      v5 = v18[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, v15) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
        return 0LL;
      }
      TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
        (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
        v15);
      v22 = GUID_NULL;
      v6 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v15[0] + 32LL))(v15[0], &v22);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          420LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v6);
      v8 = *(_QWORD *)&v22.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v22.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v8 = *(_QWORD *)v22.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v8 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          421LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)0x8000FFFFLL);
      v17 = 0LL;
      v21[0] = -2138850878;
      v21[1] = 1187615422;
      v21[2] = 692837506;
      v21[3] = 1790431031;
      if ( (unsigned int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewTypedShellProperty<unsigned __int64>(
                           (__int64)v20,
                           v7,
                           (__int64)v21,
                           &v17) == -2147023728 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          430LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)0x80070490LL);
      LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v23);
      if ( (v17 & 0x10000) != 0 )
        break;
      if ( (_WORD)v17 )
      {
        IndexOfUniqueId = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 7, (__int64 *)&v22);
        if ( IndexOfUniqueId >= 0 )
        {
          v10 = *((_QWORD *)this + 7) + 176LL * IndexOfUniqueId;
LABEL_20:
          LockTdlHelper::LockScreenAppData::operator=((__int64)v23, v10);
        }
      }
LABEL_21:
      v12 = v23[0] - *(_QWORD *)&GUID_NULL.Data1;
      if ( v23[0] == *(_QWORD *)&GUID_NULL.Data1 )
        v12 = v23[1] - *(_QWORD *)GUID_NULL.Data4;
      if ( v12 )
      {
        v24 = v17;
        std::vector<LockTdlHelper::LockScreenAppData>::push_back((char *)this + 80, v23);
      }
      LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v23);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v20);
    }
    v9 = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 4, (__int64 *)&v22);
    if ( v9 < 0 )
      goto LABEL_21;
    v10 = *((_QWORD *)this + 4) + 176LL * v9;
    goto LABEL_20;
  }
  catch ( ... )
  {
    LODWORD(v15[0]) = wil::ResultFromCaughtException(v13);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      468LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)LODWORD(v15[0]));
    return LODWORD(v15[0]);
  }
  return result;
}
