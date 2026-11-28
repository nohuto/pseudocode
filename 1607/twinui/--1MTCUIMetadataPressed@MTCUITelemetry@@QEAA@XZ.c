/*
 * XREFs of ??1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ @ 0x18056F3B8
 * Callers:
 *     ??_E?$CSimpleRunnableTaskParam@V_lambda_02d84cf82a526e200791eb74bf45b634_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18056F660 (--_E-$CSimpleRunnableTaskParam@V_lambda_02d84cf82a526e200791eb74bf45b634_@@V-$NativeString@V-$Co.c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x180571140 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18056F8B0 (-Destroy@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void __fastcall MTCUITelemetry::MTCUIMetadataPressed::~MTCUIMetadataPressed(MTCUITelemetry::MTCUIMetadataPressed *this)
{
  *(_QWORD *)this = &MTCUITelemetry::MTCUIMetadataPressed::`vftable';
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
