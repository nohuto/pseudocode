/*
 * XREFs of ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x18026A664
 * Callers:
 *     ?MigrateLockScreenInfo@LockTdlHelper@@SAJXZ @ 0x18026AC70 (-MigrateLockScreenInfo@LockTdlHelper@@SAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18008944C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18015D3E4 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ?GetAvailableStatusApps@LockTdlHelper@@QEAA?BV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@_N@Z @ 0x18015D890 (-GetAvailableStatusApps@LockTdlHelper@@QEAA-BV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allo.c)
 *     ?GetPinnedApps@LockTdlHelper@@QEAA?BV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@XZ @ 0x18015D8C4 (-GetPinnedApps@LockTdlHelper@@QEAA-BV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULo.c)
 *     ?_Tidy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXXZ @ 0x18015EBBC (-_Tidy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18026774C (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??1LockTdlHelper@@QEAA@XZ @ 0x180267A14 (--1LockTdlHelper@@QEAA@XZ.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z @ 0x180267A4C (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QEAAAEAH$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180267AEC (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HUcase_insensitive_less@@.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QEAAAEAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180267BB0 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HUcase_insen_ea_180267BB0.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@Ucase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@2@@std@@QEAAAEAULockScreenAppData@LockTdlHelper@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180267C74 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@ULockScreenAppData@LockTd.c)
 *     ?FindAppDataForDetailedStatus@LockTdlHelper@@QEAA?BULockScreenAppData@1@XZ @ 0x180268990 (-FindAppDataForDetailedStatus@LockTdlHelper@@QEAA-BULockScreenAppData@1@XZ.c)
 *     ?FindAppDataForQuickStatusSlot@LockTdlHelper@@QEAA?BULockScreenAppData@1@H@Z @ 0x1802689E0 (-FindAppDataForQuickStatusSlot@LockTdlHelper@@QEAA-BULockScreenAppData@1@H@Z.c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180269358 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 *     ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x18026B390 (-PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@XZ @ 0x18026BFB8 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_18026BFB8.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@PEAX@2@XZ @ 0x18026C034 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_18026C034.c)
 *     ?_Eqrange@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@std@@V12@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18026C2F4 (-_Eqrange@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@0@Z @ 0x18026CCD4 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HUc.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@Ucase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@std@@@2@0@Z @ 0x18026D0C8 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@ULo.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18026D5D8 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HUca.c)
 */

