/*
 * XREFs of ?GetSettingsCollection@CPinList@DataModel@SystemSettings@@MEAAJXZ @ 0x180207B10
 * Callers:
 *     ??0CPinList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE98C (--0CPinList@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$Start@$$V@PinListGetSettingsCollection@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD044 (--$Start@$$V@PinListGetSettingsCollection@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF788 (--1-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020468C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802104F4 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPinList::GetSettingsCollection(
        SystemSettings::DataModel::CPinList *this)
{
  bool v2; // sf
  __int64 v3; // rdx
  __int64 v4; // rax
  _QWORD v6[40]; // [rsp+30h] [rbp-158h] BYREF

  SignInOptionsPageTelemetry::PinListGetSettingsCollection::Start<>((SignInOptionsPageTelemetry::PinListGetSettingsCollection *)v6);
  v2 = (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_UserManagerSingleton) < 0;
  v4 = *(_QWORD *)this;
  if ( v2 )
  {
    LOBYTE(v3) = 1;
    (*(void (__fastcall **)(SystemSettings::DataModel::CPinList *, __int64))(v4 + 168))(this, v3);
  }
  else
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CPinList *, SystemSettings::DataModel::CPinList *))(v4 + 272))(
      this,
      this);
  }
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v6);
  v6[0] = &SignInOptionsPageTelemetry::PinListGetSettingsCollection::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v6);
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v6);
  return 0LL;
}
