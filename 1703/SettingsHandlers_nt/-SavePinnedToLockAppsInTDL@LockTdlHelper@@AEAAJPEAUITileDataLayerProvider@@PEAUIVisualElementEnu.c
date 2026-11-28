/*
 * XREFs of ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x1802835E0
 * Callers:
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x180280004 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180281090 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     wil::ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___ @ 0x18005AB6C (wil--ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SetPerViewTypedShellProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@I@Z @ 0x18027DFDC (--$SetPerViewTypedShellProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerVie.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x18027F2E8 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18027F684 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z @ 0x18027F750 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z @ 0x18028353C (-RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x1802857DC (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ?CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180286B38 (-CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualEle.c)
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
  __int64 v11; // rcx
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
  __int64 v26; // rsi
  __int64 i; // rbx
  __int64 j; // rdi
  __int64 v29; // rcx
  const char *v30; // r9
  __int64 result; // rax
  __int64 v32; // [rsp+20h] [rbp-188h] BYREF
  struct ITileManager *v33; // [rsp+28h] [rbp-180h] BYREF
  BOOL v34; // [rsp+30h] [rbp-178h]
  __int64 v35; // [rsp+38h] [rbp-170h] BYREF
  __int128 v36; // [rsp+40h] [rbp-168h]
  __int128 v37; // [rsp+50h] [rbp-158h]
  __int64 v38; // [rsp+60h] [rbp-148h] BYREF
  __int64 v39; // [rsp+68h] [rbp-140h] BYREF
  __int64 v40; // [rsp+70h] [rbp-138h]
  LockTdlHelper *v41; // [rsp+78h] [rbp-130h] BYREF
  __int64 v42; // [rsp+80h] [rbp-128h] BYREF
  char v43; // [rsp+88h] [rbp-120h]
  __int64 v44; // [rsp+90h] [rbp-118h]
  __int64 v45; // [rsp+98h] [rbp-110h]
  __int64 v46; // [rsp+A0h] [rbp-108h]
  __int64 v47; // [rsp+A8h] [rbp-100h]
  __int64 v48; // [rsp+B0h] [rbp-F8h]
  __int128 v49; // [rsp+C0h] [rbp-E8h] BYREF
  __int128 v50; // [rsp+D0h] [rbp-D8h] BYREF
  GUID v51; // [rsp+E0h] [rbp-C8h] BYREF
  __int128 v52; // [rsp+F0h] [rbp-B8h] BYREF
  _BYTE v53[80]; // [rsp+100h] [rbp-A8h] BYREF
  int v54; // [rsp+150h] [rbp-58h] BYREF
  __int16 v55; // [rsp+154h] [rbp-54h]
  __int16 v56; // [rsp+156h] [rbp-52h]
  char v57; // [rsp+158h] [rbp-50h]
  char v58; // [rsp+159h] [rbp-4Fh]
  char v59; // [rsp+15Ah] [rbp-4Eh]
  char v60; // [rsp+15Bh] [rbp-4Dh]
  char v61; // [rsp+15Ch] [rbp-4Ch]
  char v62; // [rsp+15Dh] [rbp-4Bh]
  char v63; // [rsp+15Eh] [rbp-4Ah]
  char v64; // [rsp+15Fh] [rbp-49h]
  GUID v65; // [rsp+160h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v48 = -2LL;
  try
  {
    v39 = 0LL;
    *(_QWORD *)&v36 = 0x46C992BE8083B9C2LL;
    *((_QWORD *)&v36 + 1) = 0x6AB7CF37294BDC82LL;
    v49 = v36;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    v6 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int128 *, __int64 *))(*(_QWORD *)a3 + 32LL))(
           a3,
           &v49,
           &v39);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        646LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v6);
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    v7 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, struct ITileManager **))(*(_QWORD *)a2 + 32LL))(
           a2,
           &v33);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        649LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v7);
    v32 = 0LL;
    *(_QWORD *)&v37 = 0x46C992BE8083B9C2LL;
    *((_QWORD *)&v37 + 1) = 0x6AB7CF37294BDC82LL;
    v50 = v37;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v8 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int128 *, __int64 *))(*(_QWORD *)a3 + 64LL))(
           a3,
           &v50,
           &v32);
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        652LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v8);
    v38 = 0LL;
    while ( 1 )
    {
      v9 = v39;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v38) )
        break;
      v65 = GUID_NULL;
      v10 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v38 + 32LL))(v38, &v65);
      if ( v10 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          665LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v10);
      v11 = *(_QWORD *)&v65.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v65.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v11 = *(_QWORD *)v65.Data4 - *(_QWORD *)GUID_NULL.Data4;
      v34 = v11 != 0;
      if ( !v11 )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147549183LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          666LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)0x8000FFFFLL);
      }
      v51 = v65;
      v12 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v32 + 32LL))(v32, &v51);
      if ( v12 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          668LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v12);
    }
    v13 = (*(__int64 (__fastcall **)(struct ITileManager *, __int64))(*(_QWORD *)v33 + 80LL))(v33, v32);
    if ( v13 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        674LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v13);
    v41 = this;
    wil::ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___((__int64)&v42, &v41);
    v14 = *((_QWORD *)this + 10);
    v15 = *((_QWORD *)this + 11);
    while ( 1 )
    {
      v44 = v14;
      if ( v14 == v15 )
        break;
      v35 = 0LL;
      v16 = *(_QWORD *)(v14 + 16) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v16 )
        v16 = *(_QWORD *)(v14 + 24) - *(_QWORD *)GUID_NULL.Data4;
      v17 = (__int128 *)v14;
      if ( v16 )
        v17 = (__int128 *)(v14 + 16);
      v52 = *v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      v18 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int128 *, __int64 *))(*(_QWORD *)a3 + 48LL))(
              a3,
              &v52,
              &v35);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          708LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v18);
        *(_DWORD *)(v14 + 164) = 0;
        LockTdlHelper::RemoveFromEnabledAppList(this, (const struct LockTdlHelper::LockScreenAppData *)v14);
      }
      else
      {
        TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
          (TileDataLayerItemWrappers::TDLTileInfoHelper *)v53,
          &v35);
        v54 = -2138850878;
        v55 = -27970;
        v56 = 18121;
        v57 = -126;
        v58 = -36;
        v59 = 75;
        v60 = 41;
        v61 = 55;
        v62 = -49;
        v63 = -73;
        v64 = 106;
        v20 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetPerViewTypedShellProperty<unsigned int>(
                (__int64)v53,
                v19,
                (__int64)&v54,
                *(_DWORD *)(v14 + 164));
        if ( v20 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            700LL,
            (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
            (const char *)(unsigned int)v20);
        v23 = TileDataLayerItemWrappers::TDLTileInfoHelper::CommitSilent(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v53,
                v33,
                v21,
                v22);
        if ( v23 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            702LL,
            (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
            (const char *)(unsigned int)v23);
        v24 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 24LL))(v32, v35);
        if ( v24 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            704LL,
            (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
            (const char *)(unsigned int)v24);
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v53);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      v14 += 176LL;
    }
    v25 = (*(__int64 (__fastcall **)(struct ITileManager *, __int64))(*(_QWORD *)v33 + 80LL))(v33, v32);
    if ( v25 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        720LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v25);
    if ( v43 )
    {
      v43 = 0;
      v26 = *(_QWORD *)(v42 + 88);
      for ( i = *(_QWORD *)(v42 + 80); ; i += 176LL )
      {
        v45 = i;
        if ( i == v26 )
          break;
        if ( !*(_DWORD *)(i + 164) )
        {
          if ( i != v26 )
          {
            v40 = i;
            v46 = i;
            for ( j = i + 176; ; j += 176LL )
            {
              v40 = j;
              if ( j == v26 )
                break;
              if ( *(_DWORD *)(j + 164) )
              {
                v29 = i;
                i += 176LL;
                v46 = i;
                LockTdlHelper::LockScreenAppData::operator=(v29, j);
              }
            }
          }
          break;
        }
      }
      v47 = i;
      std::vector<LockTdlHelper::LockScreenAppData>::erase(v42 + 80, &v41, i, v26);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2D4,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v30);
  }
  return result;
}
