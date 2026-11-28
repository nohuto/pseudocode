/*
 * XREFs of ?FireFirstLogonPrivacySynthetic@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180172290
 * Callers:
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180172E20 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800326F4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18003A010 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A010.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x180077534 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     _lambda_fb744bf7b71d8381674f03518a040fd3_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[13]_ @ 0x1801709DC (_lambda_fb744bf7b71d8381674f03518a040fd3_--operator()_JsonIterator_Microsoft--Diagnostics--Regis.c)
 *     _lambda_fb744bf7b71d8381674f03518a040fd3_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[15]_ @ 0x180170C68 (_lambda_fb744bf7b71d8381674f03518a040fd3_--operator()_JsonIterator_Microsoft--Diagn_ea_180170C68.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801730CC (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::PrivacyEvents::FireFirstLogonPrivacySynthetic(__int64 a1, _QWORD *a2)
{
  char **v3; // rax
  unsigned __int16 **v4; // rdx
  const unsigned __int16 *v5; // rdx
  const char *v6; // r9
  bool v8; // [rsp+40h] [rbp-328h] BYREF
  __int64 *v9; // [rsp+50h] [rbp-318h] BYREF
  int v10; // [rsp+58h] [rbp-310h]
  _QWORD *v11[2]; // [rsp+60h] [rbp-308h] BYREF
  _QWORD v12[2]; // [rsp+70h] [rbp-2F8h] BYREF
  _QWORD v13[2]; // [rsp+80h] [rbp-2E8h] BYREF
  unsigned int v14[2]; // [rsp+90h] [rbp-2D8h] BYREF
  __int64 v15; // [rsp+98h] [rbp-2D0h]
  __int128 v16; // [rsp+A0h] [rbp-2C8h] BYREF
  __int64 v17; // [rsp+B0h] [rbp-2B8h]
  __int128 v18; // [rsp+C0h] [rbp-2A8h] BYREF
  __int128 v19; // [rsp+D0h] [rbp-298h] BYREF
  __int128 v20; // [rsp+E0h] [rbp-288h] BYREF
  __int128 v21; // [rsp+F0h] [rbp-278h] BYREF
  unsigned __int16 *v22[3]; // [rsp+100h] [rbp-268h] BYREF
  unsigned __int64 v23; // [rsp+118h] [rbp-250h]
  char *Src[4]; // [rsp+120h] [rbp-248h] BYREF
  _BYTE v25[8]; // [rsp+140h] [rbp-228h] BYREF
  __int64 v26[65]; // [rsp+148h] [rbp-220h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  v17 = -2LL;
  v3 = std::operator+<unsigned short>(Src, a2, L"\\");
  std::operator+<unsigned short>(
    (__int64)v22,
    (const void **)v3,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack");
  std::wstring::_Tidy_deallocate((__int64)Src);
  v4 = v22;
  if ( (dword_18026EB98 & 4) != 0 )
  {
    v8 = 0;
    if ( v23 >= 8 )
      v4 = (unsigned __int16 **)v22[0];
    Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
      HKEY_USERS,
      (const WCHAR *)v4,
      (const WCHAR *)L"PostUpgradePrivacyEventFired",
      &v8);
    if ( !v8 )
    {
      try
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v25,
          (__int64)L"PrivacySettingsAfterCreatorsUpdate",
          0x800000000000LL,
          1,
          0,
          1);
        Microsoft::Diagnostics::ITriggerInst::SetUserSid(v25, a2);
        v11[0] = a2;
        v11[1] = v26;
        v12[0] = L"data";
        v12[1] = 4LL;
        v9 = v26;
        v10 = 0;
        JsonBuilder::find<>((__int64)v26, &v16, (__int64)&v9, (__int64)v12);
        v13[0] = L"PostUpgradeSettings";
        v13[1] = 19LL;
        JsonBuilder::AddValue(v26, &v18, 0, (__int64)&v16, (__int64)v13, 255, 0, 0LL);
        v19 = v18;
        lambda_fb744bf7b71d8381674f03518a040fd3_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const__15__(
          v11,
          (__int64)&v19);
        *(_QWORD *)v14 = L"PreUpgradeSettings";
        v15 = 18LL;
        JsonBuilder::AddValue(v26, &v20, 0, (__int64)&v16, (__int64)v14, 255, 0, 0LL);
        v21 = v20;
        lambda_fb744bf7b71d8381674f03518a040fd3_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const__13__(
          v11,
          (__int64)&v21);
        if ( (int)Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
                    1) >= 0 )
        {
          v5 = (const unsigned __int16 *)v22;
          if ( v23 >= 8 )
            v5 = v22[0];
          Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_USERS,
            v5,
            (const WCHAR *)L"PostUpgradePrivacyEventFired",
            1,
            0);
        }
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x1D1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
          v6);
      }
    }
  }
  else
  {
    if ( v23 >= 8 )
      v4 = (unsigned __int16 **)v22[0];
    Microsoft::Diagnostics::Utils::Registry::SetDword(
      HKEY_USERS,
      (const unsigned __int16 *)v4,
      (const WCHAR *)L"PostUpgradePrivacyEventFired",
      1,
      0);
  }
  return std::wstring::_Tidy_deallocate((__int64)v22);
}
