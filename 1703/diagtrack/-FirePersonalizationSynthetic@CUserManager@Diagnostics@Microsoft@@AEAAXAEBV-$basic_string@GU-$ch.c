/*
 * XREFs of ?FirePersonalizationSynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4SettingState@PrivacySettings@CreativeFramework@@@Z @ 0x18003F520
 * Callers:
 *     ?HandleUserLogonForPersonalization@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18003F9BC (-HandleUserLogonForPersonalization@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     _lambda_3b7319720aad5eb332c7b221a0b43a5b_::operator() @ 0x1800E98B8 (_lambda_3b7319720aad5eb332c7b221a0b43a5b_--operator().c)
 *     _lambda_45f57f638af1e61ce63dbc919fcc3167_::operator() @ 0x1800E9A5C (_lambda_45f57f638af1e61ce63dbc919fcc3167_--operator().c)
 *     ?UpdatePersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EB4D8 (-UpdatePersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SetUserSid@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008F64 (-SetUserSid@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CUserManager::FirePersonalizationSynthetic(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4)
{
  __int64 v7; // rax
  const char *v8; // r9
  char Src[8]; // [rsp+40h] [rbp-1D8h] BYREF
  __int64 v10[3]; // [rsp+48h] [rbp-1D0h] BYREF
  int v11[8]; // [rsp+60h] [rbp-1B8h] BYREF
  void **v12; // [rsp+80h] [rbp-198h] BYREF
  int v13; // [rsp+88h] [rbp-190h] BYREF
  char v14; // [rsp+C8h] [rbp-150h]
  char v15; // [rsp+180h] [rbp-98h]
  int v16; // [rsp+190h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v10[2] = -2LL;
  if ( (*(_BYTE *)Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
                    (__int64)&gs_lifetimeManager,
                    (unsigned int *)v10,
                    0) & 4) != 0 )
  {
    try
    {
      if ( !a3 || (Src[0] = 1, a4 != 1) )
        Src[0] = 0;
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v12,
        L"TailoredExperiencesWithDiagnosticDataUpdate",
        0x800000000000LL,
        1,
        2,
        1,
        0);
      v12 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v10[0] = (__int64)L"TailoredExperiencesWithDiagnosticDataEnabled";
      v10[1] = 44LL;
      JsonBuilder::AddValue((int)&v13, (int)v11, 0, (int)&v16, (__int64)v10, 249, 1, Src);
      v15 = 1;
      v14 = 1;
      v7 = std::wstring::wstring(v11, a2);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::SetUserSid((__int64)&v12, v7);
      Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
        (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v12,
        1);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v12);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x4F9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v8);
    }
  }
}
