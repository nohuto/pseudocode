/*
 * XREFs of ?HandleUserLogonForPersonalization@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18003F9BC
 * Callers:
 *     ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18003F2B8 (-HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18003F21C (-GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_.c)
 *     ?GetPersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18003F4C0 (-GetPersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAA_NAEBV-$unique_any_t@V-.c)
 *     ?FirePersonalizationSynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4SettingState@PrivacySettings@CreativeFramework@@@Z @ 0x18003F520 (-FirePersonalizationSynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800403A4 (-GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?IsSidALoggedInUser@CUserManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180040504 (-IsSidALoggedInUser@CUserManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_traits.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180046630 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@U?$less@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180073F90 (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UPe.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@U?$less@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18007407C (-find@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@U?$less@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800740D4 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBV-$basic_string@GU-$char_tra_ea_1800740D4.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180076244 (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettings@.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CUserManager::HandleUserLogonForPersonalization(char *this)
{
  ULONGLONG TickCount64; // r14
  bool v3; // bl
  char *v4; // rsi
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rdx
  struct _Mtx_internal_imp_t *v8; // r11
  struct _Mtx_internal_imp_t *v9; // rdi
  _Mtx_t v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  const GUID *v14; // r8
  const GUID *v15; // r9
  unsigned __int64 v16; // xmm0_8
  const WCHAR *v17; // rdx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  HANDLE hObject; // [rsp+38h] [rbp-D0h] BYREF
  _Mtx_t v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h]
  __int64 v23; // [rsp+50h] [rbp-B8h]
  __m128i v24; // [rsp+58h] [rbp-B0h] BYREF
  LPCWSTR pwsz[4]; // [rsp+68h] [rbp-A0h] BYREF
  _Mtx_t pData; // [rsp+88h] [rbp-80h] BYREF
  char v27; // [rsp+90h] [rbp-78h]
  _BYTE v28[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v29[16]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 *v30; // [rsp+D8h] [rbp-30h]
  __int64 v31; // [rsp+E0h] [rbp-28h]
  _Mtx_t *v32; // [rsp+E8h] [rbp-20h]
  __int64 v33; // [rsp+F0h] [rbp-18h]
  __int8 *v34; // [rsp+F8h] [rbp-10h]
  __int64 v35; // [rsp+100h] [rbp-8h]

  v23 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9947, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  Microsoft::Diagnostics::CUserManager::GetUserSidForSession((_Mtx_t)this, pwsz);
  if ( (unsigned __int8)Microsoft::Diagnostics::CUserManager::IsSidALoggedInUser(this, pwsz) )
  {
    TickCount64 = GetTickCount64();
    v24.m128i_i32[0] = 2;
    v24.m128i_i8[4] = 0;
    v24.m128i_i64[1] = 0LL;
    v3 = 1;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v21,
      (struct _Mtx_internal_imp_t *)(this + 288));
    v4 = this + 368;
    std::_Tree<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation>>,0>>::find(
      this + 368,
      &hObject,
      pwsz);
    if ( hObject != *((HANDLE *)this + 46) )
    {
      v24 = *((__m128i *)hObject + 4);
      v16 = _mm_srli_si128(v24, 8).m128i_u64[0];
      if ( TickCount64 - v16 <= 0x240C8400 )
        v3 = v16 == 0;
    }
    if ( (_BYTE)v22 )
    {
      v5 = _Mtx_unlock(v21);
      if ( v5 )
        std::_Throw_C_error(v5);
    }
    if ( v3 )
    {
      Microsoft::Diagnostics::CUserManager::GetLoggedInUserTokenHandle((__int64)this, &hObject);
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&pData,
        (struct _Mtx_internal_imp_t *)(this + 288));
      v24.m128i_i8[4] = Microsoft::Diagnostics::CUserManager::GetPersonalizationPolicyForUser(v6, &hObject);
      v24.m128i_i32[0] = Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(pwsz);
      v24.m128i_i64[1] = TickCount64;
      v8 = *(struct _Mtx_internal_imp_t **)v4;
      v9 = *(struct _Mtx_internal_imp_t **)(*(_QWORD *)v4 + 8LL);
      v10 = *(_Mtx_t *)v4;
      while ( !*((_BYTE *)v9 + 25) )
      {
        if ( (int)std::wstring::compare((char *)v9 + 32, pwsz) >= 0 )
        {
          v10 = v9;
          v9 = *(struct _Mtx_internal_imp_t **)v9;
        }
        else
        {
          v9 = (struct _Mtx_internal_imp_t *)*((_QWORD *)v9 + 2);
        }
      }
      if ( v10 == v8 || (int)std::wstring::compare(pwsz, (char *)v10 + 32) < 0 )
      {
        v21 = (_Mtx_t)pwsz;
        v11 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<std::wstring const &>,std::tuple<>>(
                v4,
                v7,
                &v21);
        std::_Tree<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation>>,0>>::_Insert_hint<std::pair<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation> &,std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation>,void *> *>(
          (_DWORD)v4,
          (unsigned int)&v21,
          (_DWORD)v10,
          v11 + 32,
          v11);
        v10 = v21;
      }
      *((__m128i *)v10 + 4) = v24;
      if ( v27 )
      {
        v13 = _Mtx_unlock(pData);
        if ( v13 )
          std::_Throw_C_error(v13);
      }
      Microsoft::Diagnostics::CUserManager::FirePersonalizationSynthetic(
        v12,
        (__int64)pwsz,
        v24.m128i_i8[4],
        v24.m128i_i32[0]);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v17 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v17 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v17);
        v30 = &v24.m128i_i64[1];
        v31 = 8LL;
        LODWORD(v21) = v24.m128i_i32[0];
        v32 = &v21;
        v33 = 4LL;
        v34 = &v24.m128i_i8[4];
        v35 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9876, v18, v19, 6u, (EVENT_DATA_DESCRIPTOR *)v28);
      }
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
    }
  }
  std::wstring::_Tidy_deallocate_only(pwsz);
}
