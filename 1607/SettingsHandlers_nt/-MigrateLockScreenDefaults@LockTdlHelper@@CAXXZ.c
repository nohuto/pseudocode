/*
 * XREFs of ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x1802D6A90
 * Callers:
 *     ?MigrateLockScreenInfo@LockTdlHelper@@SAJXZ @ 0x1802D70A0 (-MigrateLockScreenInfo@LockTdlHelper@@SAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18018C6A0 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ?GetAvailableStatusApps@LockTdlHelper@@QEAA?BV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@_N@Z @ 0x18018CB78 (-GetAvailableStatusApps@LockTdlHelper@@QEAA-BV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allo.c)
 *     ?GetPinnedApps@LockTdlHelper@@QEAA?BV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@XZ @ 0x18018CBAC (-GetPinnedApps@LockTdlHelper@@QEAA-BV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULo.c)
 *     ?_Tidy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXXZ @ 0x18018DF58 (-_Tidy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x1802D3B38 (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??1LockTdlHelper@@QEAA@XZ @ 0x1802D3DDC (--1LockTdlHelper@@QEAA@XZ.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z @ 0x1802D3EB4 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QEAAAEAH$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1802D3F54 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HUcase_insensitive_less@@.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QEAAAEAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1802D4018 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HUcase_insen_ea_1802D4018.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@Ucase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@2@@std@@QEAAAEAULockScreenAppData@LockTdlHelper@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1802D40DC (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@ULockScreenAppData@LockTd.c)
 *     ?FindAppDataForDetailedStatus@LockTdlHelper@@QEAA?BULockScreenAppData@1@XZ @ 0x1802D4DD4 (-FindAppDataForDetailedStatus@LockTdlHelper@@QEAA-BULockScreenAppData@1@XZ.c)
 *     ?FindAppDataForQuickStatusSlot@LockTdlHelper@@QEAA?BULockScreenAppData@1@H@Z @ 0x1802D4E24 (-FindAppDataForQuickStatusSlot@LockTdlHelper@@QEAA-BULockScreenAppData@1@H@Z.c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x1802D572C (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 *     ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x1802D7768 (-PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@XZ @ 0x1802D83A8 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_1802D83A8.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@PEAX@2@XZ @ 0x1802D8424 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_1802D8424.c)
 *     ?_Eqrange@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@std@@V12@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802D86A4 (-_Eqrange@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocat_ea_1802D86A4.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@0@Z @ 0x1802D939C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HUc.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@Ucase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@std@@@2@0@Z @ 0x1802D9790 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@ULo.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802D9CA0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HUca.c)
 */

