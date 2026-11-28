/*
 * XREFs of ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x1802D7B18
 * Callers:
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x1802D4700 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x1802D572C (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@details@0@$$QEAV_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@Z @ 0x1800429E8 (--$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_db12a.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1802366E4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??$SetPerViewTypedShellProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@I@Z @ 0x1802D2660 (--$SetPerViewTypedShellProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerVie.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1802D3BA8 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z @ 0x1802D3E14 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z @ 0x1802D7A6C (-RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x1802D9B80 (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ?CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1802DB7A4 (-CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualEle.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall LockTdlHelper::SavePinnedToLockAppsInTDL(
        LockTdlHelper *this,
        struct ITileDataLayerProvider *a2,
        struct IVisualElementEnumerator *a3)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int128 *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  struct IVisualElementEnumerator *v21; // r8
  bool v22; // r9
  int v23; // eax
  int v24; // eax
  int v25; // eax
  __int64 v26; // rbx
  __int64 i; // rdi
  __int64 j; // rsi
  __int64 v29; // rcx
  const char *v30; // r9
  __int64 result; // rax
  __int64 v32; // [rsp+20h] [rbp-188h] BYREF
  struct ITileManager *v33; // [rsp+28h] [rbp-180h] BYREF
  __int64 v34[2]; // [rsp+30h] [rbp-178h] BYREF
  __int128 v35; // [rsp+40h] [rbp-168h]
  __int128 v36; // [rsp+50h] [rbp-158h]
  __int64 v37; // [rsp+60h] [rbp-148h] BYREF
  __int64 v38; // [rsp+68h] [rbp-140h] BYREF
  __int64 v39; // [rsp+70h] [rbp-138h]
  LockTdlHelper *v40; // [rsp+78h] [rbp-130h] BYREF
  __int64 v41; // [rsp+80h] [rbp-128h] BYREF
  char v42; // [rsp+88h] [rbp-120h]
  __int64 v43; // [rsp+90h] [rbp-118h]
  __int64 v44; // [rsp+98h] [rbp-110h]
  __int64 v45; // [rsp+A0h] [rbp-108h]
  __int64 v46; // [rsp+A8h] [rbp-100h]
  __int64 v47; // [rsp+B0h] [rbp-F8h]
  __int128 v48; // [rsp+C0h] [rbp-E8h] BYREF
  __int128 v49; // [rsp+D0h] [rbp-D8h] BYREF
  GUID v50; // [rsp+E0h] [rbp-C8h] BYREF
  __int128 v51; // [rsp+F0h] [rbp-B8h] BYREF
  _BYTE v52[80]; // [rsp+100h] [rbp-A8h] BYREF
  int v53; // [rsp+150h] [rbp-58h] BYREF
  __int16 v54; // [rsp+154h] [rbp-54h]
  __int16 v55; // [rsp+156h] [rbp-52h]
  char v56; // [rsp+158h] [rbp-50h]
  char v57; // [rsp+159h] [rbp-4Fh]
  char v58; // [rsp+15Ah] [rbp-4Eh]
  char v59; // [rsp+15Bh] [rbp-4Dh]
  char v60; // [rsp+15Ch] [rbp-4Ch]
  char v61; // [rsp+15Dh] [rbp-4Bh]
  char v62; // [rsp+15Eh] [rbp-4Ah]
  char v63; // [rsp+15Fh] [rbp-49h]
  GUID v64; // [rsp+160h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v47 = -2LL;
  try
  {
    v38 = 0LL;
    *(_QWORD *)&v35 = 0x46C992BE8083B9C2LL;
    *((_QWORD *)&v35 + 1) = 0x6AB7CF37294BDC82LL;
    v48 = v35;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    v6 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int128 *, __int64 *))(*(_QWORD *)a3 + 32LL))(
           a3,
           &v48,
           &v38);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x276,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v6);
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    v7 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, struct ITileManager **))(*(_QWORD *)a2 + 32LL))(
           a2,
           &v33);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x279,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v7);
    v32 = 0LL;
    *(_QWORD *)&v36 = 0x46C992BE8083B9C2LL;
    *((_QWORD *)&v36 + 1) = 0x6AB7CF37294BDC82LL;
    v49 = v36;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v8 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int128 *, __int64 *))(*(_QWORD *)a3 + 64LL))(
           a3,
           &v49,
           &v32);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x27C,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v8);
    v37 = 0LL;
    while ( 1 )
    {
      v9 = v38;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v37) )
        break;
      v64 = GUID_NULL;
      v10 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v37 + 32LL))(v37, &v64);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x289,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v10);
      v11 = *(_QWORD *)&v64.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v64.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v11 = *(_QWORD *)v64.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v11 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x28A,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)0x8000FFFFLL);
      v50 = v64;
      v12 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v32 + 32LL))(v32, &v50);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x28C,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v12);
    }
    v13 = (*(__int64 (__fastcall **)(struct ITileManager *, __int64))(*(_QWORD *)v33 + 80LL))(v33, v32);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x292,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v13);
    v40 = this;
    wil::ScopeExit<_lambda_db12aa4ea2e318fe0d67066dae61f231_>((__int64)&v41, &v40);
    v14 = *((_QWORD *)this + 10);
    v15 = *((_QWORD *)this + 11);
    while ( 1 )
    {
      v43 = v14;
      if ( v14 == v15 )
        break;
      v34[0] = 0LL;
      v16 = *(_QWORD *)(v14 + 16) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v16 )
        v16 = *(_QWORD *)(v14 + 24) - *(_QWORD *)GUID_NULL.Data4;
      v17 = (__int128 *)v14;
      if ( v16 )
        v17 = (__int128 *)(v14 + 16);
      v51 = *v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
      v18 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int128 *, __int64 *))(*(_QWORD *)a3 + 48LL))(
              a3,
              &v51,
              v34);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2B4,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v18);
        *(_DWORD *)(v14 + 164) = 0;
        LockTdlHelper::RemoveFromEnabledAppList(this, (const struct LockTdlHelper::LockScreenAppData *)v14);
      }
      else
      {
        TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
          (TileDataLayerItemWrappers::TDLTileInfoHelper *)v52,
          v34);
        v53 = -2138850878;
        v54 = -27970;
        v55 = 18121;
        v56 = -126;
        v57 = -36;
        v58 = 75;
        v59 = 41;
        v60 = 55;
        v61 = -49;
        v62 = -73;
        v63 = 106;
        v20 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetPerViewTypedShellProperty<unsigned int>(
                (__int64)v52,
                v19,
                (__int64)&v53,
                *(_DWORD *)(v14 + 164));
        if ( v20 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2AC,
            (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
            (const char *)(unsigned int)v20);
        v23 = TileDataLayerItemWrappers::TDLTileInfoHelper::CommitSilent(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v52,
                v33,
                v21,
                v22);
        if ( v23 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2AE,
            (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
            (const char *)(unsigned int)v23);
        v24 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 24LL))(v32, v34[0]);
        if ( v24 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2B0,
            (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
            (const char *)(unsigned int)v24);
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v52);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
      v14 += 176LL;
    }
    v25 = (*(__int64 (__fastcall **)(struct ITileManager *, __int64))(*(_QWORD *)v33 + 80LL))(v33, v32);
    if ( v25 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2C0,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v25);
    if ( v42 )
    {
      v42 = 0;
      v26 = *(_QWORD *)(v41 + 88);
      for ( i = *(_QWORD *)(v41 + 80); ; i += 176LL )
      {
        v44 = i;
        if ( i == v26 )
          break;
        if ( !*(_DWORD *)(i + 164) )
        {
          if ( i != v26 )
          {
            v39 = i;
            v45 = i;
            for ( j = i + 176; ; j += 176LL )
            {
              v39 = j;
              if ( j == v26 )
                break;
              if ( *(_DWORD *)(j + 164) )
              {
                v29 = i;
                i += 176LL;
                v45 = i;
                LockTdlHelper::LockScreenAppData::operator=(v29, j);
              }
            }
          }
          break;
        }
      }
      v46 = i;
      std::vector<LockTdlHelper::LockScreenAppData>::erase(v41 + 80, &v40, i, v26);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C4,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v30);
  }
  return result;
}