// Hidden C++ exception states: #wind=21
void __fastcall LockTdlHelper::MigrateLockScreenDefaults(__int64 a1, __int64 a2)
{
  char v2; // di
  int v3; // eax
  LockTdlHelper::LockScreenAppData *i; // rbx
  __int64 **v5; // r8
  __int64 *v6; // r9
  __int64 *v7; // rax
  __int64 *v8; // rcx
  __int64 *j; // rcx
  LockTdlHelper::LockScreenAppData *k; // rbx
  __int64 v11; // rax
  LockTdlHelper::LockScreenAppData *m; // rbx
  __int64 v13; // rax
  LockTdlHelper::LockScreenAppData *AppDataForDetailedStatus; // rax
  __int64 v15; // rcx
  char v16; // bl
  __int64 *v17; // rbx
  int v18; // esi
  LockTdlHelper::LockScreenAppData *AppDataForQuickStatusSlot; // rax
  __int64 v20; // rcx
  bool v21; // di
  __int64 *v22; // rax
  __int64 *n; // rax
  int v24[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v25[3]; // [rsp+30h] [rbp-D8h] BYREF
  void *v26[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+58h] [rbp-B0h]
  _QWORD v28[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+78h] [rbp-90h]
  __int128 v30; // [rsp+88h] [rbp-80h]
  __int128 v31; // [rsp+98h] [rbp-70h]
  __int128 v32; // [rsp+A8h] [rbp-60h]
  __int128 v33; // [rsp+B8h] [rbp-50h]
  __int64 v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D8h] [rbp-30h]
  _BYTE v36[16]; // [rsp+E0h] [rbp-28h] BYREF
  LockTdlHelper::LockScreenAppData *v37; // [rsp+F0h] [rbp-18h] BYREF
  LockTdlHelper::LockScreenAppData *v38; // [rsp+F8h] [rbp-10h]
  _OWORD v39[11]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v40[176]; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  v35 = -2LL;
  v2 = 0;
  v27 = 0;
  v25[0] = 0LL;
  *(_QWORD *)v24 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,int>>>::_Buyheadnode(a1, a2);
  std::wstring::wstring((__int64)&v37);
  *(_DWORD *)std::map<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>>::operator[](
               (__int64 *)v24,
               &v37) = 1;
  std::wstring::_Tidy(&v37, 1, 0LL);
  std::wstring::wstring((__int64)&v37);
  *(_DWORD *)std::map<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>>::operator[](
               (__int64 *)v24,
               &v37) = 65538;
  std::wstring::_Tidy(&v37, 1, 0LL);
  std::wstring::wstring((__int64)&v37);
  *(_DWORD *)std::map<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>>::operator[](
               (__int64 *)v24,
               &v37) = 3;
  std::wstring::_Tidy(&v37, 1, 0LL);
  std::wstring::wstring((__int64)&v37);
  *(_DWORD *)std::map<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>>::operator[](
               (__int64 *)v24,
               &v37) = 4;
  std::wstring::_Tidy(&v37, 1, 0LL);
  LOBYTE(v28[0]) = 0;
  v28[1] = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v3 = LockTdlHelper::Initialize((LockTdlHelper *)v28);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1380LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  LockTdlHelper::GetPinnedApps((__int64)v28, &v37);
  for ( i = v37; i != v38; i = (LockTdlHelper::LockScreenAppData *)((char *)i + 176) )
  {
    v5 = (__int64 **)std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::_Eqrange(
                       v24,
                       v36,
                       (char *)i + 96);
    v6 = v5[1];
    v7 = *v5;
    while ( v7 != v6 )
    {
      if ( !*((_BYTE *)v7 + 25) )
      {
        v8 = (__int64 *)v7[2];
        if ( *((_BYTE *)v8 + 25) )
        {
          for ( j = (__int64 *)v7[1]; !*((_BYTE *)j + 25) && v7 == (__int64 *)j[2]; j = (__int64 *)j[1] )
            v7 = j;
          v7 = j;
        }
        else
        {
          do
          {
            v7 = v8;
            v8 = (__int64 *)*v8;
          }
          while ( !*((_BYTE *)v8 + 25) );
        }
      }
    }
    std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
      v24,
      &v25[1],
      *v5,
      v6);
  }
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)&v37);
  v26[0] = 0LL;
  v26[1] = 0LL;
  v26[0] = (void *)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,LockTdlHelper::LockScreenAppData>>>::_Buyheadnode();
  LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v39);
  LockTdlHelper::GetAvailableStatusApps((__int64)v28, &v37, 1);
  for ( k = v37; k != v38; k = (LockTdlHelper::LockScreenAppData *)((char *)k + 176) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::find(
      v24,
      &v25[1],
      (char *)k + 96);
    if ( v25[1] != *(_QWORD *)v24 && *(_WORD *)(v25[1] + 64LL) )
    {
      v11 = std::map<std::wstring,LockTdlHelper::LockScreenAppData,case_insensitive_less,std::allocator<std::pair<std::wstring const,LockTdlHelper::LockScreenAppData>>>::operator[](
              (__int64 *)v26,
              (_QWORD *)(v25[1] + 32LL));
      LockTdlHelper::LockScreenAppData::operator=(v11, (__int64)k);
    }
  }
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)&v37);
  LockTdlHelper::GetAvailableStatusApps((__int64)v28, &v37, 0);
  for ( m = v37; m != v38; m = (LockTdlHelper::LockScreenAppData *)((char *)m + 176) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::find(
      v24,
      &v25[1],
      (char *)m + 96);
    if ( v25[1] != *(_QWORD *)v24 && (*(_DWORD *)(v25[1] + 64LL) & 0x10000) != 0 )
    {
      LockTdlHelper::LockScreenAppData::operator=((__int64)v39, (__int64)m);
      break;
    }
  }
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)&v37);
  v13 = *(_QWORD *)&v39[0] - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v39[0] == *(_QWORD *)&GUID_NULL.Data1 )
    v13 = *((_QWORD *)&v39[0] + 1) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v13 )
    goto LABEL_35;
  AppDataForDetailedStatus = LockTdlHelper::FindAppDataForDetailedStatus(
                               (__int64)v28,
                               (LockTdlHelper::LockScreenAppData *)v40);
  v2 = 1;
  v27 = 1;
  v15 = *(_QWORD *)AppDataForDetailedStatus - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)AppDataForDetailedStatus == *(_QWORD *)&GUID_NULL.Data1 )
    v15 = *((_QWORD *)AppDataForDetailedStatus + 1) - *(_QWORD *)GUID_NULL.Data4;
  v16 = 1;
  if ( v15 )
