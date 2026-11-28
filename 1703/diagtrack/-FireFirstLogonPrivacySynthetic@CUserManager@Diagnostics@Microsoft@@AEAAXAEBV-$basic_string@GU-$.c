/*
 * XREFs of ?FireFirstLogonPrivacySynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003F3D4
 * Callers:
 *     ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18003F2B8 (-HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SetUserSid@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008F64 (-SetUserSid@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800347A8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x18005CCA4 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _lambda_39d41d1f16c470c54086452815fbe975_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[13]_ @ 0x1800E8560 (_lambda_39d41d1f16c470c54086452815fbe975_--operator()_JsonIterator_Microsoft--Diagnostics--Regis.c)
 *     _lambda_39d41d1f16c470c54086452815fbe975_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[15]_ @ 0x1800E87EC (_lambda_39d41d1f16c470c54086452815fbe975_--operator()_JsonIterator_Microsoft--Diagn_ea_1800E87EC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CUserManager::FireFirstLogonPrivacySynthetic(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  unsigned int *AuthorizationInfo; // rax
  unsigned __int16 *v5; // rdx
  __int64 v7; // rax
  unsigned __int16 *v8; // rdx
  const char *v9; // r9
  unsigned int v10[2]; // [rsp+20h] [rbp-248h]
  int v11; // [rsp+28h] [rbp-240h]
  __int64 v12; // [rsp+30h] [rbp-238h]
  bool v13; // [rsp+40h] [rbp-228h] BYREF
  unsigned int v14[2]; // [rsp+48h] [rbp-220h] BYREF
  __int64 v15; // [rsp+50h] [rbp-218h]
  _QWORD v16[3]; // [rsp+58h] [rbp-210h] BYREF
  int v17[4]; // [rsp+70h] [rbp-1F8h] BYREF
  __int64 v18; // [rsp+80h] [rbp-1E8h]
  int Src[4]; // [rsp+90h] [rbp-1D8h] BYREF
  unsigned __int16 *v20[3]; // [rsp+B0h] [rbp-1B8h] BYREF
  unsigned __int64 v21; // [rsp+C8h] [rbp-1A0h]
  void **v22; // [rsp+D0h] [rbp-198h] BYREF
  int v23[94]; // [rsp+D8h] [rbp-190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v18 = -2LL;
  v3 = std::operator+<unsigned short>(Src, a2, L"\\");
  std::operator+<unsigned short>(v20, v3, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack");
  std::wstring::_Tidy_deallocate_only(Src);
  AuthorizationInfo = Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
                        (__int64)&gs_lifetimeManager,
                        (unsigned int *)v16,
                        0);
  v5 = (unsigned __int16 *)v20;
  if ( (*(_BYTE *)AuthorizationInfo & 4) != 0 )
  {
    v13 = 0;
    if ( v21 >= 8 )
      v5 = v20[0];
    Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_USERS, v5, L"PostUpgradePrivacyEventFired", &v13);
    if ( !v13 )
    {
      try
      {
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
          (__int64)&v22,
          L"PrivacySettingsAfterCreatorsUpdate",
          0x800000000000LL,
          1,
          2,
          1,
          0);
        v22 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
        v7 = std::wstring::wstring(Src, a2);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::SetUserSid((__int64)&v22, v7);
        v16[0] = a2;
        v16[1] = v23;
        *(_QWORD *)v14 = L"data";
        v15 = 4LL;
        *(_QWORD *)v17 = v23;
        v17[2] = 0;
        *(_OWORD *)Src = *(_OWORD *)v17;
        JsonBuilder::find<>(v23, v17, Src, v14, *(_QWORD *)v10, v11, v12);
        *(_QWORD *)v14 = L"PostUpgradeSettings";
        v15 = 19LL;
        JsonBuilder::AddValue((int)v23, (int)Src, 0, (int)v17, (__int64)v14, 255, 0, 0LL);
        lambda_39d41d1f16c470c54086452815fbe975_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const__15__(
          v16,
          Src);
        *(_QWORD *)v14 = L"PreUpgradeSettings";
        v15 = 18LL;
        JsonBuilder::AddValue((int)v23, (int)Src, 0, (int)v17, (__int64)v14, 255, 0, 0LL);
        lambda_39d41d1f16c470c54086452815fbe975_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const__13__(
          v16,
          Src);
        if ( (int)Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                    (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v22,
                    1) >= 0 )
        {
          v8 = (unsigned __int16 *)v20;
          if ( v21 >= 8 )
            v8 = v20[0];
          Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_USERS,
            v8,
            (const WCHAR *)L"PostUpgradePrivacyEventFired",
            1,
            0);
        }
        Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v22);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x5B3,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          v9);
      }
    }
  }
  else
  {
    if ( v21 >= 8 )
      v5 = v20[0];
    Microsoft::Diagnostics::Utils::Registry::SetDword(
      HKEY_USERS,
      v5,
      (const WCHAR *)L"PostUpgradePrivacyEventFired",
      1,
      0);
  }
  return std::wstring::_Tidy_deallocate_only(v20);
}
