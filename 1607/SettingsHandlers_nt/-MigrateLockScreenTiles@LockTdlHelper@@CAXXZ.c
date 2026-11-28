/*
 * XREFs of ?MigrateLockScreenTiles@LockTdlHelper@@CAXXZ @ 0x1802D7228
 * Callers:
 *     ?MigrateLockScreenInfo@LockTdlHelper@@SAJXZ @ 0x1802D70A0 (-MigrateLockScreenInfo@LockTdlHelper@@SAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18029C590 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@PEAX@2@XZ @ 0x18029D58C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_18029D58C.c)
 *     ?ClearLockScreenView@LockTdlHelper@@CAXPEAUIVisualElementEnumerator@@PEAUITileManager@@@Z @ 0x1802D4BB0 (-ClearLockScreenView@LockTdlHelper@@CAXPEAUIVisualElementEnumerator@@PEAUITileManager@@@Z.c)
 *     ?Compare@TilesToMigrateComparator@@SAHAEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@0@Z @ 0x1802D4D70 (-Compare@TilesToMigrateComparator@@SAHAEBU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     GetApplicationIdOfTile @ 0x1802D5100 (GetApplicationIdOfTile.c)
 *     GetMigrationTargets @ 0x1802D5494 (GetMigrationTargets.c)
 *     ?PinTileToLockScreenView@LockTdlHelper@@CAJPEAUITileManager@@PEAUITileViewInformation@@PEAUITileInfo@@I@Z @ 0x1802D78B4 (-PinTileToLockScreenView@LockTdlHelper@@CAJPEAUITileManager@@PEAUITileViewInformation@@PEAUITile.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@IUTilesToMigrateComparator@@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@std@@@std@@@2@0@Z @ 0x1802D8FAC (-erase@-$_Tree@V-$_Tmap_traits@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x1802DEAB8 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=13
void LockTdlHelper::MigrateLockScreenTiles(void)
{
  int MigrationTargets; // eax
  __int64 v1; // rcx
  int v2; // eax
  __int64 v3; // rbx
  int v4; // eax
  int v5; // eax
  struct IVisualElementEnumerator *v6; // rbx
  int v7; // eax
  struct IVisualElementEnumerator *v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  char v12; // si
  wchar_t v13; // r14
  const wchar_t *v14; // rax
  _QWORD *v15; // rbx
  const wchar_t *v16; // rdi
  bool v17; // sf
  bool v18; // cl
  unsigned int v19; // r9d
  int v20; // eax
  int v21; // eax
  int v22[4]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v23; // [rsp+30h] [rbp-D8h]
  struct ITileManager *v24; // [rsp+38h] [rbp-D0h] BYREF
  struct IVisualElementEnumerator *v25; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+48h] [rbp-C0h] BYREF
  struct ITileViewInformation *v27; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  void *v29[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v30[4]; // [rsp+78h] [rbp-90h] BYREF
  __int16 v31; // [rsp+98h] [rbp-70h]
  __int64 v32; // [rsp+A8h] [rbp-60h]
  __int64 v33; // [rsp+B0h] [rbp-58h]
  wchar_t v34[32]; // [rsp+B8h] [rbp-50h] BYREF
  struct ITileInfo *v35[2]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v29[2] = (void *)-2LL;
  v29[1] = 0LL;
  v29[0] = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>>::_Buyheadnode();
  v30[3] = 7LL;
  v30[2] = 0LL;
  LOWORD(v30[0]) = 0;
  v33 = 7LL;
  v32 = 0LL;
  v31 = 0;
  MigrationTargets = GetMigrationTargets((__int64)v29, (__int64)v30);
  if ( MigrationTargets < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5B3,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)MigrationTargets);
    __debugbreak();
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v2 = TileDataLayerProvider_CreateInstance(v1, &v28);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5B7,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  v3 = v28;
  v4 = (*(__int64 (__fastcall **)(__int64, struct IVisualElementEnumerator **))(*(_QWORD *)v28 + 24LL))(v28, &v25);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5BA,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v5 = (*(__int64 (__fastcall **)(__int64, struct ITileManager **))(*(_QWORD *)v3 + 32LL))(v3, &v24);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5BD,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  LockTdlHelper::ClearLockScreenView(v25, v24);
  v27 = 0LL;
  v22[2] = -2138850878;
  v22[3] = 1187615422;
  v23 = 0x6AB7CF37294BDC82LL;
  v6 = v25;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v7 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, int *, struct ITileViewInformation **))(*(_QWORD *)v6 + 64LL))(
         v6,
         &v22[2],
         &v27);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5C3,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v35[0] = (struct ITileInfo *)0x4F5A4F5B46C4E56DLL;
  v35[1] = (struct ITileInfo *)0xFED5DFD924B9B2B9LL;
  *(_QWORD *)&v22[2] = 0LL;
  v8 = v25;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22[2]);
  v9 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, struct ITileInfo **, int *))(*(_QWORD *)v8 + 32LL))(
         v8,
         v35,
         &v22[2]);
  if ( v9 >= 0 )
  {
    v35[0] = 0LL;
    while ( 1 )
    {
      v10 = *(_QWORD *)&v22[2];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
      if ( (*(int (__fastcall **)(__int64, struct ITileInfo **))(*(_QWORD *)v10 + 24LL))(v10, v35) < 0 || !v35[0] )
        break;
      LODWORD(v26) = 0;
      v11 = (*(__int64 (__fastcall **)(struct ITileInfo *, __int64 *))(*(_QWORD *)v35[0] + 48LL))(v35[0], &v26);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5DD,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v11);
      if ( (_DWORD)v26 )
      {
        GetApplicationIdOfTile((__int64)v34, (__int64)v35[0]);
        v12 = 0;
        v13 = 0;
        v14 = (const wchar_t *)v29[0];
        v15 = (_QWORD *)*((_QWORD *)v29[0] + 1);
        v16 = (const wchar_t *)v29[0];
        if ( *((_BYTE *)v15 + 25) )
          goto LABEL_26;
        do
        {
          if ( TilesToMigrateComparator::Compare((const wchar_t *)v15 + 16, v34) >= 0 )
          {
            v16 = (const wchar_t *)v15;
            v15 = (_QWORD *)*v15;
          }
          else
          {
            v15 = (_QWORD *)v15[2];
          }
        }
        while ( !*((_BYTE *)v15 + 25) );
        v14 = (const wchar_t *)v29[0];
        if ( v16 == v29[0]
          || (v17 = TilesToMigrateComparator::Compare(v34, v16 + 16) < 0, v14 = (const wchar_t *)v29[0], v17) )
        {
LABEL_26:
          v16 = v14;
        }
        if ( v16 != v14 )
        {
          v13 = v16[48];
          v12 = 1;
        }
        v18 = TilesToMigrateComparator::Compare((const wchar_t *)v30, v34) == 0;
        if ( v12 || v18 )
        {
          v19 = 0;
          if ( v12 )
            v19 = v13 + 1;
          if ( v18 )
            v19 |= 0x10000u;
          v20 = LockTdlHelper::PinTileToLockScreenView(v24, v27, v35[0], v19);
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x5F8,
              (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
              (const char *)(unsigned int)v20);
        }
        std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v34);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5D7,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22[2]);
  v21 = (*(__int64 (__fastcall **)(struct ITileManager *, struct ITileViewInformation *))(*(_QWORD *)v24 + 80LL))(
          v24,
          v27);
  if ( v21 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5FF,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v30);
  std::_Tree<std::_Tmap_traits<std::pair<std::wstring,std::wstring>,unsigned int,TilesToMigrateComparator,std::allocator<std::pair<std::pair<std::wstring,std::wstring> const,unsigned int>>,0>>::erase(
    v29,
    &v28,
    *(_QWORD *)v29[0],
    v29[0]);
  operator delete(v29[0]);
}
