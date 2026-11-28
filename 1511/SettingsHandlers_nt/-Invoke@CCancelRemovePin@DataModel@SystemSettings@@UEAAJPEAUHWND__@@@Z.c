/*
 * XREFs of ?Invoke@CCancelRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DD970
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
 *     ??$Start@$$$V@RemovePinCancelInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D22DC (--$Start@$$$V@RemovePinCancelInvoke@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCancelRemovePin::Invoke(
        SystemSettings::DataModel::CCancelRemovePin *this,
        HWND a2)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  __int64 v4; // r9
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int *v7[3]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v8[40]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+190h] [rbp+90h] BYREF
  int *v10; // [rsp+1B0h] [rbp+B0h]
  int v11; // [rsp+1B8h] [rbp+B8h]
  int v12; // [rsp+1BCh] [rbp+BCh]

  v7[1] = (unsigned int *)-2LL;
  SignInOptionsPageTelemetry::RemovePinCancelInvoke::Start<>(
    (SignInOptionsPageTelemetry::RemovePinCancelInvoke *)v8,
    (char)a2);
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  v2 = *(const struct _TlgProvider_t **)(v8[6] + 40LL);
  if ( *(_DWORD *)v2 > 5u && TlgKeywordOn(v2, 0x400000000000uLL) )
  {
    v6 = dword_1803A5A40;
    v10 = &v6;
    v11 = 4;
    v12 = 0;
    TlgWrite(v3, &unk_1802C1137, (LPCGUID)(v4 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = 11;
  v7[0] = (unsigned int *)&v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
    (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
    v7);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v8, 0);
  v8[0] = &SignInOptionsPageTelemetry::RemovePinCancelInvoke::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v8);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v8);
  return 0LL;
}
