/*
 * XREFs of ?Invoke@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DEEC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18008AF74 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x1801B38E8 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ??$Start@$$$V@RemovePinSettingInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D235C (--$Start@$$$V@RemovePinSettingInvoke@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRemovePinSetting::Invoke(
        SystemSettings::DataModel::CRemovePinSetting *this,
        HWND a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  __int64 v5; // r9
  __int64 v7; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int *v8[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v9[40]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+198h] [rbp+90h] BYREF
  __int64 *v11; // [rsp+1B8h] [rbp+B0h]
  int v12; // [rsp+1C0h] [rbp+B8h]
  int v13; // [rsp+1C4h] [rbp+BCh]

  v8[1] = (unsigned int *)-2LL;
  SignInOptionsPageTelemetry::RemovePinSettingInvoke::Start<>(
    (SignInOptionsPageTelemetry::RemovePinSettingInvoke *)v9,
    (char)a2);
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  v3 = *(const struct _TlgProvider_t **)(v9[6] + 40LL);
  if ( *(_DWORD *)v3 > 5u && TlgKeywordOn(v3, 0x400000000000uLL) )
  {
    LODWORD(v7) = dword_1803A5A40;
    v11 = &v7;
    v12 = 4;
    v13 = 0;
    TlgWrite(v4, &unk_1802C1137, (LPCGUID)(v5 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_BYTE *)this + 192) = 1;
  LODWORD(v7) = 9;
  v8[0] = (unsigned int *)&v7;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
    (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
    v8);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v9, 0);
  v9[0] = &SignInOptionsPageTelemetry::RemovePinSettingInvoke::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v9);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v9);
  return 0LL;
}
