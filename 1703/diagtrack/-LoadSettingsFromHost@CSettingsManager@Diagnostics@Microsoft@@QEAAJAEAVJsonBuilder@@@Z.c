/*
 * XREFs of ?LoadSettingsFromHost@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800EFC80
 * Callers:
 *     ?OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180102540 (-OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV-$shared_ptr@VCI.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180007358 (--$make_shared@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@YA-AV-$sh.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?NotifyReceivers@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002B4C4 (-NotifyReceivers@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetUtcSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z @ 0x180031F48 (-SetUtcSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x180035EE8 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180046BD4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x18004D1D0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180068748 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ?SettingNameContainsPrefix@CSettingsManager@Diagnostics@Microsoft@@CA_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180069A3C (-SettingNameContainsPrefix@CSettingsManager@Diagnostics@Microsoft@@CA_NQEBGAEBV-$basic_string@GU.c)
 *     ??$emplace@AEAU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU_GUID@@$$QEAV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18006D6F8 (--$emplace@AEAU_GUID@@V-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18006D788 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180076C78 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x18016B44C (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x18016B4B0 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromHost(
        Microsoft::Diagnostics::CSettingsManager *this,
        struct JsonBuilder *a2)
{
  const char *v4; // r9
  int v5; // eax
  __int64 result; // rax
  int v7; // eax
  unsigned int Index; // esi
  JsonBuilder *v9; // r14
  JsonValue *v10; // rdx
  __m128i v11; // xmm1
  const WCHAR *v12; // rdx
  const WCHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  _QWORD *v16; // rax
  const void **v17; // rax
  int v18; // eax
  int v19; // eax
  __int128 v20; // [rsp+30h] [rbp-158h] BYREF
  _Mtx_t v21; // [rsp+40h] [rbp-148h] BYREF
  char v22; // [rsp+48h] [rbp-140h]
  CLSID v23; // [rsp+50h] [rbp-138h] BYREF
  __int64 v24; // [rsp+60h] [rbp-128h]
  __int64 v25; // [rsp+68h] [rbp-120h] BYREF
  std::_Ref_count_base *v26; // [rsp+70h] [rbp-118h]
  _BYTE v27[16]; // [rsp+78h] [rbp-110h] BYREF
  _BYTE v28[16]; // [rsp+88h] [rbp-100h] BYREF
  _BYTE v29[24]; // [rsp+98h] [rbp-F0h] BYREF
  CLSID v30; // [rsp+B0h] [rbp-D8h] BYREF
  LPCWSTR pwsz[4]; // [rsp+C0h] [rbp-C8h] BYREF
  LPCWSTR v32[4]; // [rsp+E0h] [rbp-A8h] BYREF
  void *v33[4]; // [rsp+100h] [rbp-88h] BYREF
  const void *pData[4]; // [rsp+120h] [rbp-68h] BYREF
  _BYTE v35[16]; // [rsp+140h] [rbp-48h] BYREF
  _BYTE v36[16]; // [rsp+150h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v24 = -2LL;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v21,
      (Microsoft::Diagnostics::CSettingsManager *)((char *)this + 200));
    std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::clear((_QWORD *)this + 3);
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<std::wstring>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<std::wstring>>>,0>>::clear((_QWORD *)this + 5);
    *(_QWORD *)&v20 = L"utcSettings";
    *((_QWORD *)&v20 + 1) = 11LL;
    *(_QWORD *)&v23.Data1 = a2;
    *(_DWORD *)v23.Data4 = 0;
    v30 = v23;
    JsonBuilder::find<>((__int64 *)a2, &v23, (__int64)&v30, &v20);
    if ( *(_DWORD *)v23.Data4 )
    {
      if ( *(_BYTE *)(**(_QWORD **)&v23.Data1 + 4LL * *(unsigned int *)v23.Data4 + 7) == 0xFF )
      {
        JsonIterator::begin(&v23, &v20);
        Index = DWORD2(v20);
        v9 = (JsonBuilder *)v20;
        while ( Index != *(_DWORD *)(JsonIterator::end(&v23, v27) + 8) )
        {
          std::wstring::wstring(
            (__int64)pwsz,
            (char *)(*(_QWORD *)v9 + 12LL + 4LL * Index),
            *(_DWORD *)(*(_QWORD *)v9 + 4LL * Index + 4) & 0xFFFFFF);
          v10 = (JsonValue *)(*(_QWORD *)v9 + 4LL * Index);
          if ( *((_BYTE *)v10 + 7) != 0xF5 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE2E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)0x8007070CLL);
            std::wstring::_Tidy_deallocate_only((__int64)pwsz);
            if ( v22 )
            {
              v18 = _Mtx_unlock(v21);
              if ( v18 )
                std::_Throw_C_error(v18);
            }
            return 2147944204LL;
          }
          v11 = *(__m128i *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
                              (__int64)v28,
                              v10);
          std::wstring::wstring((__int64)v32, (char *)v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
          if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          {
            v12 = (const WCHAR *)pwsz;
            if ( pwsz[3] >= (LPCWSTR)8 )
              v12 = pwsz[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, v12);
            v13 = (const WCHAR *)v32;
            if ( v32[3] >= (LPCWSTR)8 )
              v13 = v32[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, v13);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CAE51, v14, v15, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          v33[2] = 0LL;
          v33[3] = (void *)7;
          LOWORD(v33[0]) = 0;
          if ( Microsoft::Diagnostics::CSettingsManager::SettingNameContainsPrefix(
                 (__int64)L"GroupDefinition.",
                 pwsz,
                 v33) )
          {
            if ( (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)v32, &v30) >= 0 )
            {
              v16 = std::make_shared<std::wstring,std::wstring>(&v25, (__int64)v33);
              std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<std::wstring>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<std::wstring>>>,0>>::emplace<_GUID &,std::shared_ptr<std::wstring>>(
                (__int64 *)this + 5,
                (__int64)v29,
                (__int64)&v30,
                (__int64)v16);
              if ( v26 )
                std::_Ref_count_base::_Decref(v26);
            }
          }
          v17 = std::wstring::wstring(pData, (const void **)v32);
          Microsoft::Diagnostics::CSettingsManager::SetUtcSetting((__int64)this, (__int64)pwsz, v17);
          std::wstring::_Tidy_deallocate_only((__int64)v33);
          std::wstring::_Tidy_deallocate_only((__int64)v32);
          std::wstring::_Tidy_deallocate_only((__int64)pwsz);
          Index = JsonBuilder::NextIndex(v9, Index);
        }
        Microsoft::Diagnostics::CSettingsManager::NotifyReceivers(this);
        if ( v22 )
        {
          v19 = _Mtx_unlock(v21);
          if ( v19 )
            std::_Throw_C_error(v19);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE25,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x8007070CLL);
        if ( v22 )
        {
          v7 = _Mtx_unlock(v21);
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
        (void *)0xE24,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x8007000DLL);
      if ( v22 )
      {
        v5 = _Mtx_unlock(v21);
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
                           (void *)0xE4B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v4);
  }
  return result;
}
