/*
 * XREFs of ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x180163070
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800BC5CC (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x1801629D0 (--$Start@$$$V@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ?GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z @ 0x180162FCC (-GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::GetValue(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        char a2)
{
  CreativeFramework::ContentDeliveryManagerSettings *v2; // rcx
  const unsigned __int16 *v3; // r8
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // r9
  bool v7; // bl
  bool v9[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h]
  _QWORD v11[40]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+188h] [rbp+80h] BYREF
  bool *v13; // [rsp+1A8h] [rbp+A0h]
  int v14; // [rsp+1B0h] [rbp+A8h]
  int v15; // [rsp+1B4h] [rbp+ACh]

  v10 = -2LL;
  v9[0] = 0;
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::Start<>(
    (struct wil::details::IFailureCallback *)v11,
    a2);
  CreativeFramework::ContentDeliveryManagerSettings::GetBoolSetting(
    v2,
    (const WCHAR *)L"RotatingLockScreenOverlayEnabled",
    v3,
    (unsigned __int16 *)v9);
  v4 = *(const struct _TlgProvider_t **)(v11[6] + 40LL);
  if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(v4, 0x200000000000uLL) )
  {
    v13 = v9;
    v14 = 1;
    v15 = 0;
    TlgWrite(v5, &unk_1802BD9B7, (LPCGUID)(v6 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v11, 0);
  v7 = v9[0];
  v11[0] = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v11);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v11);
  return v7;
}
