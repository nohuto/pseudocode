/*
 * XREFs of ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180085B68
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AC550 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV-$shared_ptr@VIoR.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180057300 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18007AB10 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Mi.c)
 *     ??$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x18007AE54 (--$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@$$CBUP.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@_N@Z @ 0x18008164C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180086260 (-NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetUtcSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z @ 0x18008E66C (-SetUtcSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SettingNameContainsPrefix@SettingsManager@Diagnostics@Microsoft@@CA_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18008E6DC (-SettingNameContainsPrefix@SettingsManager@Diagnostics@Microsoft@@CA_NQEBGAEBV-$basic_string@GU-.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18009017C (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsof.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800901BC (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ??$?4VETWForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800B0E74 (--$-4VETWForwarder@Diagnostics@Microsoft@@@-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180157A3C (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180157B24 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x180157DC8 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180157E94 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadSettingsFromHost(
        __int64 **this,
        struct JsonBuilder *a2)
{
  const char *v4; // r9
  int v5; // eax
  __int64 result; // rax
  int v7; // eax
  unsigned int Index; // esi
  JsonBuilder *v9; // r14
  __m128i v10; // xmm1
  const WCHAR *v11; // rdx
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  __int64 v15; // rdi
  _QWORD *v16; // rdx
  unsigned __int16 *v17; // r8
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rax
  int v21; // eax
  int v22; // eax
  JsonBuilder *v23; // [rsp+30h] [rbp-158h] BYREF
  unsigned int v24[2]; // [rsp+38h] [rbp-150h]
  _Mtx_t v25; // [rsp+40h] [rbp-148h] BYREF
  char v26; // [rsp+48h] [rbp-140h]
  CLSID v27; // [rsp+50h] [rbp-138h] BYREF
  __int64 v28; // [rsp+60h] [rbp-128h]
  __int64 v29; // [rsp+68h] [rbp-120h] BYREF
  __int64 v30; // [rsp+78h] [rbp-110h] BYREF
  std::_Ref_count_base *v31; // [rsp+80h] [rbp-108h]
  _BYTE v32[16]; // [rsp+88h] [rbp-100h] BYREF
  _BYTE v33[16]; // [rsp+98h] [rbp-F0h] BYREF
  __int128 v34; // [rsp+A8h] [rbp-E0h] BYREF
  __int128 v35; // [rsp+B8h] [rbp-D0h]
  CLSID v36; // [rsp+D0h] [rbp-B8h] BYREF
  LPCWSTR pwsz[4]; // [rsp+E0h] [rbp-A8h] BYREF
  LPCWSTR v38[4]; // [rsp+100h] [rbp-88h] BYREF
  CLSID pData; // [rsp+120h] [rbp-68h] BYREF
  __int128 v40; // [rsp+130h] [rbp-58h] BYREF
  __int128 v41; // [rsp+140h] [rbp-48h] BYREF
  _BYTE v42[16]; // [rsp+150h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v28 = -2LL;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v25,
      (struct _Mtx_internal_imp_t *)(this + 26));
    std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::clear(this + 4);
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::clear(this + 6);
    v23 = (JsonBuilder *)L"utcSettings";
    *(_QWORD *)v24 = 11LL;
    *(_QWORD *)&v27.Data1 = a2;
    *(_DWORD *)v27.Data4 = 0;
    v36 = v27;
    JsonBuilder::find<>((__int64)a2, &v27, (__int64)&v36, (__int64)&v23);
    if ( *(_DWORD *)v27.Data4 )
    {
      if ( *(_BYTE *)(**(_QWORD **)&v27.Data1 + 4LL * *(unsigned int *)v27.Data4 + 7) == 0xFF )
      {
        JsonIterator::begin(&v27, &v23);
        Index = v24[0];
        v9 = v23;
        while ( Index != *(_DWORD *)(JsonIterator::end(&v27, v32) + 8) )
        {
          std::wstring::wstring(
            (__int64)pwsz,
            (const void *)(*(_QWORD *)v9 + 12LL + 4LL * Index),
            *(_DWORD *)(*(_QWORD *)v9 + 4LL * Index + 4) & 0xFFFFFF);
          if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * Index + 7) != 0xF5 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF91,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)0x8007070CLL);
            std::wstring::_Tidy_deallocate((__int64)pwsz);
            if ( v26 )
            {
              v21 = _Mtx_unlock(v25);
              if ( v21 )
                std::_Throw_C_error(v21);
            }
            return 2147944204LL;
          }
          v10 = *(__m128i *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v33);
          std::wstring::wstring((__int64)v38, (const void *)v10.m128i_i64[0], _mm_srli_si128(v10, 8).m128i_u64[0]);
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8200uLL) )
          {
            v11 = (const WCHAR *)pwsz;
            if ( pwsz[3] >= (LPCWSTR)8 )
              v11 = pwsz[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v41, v11);
            v12 = (const WCHAR *)v38;
            if ( v38[3] >= (LPCWSTR)8 )
              v12 = v38[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v12);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E01E1, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
          }
          *(_QWORD *)&v35 = 0LL;
          *((_QWORD *)&v35 + 1) = 7LL;
          LOWORD(v34) = 0;
          if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::SettingNameContainsPrefix(
                                  L"GroupDefinition.",
                                  pwsz,
                                  &v34)
            && (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int128 *)v38, &v36, 0) >= 0 )
          {
            std::map<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>::_Try_emplace<_GUID const &,>(
              this + 6,
              (__int64)&v29,
              &v36);
            v15 = v29;
            v16 = *(_QWORD **)(v29 + 48);
            if ( !v16 )
              goto LABEL_30;
            v17 = (unsigned __int16 *)&v34;
            if ( *((_QWORD *)&v35 + 1) >= 8uLL )
              v17 = (unsigned __int16 *)v34;
            v18 = (__int64)(v16 + 2);
            if ( v16[5] >= 8uLL )
              v18 = v16[2];
            if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v18, v16[4], v17, v35) )
            {
LABEL_30:
              pData = v36;
              v40 = v34;
              v41 = v35;
              *(_QWORD *)&v35 = 0LL;
              *((_QWORD *)&v35 + 1) = 7LL;
              LOWORD(v34) = 0;
              v19 = std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo const,Microsoft::Diagnostics::ProviderGroupInfo>(
                      &v30,
                      (__int64)&pData);
              std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(
                v15 + 48,
                v19);
              if ( v31 )
                std::_Ref_count_base::_Decref(v31);
              std::wstring::_Tidy_deallocate((__int64)&v40);
            }
          }
          v20 = std::wstring::wstring((__int64)&pData);
          Microsoft::Diagnostics::SettingsManager::SetUtcSetting(this, pwsz, v20);
          std::wstring::_Tidy_deallocate((__int64)&v34);
          std::wstring::_Tidy_deallocate((__int64)v38);
          std::wstring::_Tidy_deallocate((__int64)pwsz);
          Index = JsonBuilder::NextIndex(v9, Index);
        }
        Microsoft::Diagnostics::SettingsManager::NotifyReceivers((Microsoft::Diagnostics::SettingsManager *)this);
        if ( v26 )
        {
          v22 = _Mtx_unlock(v25);
          if ( v22 )
            std::_Throw_C_error(v22);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF88,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x8007070CLL);
        if ( v26 )
        {
          v7 = _Mtx_unlock(v25);
          if ( v7 )
            std::_Throw_C_error(v7);
        }
        result = 2147944204LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF87,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x8007000DLL);
      if ( v26 )
      {
        v5 = _Mtx_unlock(v25);
        if ( v5 )
          std::_Throw_C_error(v5);
      }
      result = 2147942413LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFB2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v4);
  }
  return result;
}