// Hidden C++ exception states: #wind=21
void __fastcall LockTdlHelper::MigrateLockScreenDefaults(__int64 a1, __int64 a2)
{
  char v2; // di
  int v3; // eax
  LockTdlHelper::LockScreenAppData *i; // rbx
  __int64 *v5; // rax
  __int64 *v6; // rcx
  __int64 *j; // rcx
  LockTdlHelper::LockScreenAppData *k; // rbx
  __int64 v9; // rax
  LockTdlHelper::LockScreenAppData *m; // rbx
  __int64 v11; // rax
  LockTdlHelper::LockScreenAppData *AppDataForDetailedStatus; // rax
  __int64 v13; // rcx
  char v14; // bl
  __int64 *v15; // rbx
  int v16; // esi
  LockTdlHelper::LockScreenAppData *AppDataForQuickStatusSlot; // rax
  __int64 v18; // rcx
  bool v19; // di
  __int64 *v20; // rax
  __int64 *n; // rax
  int v22[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v23; // [rsp+30h] [rbp-D8h]
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  void *v25[2]; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+50h] [rbp-B8h]
  struct _GUID v27; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v28[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+78h] [rbp-90h]
  __int128 v30; // [rsp+88h] [rbp-80h]
  __int128 v31; // [rsp+98h] [rbp-70h]
  __int128 v32; // [rsp+A8h] [rbp-60h]
  __int128 v33; // [rsp+B8h] [rbp-50h]
  __int64 v34; // [rsp+C8h] [rbp-40h]
  int v35; // [rsp+D0h] [rbp-38h]
  __int64 v36; // [rsp+D8h] [rbp-30h]
  LockTdlHelper::LockScreenAppData *v37; // [rsp+E0h] [rbp-28h] BYREF
  LockTdlHelper::LockScreenAppData *v38; // [rsp+E8h] [rbp-20h]
  _OWORD v39[11]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v40[176]; // [rsp+1B8h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  v36 = -2LL;
  v2 = 0;
  v26 = 0;
  v23 = 0LL;
  *(_QWORD *)v22 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,int>>>::_Buyheadnode(a1, a2);
  std::wstring::wstring(
    (__int64)&v37,
    (__int64)L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe!microsoft.windowslive.mail");
  *(_DWORD *)std::map<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>>::operator[](
               (__int64 *)v22,
               (__int64)&v37) = 1;
  std::wstring::_Tidy(&v37, 1, 0LL);
  std::wstring::wstring(
    (__int64)&v37,
    (__int64)L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe!microsoft.windowslive.calendar");
  *(_DWORD *)std::map<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>>::operator[](
               (__int64 *)v22,
               (__int64)&v37) = 65538;
  std::wstring::_Tidy(&v37, 1, 0LL);
  std::wstring::wstring((__int64)&v37, (__int64)L"Microsoft.CommsPhone_8wekyb3d8bbwe!App");
  *(_DWORD *)std::map<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>>::operator[](
               (__int64 *)v22,
               (__int64)&v37) = 3;
  std::wstring::_Tidy(&v37, 1, 0LL);
  std::wstring::wstring(
    (__int64)&v37,
    (__int64)L"Microsoft.Messaging_8wekyb3d8bbwe!x27e26f40ye031y48a6yb130yd1f20388991ax");
  *(_DWORD *)std::map<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>>::operator[](
               (__int64 *)v22,
               (__int64)&v37) = 4;
  std::wstring::_Tidy(&v37, 1, 0LL);
  LOBYTE(v28[0]) = 0;
  v28[1] = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0;
  v3 = LockTdlHelper::Initialize((LockTdlHelper *)v28);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x57D,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  LockTdlHelper::GetPinnedApps((__int64)v28, &v37);
  for ( i = v37; i != v38; i = (LockTdlHelper::LockScreenAppData *)((char *)i + 176) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::_Eqrange(
      v22,
      &v27,
      (char *)i + 96);
    v5 = *(__int64 **)&v27.Data1;
    while ( v5 != *(__int64 **)v27.Data4 )
    {
      if ( !*((_BYTE *)v5 + 25) )
      {
        v6 = (__int64 *)v5[2];
        if ( *((_BYTE *)v6 + 25) )
        {
          for ( j = (__int64 *)v5[1]; !*((_BYTE *)j + 25) && v5 == (__int64 *)j[2]; j = (__int64 *)j[1] )
            v5 = j;
          v5 = j;
        }
        else
        {
          do
          {
            v5 = v6;
            v6 = (__int64 *)*v6;
          }
          while ( !*((_BYTE *)v6 + 25) );
        }
      }
    }
    std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
      v22,
      &v24,
      *(_QWORD *)&v27.Data1,
      *(_QWORD *)v27.Data4);
  }
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)&v37);
  v25[0] = 0LL;
  v25[1] = 0LL;
  v25[0] = (void *)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,LockTdlHelper::LockScreenAppData>>>::_Buyheadnode();
  LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v39);
  LockTdlHelper::GetAvailableStatusApps((__int64)v28, &v37, 1);
  for ( k = v37; k != v38; k = (LockTdlHelper::LockScreenAppData *)((char *)k + 176) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::find(
      v22,
      &v24,
      (char *)k + 96);
    if ( v24 != *(_QWORD *)v22 && *(_WORD *)(v24 + 64) )
    {
      v9 = std::map<std::wstring,LockTdlHelper::LockScreenAppData,case_insensitive_less,std::allocator<std::pair<std::wstring const,LockTdlHelper::LockScreenAppData>>>::operator[](
             (__int64 *)v25,
             v24 + 32);
      LockTdlHelper::LockScreenAppData::operator=(v9, (__int64)k);
    }
  }
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)&v37);
  LockTdlHelper::GetAvailableStatusApps((__int64)v28, &v37, 0);
  for ( m = v37; m != v38; m = (LockTdlHelper::LockScreenAppData *)((char *)m + 176) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::find(
      v22,
      &v24,
      (char *)m + 96);
    if ( v24 != *(_QWORD *)v22 && (*(_DWORD *)(v24 + 64) & 0x10000) != 0 )
    {
      LockTdlHelper::LockScreenAppData::operator=((__int64)v39, (__int64)m);
      break;
    }
  }
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)&v37);
  v11 = *(_QWORD *)&v39[0] - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v39[0] == *(_QWORD *)&GUID_NULL.Data1 )
    v11 = *((_QWORD *)&v39[0] + 1) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v11 )
    goto LABEL_35;
  AppDataForDetailedStatus = LockTdlHelper::FindAppDataForDetailedStatus(
                               (__int64)v28,
                               (LockTdlHelper::LockScreenAppData *)v40);
  v2 = 1;
  v26 = 1;
  v13 = *(_QWORD *)AppDataForDetailedStatus - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)AppDataForDetailedStatus == *(_QWORD *)&GUID_NULL.Data1 )
    v13 = *((_QWORD *)AppDataForDetailedStatus + 1) - *(_QWORD *)GUID_NULL.Data4;
  v14 = 1;
  if ( v13 )
