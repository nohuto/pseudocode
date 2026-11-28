/*
 * XREFs of ?MigrateLockScreenTiles@LockTdlHelper@@CAXXZ @ 0x18026AE04
 * Callers:
 *     ?MigrateLockScreenInfo@LockTdlHelper@@SAJXZ @ 0x18026AC70 (-MigrateLockScreenInfo@LockTdlHelper@@SAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAU01@PEAPEAX@Z @ 0x1801168B8 (--$-0V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V01@@-$pair@V-$basic_string@G.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x180229484 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 *     ?ClearLockScreenView@LockTdlHelper@@CAXPEAUIVisualElementEnumerator@@PEAUITileManager@@@Z @ 0x180268748 (-ClearLockScreenView@LockTdlHelper@@CAXPEAUIVisualElementEnumerator@@PEAUITileManager@@@Z.c)
 *     ?Compare@TilesToMigrateComparator@@SAHAEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@0@Z @ 0x18026892C (-Compare@TilesToMigrateComparator@@SAHAEBU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     GetApplicationIdOfTile @ 0x180268CD4 (GetApplicationIdOfTile.c)
 *     GetMigrationTargets @ 0x1802690B8 (GetMigrationTargets.c)
 *     ?PinTileToLockScreenView@LockTdlHelper@@CAJPEAUITileManager@@PEAUITileViewInformation@@PEAUITileInfo@@I@Z @ 0x18026B4E4 (-PinTileToLockScreenView@LockTdlHelper@@CAJPEAUITileManager@@PEAUITileViewInformation@@PEAUITile.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@PEAX@2@XZ @ 0x18026BF3C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@IUTilesToMigrateComparator@@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@std@@@std@@@2@0@Z @ 0x18026CBFC (-erase@-$_Tree@V-$_Tmap_traits@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x180273598 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall LockTdlHelper::MigrateLockScreenTiles(__int64 a1)
{
  int MigrationTargets; // eax
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rbx
  int v5; // eax
  int v6; // eax
  struct IVisualElementEnumerator *v7; // rdi
  int v8; // eax
  struct IVisualElementEnumerator *v9; // rdi
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  __int64 ApplicationIdOfTile; // rax
  char v14; // si
  wchar_t v15; // r14
  const wchar_t *v16; // rax
  _QWORD *v17; // rbx
  const wchar_t *v18; // rdi
  bool v19; // sf
  bool v20; // cl
  unsigned int v21; // r9d
  int v22; // eax
  int v23; // eax
  int v24[4]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v25; // [rsp+30h] [rbp-D8h]
  struct IVisualElementEnumerator *v26; // [rsp+38h] [rbp-D0h] BYREF
  struct ITileManager *v27; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  struct ITileViewInformation *v30; // [rsp+58h] [rbp-B0h] BYREF
  void *v31[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v32[4]; // [rsp+78h] [rbp-90h] BYREF
  __int16 v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  wchar_t v36[32]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v37[8]; // [rsp+F8h] [rbp-10h] BYREF
  struct ITileInfo *v38[2]; // [rsp+138h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v31[2] = (void *)-2LL;
  v31[1] = 0LL;
  v31[0] = (void *)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>>::_Buyheadnode(a1);
  v32[3] = 7LL;
  v32[2] = 0LL;
  LOWORD(v32[0]) = 0;
  v35 = 7LL;
  v34 = 0LL;
  v33 = 0;
  MigrationTargets = GetMigrationTargets((__int64)v31, (__int64)v32);
  if ( MigrationTargets < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1434LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)MigrationTargets);
    __debugbreak();
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v3 = TileDataLayerProvider_CreateInstance(v2, &v28);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1438LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  v4 = v28;
  v5 = (*(__int64 (__fastcall **)(__int64, struct IVisualElementEnumerator **))(*(_QWORD *)v28 + 24LL))(v28, &v26);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1441LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v6 = (*(__int64 (__fastcall **)(__int64, struct ITileManager **))(*(_QWORD *)v4 + 32LL))(v4, &v27);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1444LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  LockTdlHelper::ClearLockScreenView(v26, v27);
  v30 = 0LL;
  v24[2] = -2138850878;
  v24[3] = 1187615422;
  v25 = 0x6AB7CF37294BDC82LL;
  v7 = v26;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  v8 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, int *, struct ITileViewInformation **))(*(_QWORD *)v7 + 64LL))(
         v7,
         &v24[2],
         &v30);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1450LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v38[0] = (struct ITileInfo *)0x4F5A4F5B46C4E56DLL;
  v38[1] = (struct ITileInfo *)0xFED5DFD924B9B2B9LL;
  *(_QWORD *)&v24[2] = 0LL;
  v9 = v26;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24[2]);
  v10 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, struct ITileInfo **, int *))(*(_QWORD *)v9 + 32LL))(
          v9,
          v38,
          &v24[2]);
  if ( v10 >= 0 )
  {
    v38[0] = 0LL;
    while ( 1 )
    {
      v11 = *(_QWORD *)&v24[2];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
      if ( (*(int (__fastcall **)(__int64, struct ITileInfo **))(*(_QWORD *)v11 + 24LL))(v11, v38) < 0 || !v38[0] )
        break;
      LODWORD(v29) = 0;
      v12 = (*(__int64 (__fastcall **)(struct ITileInfo *, __int64 *))(*(_QWORD *)v38[0] + 48LL))(v38[0], &v29);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1476LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v12);
      if ( (_DWORD)v29 )
      {
        ApplicationIdOfTile = GetApplicationIdOfTile((__int64)v37, (__int64)v38[0]);
        std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>((__int64)v36, ApplicationIdOfTile);
        std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v37);
        v14 = 0;
        v15 = 0;
        v16 = (const wchar_t *)v31[0];
        v17 = (_QWORD *)*((_QWORD *)v31[0] + 1);
        v18 = (const wchar_t *)v31[0];
        if ( *((_BYTE *)v17 + 25) )
          goto LABEL_26;
        do
        {
          if ( TilesToMigrateComparator::Compare((const wchar_t *)v17 + 16, v36) >= 0 )
          {
            v18 = (const wchar_t *)v17;
            v17 = (_QWORD *)*v17;
          }
          else
          {
            v17 = (_QWORD *)v17[2];
          }
        }
        while ( !*((_BYTE *)v17 + 25) );
        v16 = (const wchar_t *)v31[0];
        if ( v18 == v31[0]
          || (v19 = TilesToMigrateComparator::Compare(v36, v18 + 16) < 0, v16 = (const wchar_t *)v31[0], v19) )
        {
LABEL_26:
          v18 = v16;
        }
        if ( v18 != v16 )
        {
          v15 = v18[48];
          v14 = 1;
        }
        v20 = TilesToMigrateComparator::Compare((const wchar_t *)v32, v36) == 0;
        if ( v14 || v20 )
        {
          v21 = 0;
          if ( v14 )
            v21 = v15 + 1;
          if ( v20 )
            v21 |= 0x10000u;
          v22 = LockTdlHelper::PinTileToLockScreenView(v27, v30, v38[0], v21);
          if ( v22 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1503LL,
              (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
              (const char *)(unsigned int)v22);
        }
        std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v36);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1470LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24[2]);
  v23 = (*(__int64 (__fastcall **)(struct ITileManager *, struct ITileViewInformation *))(*(_QWORD *)v27 + 80LL))(
          v27,
          v30);
  if ( v23 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1510LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v32);
  std::_Tree<std::_Tmap_traits<std::pair<std::wstring,std::wstring>,unsigned int,TilesToMigrateComparator,std::allocator<std::pair<std::pair<std::wstring,std::wstring> const,unsigned int>>,0>>::erase(
    v31,
    &v28,
    *(_QWORD *)v31[0],
    v31[0]);
  operator delete(v31[0]);
}