LABEL_35:
    v16 = 0;
  if ( (v2 & 1) != 0 )
    LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v40);
  if ( v16 )
  {
    *(_OWORD *)&v25[1] = v39[0];
    LockTdlHelper::PinAppToSlot((LockTdlHelper *)v28, (struct _GUID *)&v25[1], 0, 0);
  }
  v17 = *(__int64 **)v26[0];
  while ( v17 != v26[0] )
  {
    v18 = *(unsigned __int16 *)std::map<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>>::operator[](
                                 (__int64 *)v24,
                                 v17 + 4);
    AppDataForQuickStatusSlot = LockTdlHelper::FindAppDataForQuickStatusSlot(
                                  (__int64)v28,
                                  (LockTdlHelper::LockScreenAppData *)v40,
                                  v18 - 1);
    v20 = *(_QWORD *)AppDataForQuickStatusSlot - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)AppDataForQuickStatusSlot == *(_QWORD *)&GUID_NULL.Data1 )
      v20 = *((_QWORD *)AppDataForQuickStatusSlot + 1) - *(_QWORD *)GUID_NULL.Data4;
    v21 = v20 == 0;
    LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v40);
    if ( v21 )
    {
      *(_OWORD *)&v25[1] = *((_OWORD *)v17 + 4);
      LockTdlHelper::PinAppToSlot((LockTdlHelper *)v28, (struct _GUID *)&v25[1], v18 - 1, 1);
    }
    if ( !*((_BYTE *)v17 + 25) )
    {
      v22 = (__int64 *)v17[2];
      if ( *((_BYTE *)v22 + 25) )
      {
        for ( n = (__int64 *)v17[1]; !*((_BYTE *)n + 25) && v17 == (__int64 *)n[2]; n = (__int64 *)n[1] )
          v17 = n;
        v17 = n;
      }
      else
      {
        do
        {
          v17 = v22;
          v22 = (__int64 *)*v22;
        }
        while ( !*((_BYTE *)v22 + 25) );
      }
    }
  }
  LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v39);
  std::_Tree<std::_Tmap_traits<std::wstring,LockTdlHelper::LockScreenAppData,case_insensitive_less,std::allocator<std::pair<std::wstring const,LockTdlHelper::LockScreenAppData>>,0>>::erase(
    v26,
    &v25[1],
    *(_QWORD *)v26[0],
    v26[0]);
  operator delete(v26[0]);
  LockTdlHelper::~LockTdlHelper((LockTdlHelper *)v28);
  std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
    v24,
    &v25[1],
    **(_QWORD **)v24,
    *(_QWORD *)v24);
  operator delete(*(void **)v24);
}