LABEL_35:
    v14 = 0;
  if ( (v2 & 1) != 0 )
    LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v40);
  if ( v14 )
  {
    v27 = (struct _GUID)v39[0];
    LockTdlHelper::PinAppToSlot((LockTdlHelper *)v28, &v27, 0, 0);
  }
  v15 = *(__int64 **)v25[0];
  while ( v15 != v25[0] )
  {
    v16 = *(unsigned __int16 *)std::map<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>>::operator[](
                                 (__int64 *)v22,
                                 (__int64)(v15 + 4));
    AppDataForQuickStatusSlot = LockTdlHelper::FindAppDataForQuickStatusSlot(
                                  (__int64)v28,
                                  (LockTdlHelper::LockScreenAppData *)v40,
                                  v16 - 1);
    v18 = *(_QWORD *)AppDataForQuickStatusSlot - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)AppDataForQuickStatusSlot == *(_QWORD *)&GUID_NULL.Data1 )
      v18 = *((_QWORD *)AppDataForQuickStatusSlot + 1) - *(_QWORD *)GUID_NULL.Data4;
    v19 = v18 == 0;
    LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v40);
    if ( v19 )
    {
      v27 = (struct _GUID)*((_OWORD *)v15 + 4);
      LockTdlHelper::PinAppToSlot((LockTdlHelper *)v28, &v27, v16 - 1, 1);
    }
    if ( !*((_BYTE *)v15 + 25) )
    {
      v20 = (__int64 *)v15[2];
      if ( *((_BYTE *)v20 + 25) )
      {
        for ( n = (__int64 *)v15[1]; !*((_BYTE *)n + 25) && v15 == (__int64 *)n[2]; n = (__int64 *)n[1] )
          v15 = n;
        v15 = n;
      }
      else
      {
        do
        {
          v15 = v20;
          v20 = (__int64 *)*v20;
        }
        while ( !*((_BYTE *)v20 + 25) );
      }
    }
  }
  LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v39);
  std::_Tree<std::_Tmap_traits<std::wstring,LockTdlHelper::LockScreenAppData,case_insensitive_less,std::allocator<std::pair<std::wstring const,LockTdlHelper::LockScreenAppData>>,0>>::erase(
    v25,
    &v24,
    *(_QWORD *)v25[0],
    v25[0]);
  operator delete(v25[0]);
  LockTdlHelper::~LockTdlHelper((LockTdlHelper *)v28);
  std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
    v22,
    &v24,
    **(_QWORD **)v22,
    *(_QWORD *)v22);
  operator delete(*(void **)v22);
}
