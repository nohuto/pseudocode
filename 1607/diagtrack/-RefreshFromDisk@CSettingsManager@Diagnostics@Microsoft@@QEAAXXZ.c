/*
 * XREFs of ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180034F70
 * Callers:
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180030D58 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180032A48 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180032F94 (-ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?GetPushNotificationSettings@CSettingsManager@Diagnostics@Microsoft@@AEAA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x1800334DC (-GetPushNotificationSettings@CSettingsManager@Diagnostics@Microsoft@@AEAA_NAEAV-$basic_string@GU.c)
 *     ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003488C (-LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?swap@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXAEAV12@@Z @ 0x180036088 (-swap@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$u.c)
 *     ??$_Insert@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@U_Nil@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@1@U_Nil@1@@Z @ 0x180036474 (--$_Insert@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_p.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@@Z @ 0x1800368CC (-erase@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180036A38 (-clear@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800379D0 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18004F29C (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::CSettingsManager::RefreshFromDisk(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // eax
  __int64 v5; // r9
  _QWORD *v6; // rbx
  _QWORD *v7; // r8
  int AllSettingsFiles; // esi
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  const GUID *v11; // r8
  const GUID *v12; // r9
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  char v15; // al
  int v16; // eax
  unsigned int v17; // eax
  __int64 ***v18; // rdi
  __int64 **i; // rbx
  int cData; // [rsp+28h] [rbp-E0h]
  char v21; // [rsp+48h] [rbp-C0h] BYREF
  char v22; // [rsp+49h] [rbp-BFh] BYREF
  char v23; // [rsp+4Ah] [rbp-BEh] BYREF
  char *v24; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h]
  char *v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h]
  char *v28; // [rsp+70h] [rbp-98h] BYREF
  __int64 v29; // [rsp+78h] [rbp-90h]
  char *v30; // [rsp+80h] [rbp-88h] BYREF
  char v31; // [rsp+88h] [rbp-80h]
  __int64 v32; // [rsp+90h] [rbp-78h]
  _QWORD *v33; // [rsp+98h] [rbp-70h]
  _BYTE v34[8]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v35[16]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v36[4]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v37[4]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v38[4]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v39[3]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v40; // [rsp+130h] [rbp+28h]
  _QWORD v41[3]; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int64 v42; // [rsp+150h] [rbp+48h]
  _QWORD v43[3]; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int64 v44; // [rsp+170h] [rbp+68h]
  _BYTE pData[32]; // [rsp+178h] [rbp+70h] BYREF
  char *v46; // [rsp+198h] [rbp+90h]
  __int64 v47; // [rsp+1A0h] [rbp+98h]
  char *v48; // [rsp+1A8h] [rbp+A0h]
  __int64 v49; // [rsp+1B0h] [rbp+A8h]
  char *v50; // [rsp+1B8h] [rbp+B0h]
  __int64 v51; // [rsp+1C0h] [rbp+B8h]
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v32 = -2LL;
  v44 = 7LL;
  v43[2] = 0LL;
  LOWORD(v43[0]) = 0;
  v42 = 7LL;
  v41[2] = 0LL;
  LOWORD(v41[0]) = 0;
  v40 = 7LL;
  v39[2] = 0LL;
  LOWORD(v39[0]) = 0;
  Microsoft::Diagnostics::CSettingsManager::GetPushNotificationSettings(
    (__int64)this,
    (__int64)v43,
    (__int64)v41,
    (__int64)v39);
  v24 = (char *)this + 200;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 200));
  std::_Check_C_return(v2);
  LOBYTE(v25) = 1;
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::clear((char *)this + 24);
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<std::wstring>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<std::wstring>>>,0>>::clear((char *)this + 40);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v24);
  v26 = (char *)this + 624;
  v3 = _Mtx_lock((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 624));
  std::_Check_C_return(v3);
  LOBYTE(v27) = 1;
  if ( (char *)this + 768 != (char *)this + 704 )
  {
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::swap(
      (char *)this + 704,
      (char *)this + 768);
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::clear((char *)this + 704);
  }
  std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::clear((char *)this + 704);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v26);
  v28 = (char *)this + 624;
  v4 = _Mtx_lock((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 624));
  std::_Check_C_return(v4);
  LOBYTE(v29) = 1;
  v6 = (_QWORD *)*((_QWORD *)this + 97);
LABEL_4:
  v6 = (_QWORD *)*v6;
  while ( 1 )
  {
    v33 = (_QWORD *)*((_QWORD *)this + 97);
    if ( v6 == v33 )
      break;
    if ( *(_BYTE *)(v6[6] + 162LL) )
      goto LABEL_4;
    LOBYTE(v5) = v21;
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::_Insert<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>,std::_Nil>(
      (char *)this + 704,
      v35,
      v6 + 2,
      v5);
    v7 = v6;
    v6 = (_QWORD *)*v6;
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::erase(
      (char *)this + 768,
      v34,
      v7);
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v28);
  AllSettingsFiles = Microsoft::Diagnostics::CSettingsManager::LoadAllSettingsFiles(this);
  _InterlockedExchange64((volatile __int64 *)this + 110, *((_QWORD *)this + 112));
  _InterlockedExchange64((volatile __int64 *)this + 111, *((_QWORD *)this + 113));
  *((_QWORD *)this + 112) = 0LL;
  *((_QWORD *)this + 113) = 0LL;
  std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::clear((char *)this + 768);
  if ( (dword_1801CF070 & 4) == 0 )
  {
    v22 = 0;
LABEL_12:
    v23 = 0;
    goto LABEL_13;
  }
  v22 = 1;
  if ( !*((_BYTE *)this + 913) )
    goto LABEL_12;
  v23 = 1;
LABEL_13:
  v21 = 0;
  v38[3] = 7LL;
  v38[2] = 0LL;
  LOWORD(v38[0]) = 0;
  v37[3] = 7LL;
  v37[2] = 0LL;
  LOWORD(v37[0]) = 0;
  v36[3] = 7LL;
  v36[2] = 0LL;
  LOWORD(v36[0]) = 0;
  Microsoft::Diagnostics::CSettingsManager::GetPushNotificationSettings(
    (__int64)this,
    (__int64)v38,
    (__int64)v37,
    (__int64)v36);
  v9 = v43;
  if ( v44 >= 8 )
    v9 = (_QWORD *)v43[0];
  if ( (unsigned int)_o__wcsicmp(v9) )
    goto LABEL_36;
  v13 = v41;
  if ( v42 >= 8 )
    v13 = (_QWORD *)v41[0];
  if ( (unsigned int)_o__wcsicmp(v13) )
    goto LABEL_36;
  v14 = v39;
  if ( v40 >= 8 )
    v14 = (_QWORD *)v39[0];
  if ( (unsigned int)_o__wcsicmp(v14) )
  {
LABEL_36:
    v15 = 1;
    v21 = 1;
  }
  else
  {
    v15 = v21;
  }
  if ( !v22 || v23 || v15 )
  {
    if ( (unsigned int)hProvider > 4 )
    {
      v10 = 0x10000LL;
      if ( (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        v46 = &v22;
        v47 = 1LL;
        v48 = &v23;
        v49 = 1LL;
        v50 = &v21;
        v51 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016CB36, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    LOBYTE(v10) = 1;
    v16 = Microsoft::Diagnostics::CSettingsManager::ConfigurePushNotifications(this, v10, (__int64)v11, v12);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1FF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v16);
  }
  v30 = (char *)this + 120;
  v17 = _Mtx_lock((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 120));
  std::_Check_C_return(v17);
  v31 = 1;
  v18 = (__int64 ***)*((_QWORD *)this + 1);
  for ( i = *v18; i != (__int64 **)v18; i = (__int64 **)*i )
    (*(void (__fastcall **)(__int64 *))(*i[2] + 16))(i[2]);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v30);
  if ( AllSettingsFiles < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x206,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)AllSettingsFiles,
      cData);
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (__int64)&GUID_NULL,
      (__int64)&GUID_NULL,
      0,
      0x190u,
      AllSettingsFiles,
      3,
      (__int64)L"Failed to update settings");
  }
  std::wstring::_Tidy(v36, 1, 0LL);
  std::wstring::_Tidy(v37, 1, 0LL);
  std::wstring::_Tidy(v38, 1, 0LL);
  std::wstring::_Tidy(v39, 1, 0LL);
  std::wstring::_Tidy(v41, 1, 0LL);
  std::wstring::_Tidy(v43, 1, 0LL);
}
