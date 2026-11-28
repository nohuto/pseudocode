/*
 * XREFs of ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@Ucase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@2@@std@@QEAAAEAULockScreenAppData@LockTdlHelper@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18027FA34
 * Callers:
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x18028248C (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??RCaseInsensitiveWStringCompare@DataModel@SystemSettings@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A5DB0 (--RCaseInsensitiveWStringCompare@DataModel@SystemSettings@@QEBA_NAEBV-$basic_string@GU-$char_tra.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??$_Buynode@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@PEAX@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@1@@Z @ 0x18027E1E8 (--$_Buynode@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@ULockScreenApp.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@Ucase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@PEAX@1@@Z @ 0x18027E7FC (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@ULo.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@$$QEAU01@@Z @ 0x18027F1E4 (--0LockScreenAppData@LockTdlHelper@@QEAA@$$QEAU01@@Z.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18027F27C (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<std::wstring,LockTdlHelper::LockScreenAppData,case_insensitive_less,std::allocator<std::pair<std::wstring const,LockTdlHelper::LockScreenAppData>>>::operator[](
        __int64 *a1,
        const wchar_t *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  LockTdlHelper::LockScreenAppData *v6; // rdi
  __int64 v7; // rax
  __int64 v9[2]; // [rsp+30h] [rbp-1B8h] BYREF
  void *v10[4]; // [rsp+40h] [rbp-1A8h] BYREF
  void *v11[22]; // [rsp+60h] [rbp-188h] BYREF
  void *v12[22]; // [rsp+110h] [rbp-D8h] BYREF

  v9[1] = -2LL;
  v4 = *a1;
  v5 = *(_QWORD *)(*a1 + 8);
  while ( !*(_BYTE *)(v5 + 25) )
  {
    if ( SystemSettings::DataModel::CaseInsensitiveWStringCompare::operator()((__int64)a1, v5 + 32, a2) )
    {
      v5 = *(_QWORD *)(v5 + 16);
    }
    else
    {
      v4 = v5;
      v5 = *(_QWORD *)v5;
    }
  }
  if ( v4 == *a1
    || SystemSettings::DataModel::CaseInsensitiveWStringCompare::operator()(
         (__int64)a1,
         (__int64)a2,
         (const wchar_t *)(v4 + 32)) )
  {
    v6 = LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v12);
    std::wstring::wstring(v10);
    LockTdlHelper::LockScreenAppData::LockScreenAppData((__int64)v11, (__int64)v6);
    v7 = std::_Tree_buy<std::pair<std::wstring const,LockTdlHelper::LockScreenAppData>>::_Buynode<std::pair<std::wstring,LockTdlHelper::LockScreenAppData>>(
           (__int64)a1,
           v10);
    std::_Tree<std::_Tmap_traits<std::wstring,LockTdlHelper::LockScreenAppData,case_insensitive_less,std::allocator<std::pair<std::wstring const,LockTdlHelper::LockScreenAppData>>,0>>::_Insert_hint<std::pair<std::wstring const,LockTdlHelper::LockScreenAppData> &,std::_Tree_node<std::pair<std::wstring const,LockTdlHelper::LockScreenAppData>,void *> *>(
      a1,
      v9,
      v4,
      (const wchar_t *)(v7 + 32),
      v7);
    v4 = v9[0];
    LockTdlHelper::LockScreenAppData::~LockScreenAppData(v11);
    std::wstring::_Tidy(v10, 1, 0LL);
    LockTdlHelper::LockScreenAppData::~LockScreenAppData(v12);
  }
  return v4 + 64;
}
