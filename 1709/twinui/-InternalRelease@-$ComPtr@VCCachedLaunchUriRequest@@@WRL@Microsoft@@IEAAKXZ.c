/*
 * XREFs of ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A7C24
 * Callers:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x18019D418 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PE.c)
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x18019D4F0 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundatio_ea_18019D4F0.c)
 *     _lambda_d838e472a86289f86eb0de5f3333b8bf_::__lambda_d838e472a86289f86eb0de5f3333b8bf_ @ 0x1801A1108 (_lambda_d838e472a86289f86eb0de5f3333b8bf_--__lambda_d838e472a86289f86eb0de5f3333b8bf_.c)
 *     ??1?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x1801A14E0 (--1-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_008c0162c1ac90c2a15aadcb0dbd7034_::operator() @ 0x1801A1CEC (_lambda_008c0162c1ac90c2a15aadcb0dbd7034_--operator().c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::operator() @ 0x1801A25E4 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--operator().c)
 *     ??_G?$COperationLambda0@V?$CCallAsyncStagedLambda@V_lambda_d838e472a86289f86eb0de5f3333b8bf_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801A3110 (--_G-$COperationLambda0@V-$CCallAsyncStagedLambda@V_lambda_d838e472a86289f86eb0de5f3333b8bf_@@@I.c)
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801A8608 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPendingLaunch@Private@System@Windows@@UIPendingProtocolLaunch@567@U?$CloakedIid@UIPendingLaunchSetWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801AA2D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPen_ea_1801AA2D0.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(
        Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> *this)
{
  CCachedLaunchUriRequest *ptr; // rdx
  unsigned int result; // eax

  ptr = this->ptr_;
  result = 0;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::Private::IPendingLaunch,Windows::System::Private::IPendingProtocolLaunch,Microsoft::WRL::CloakedIid<IPendingLaunchSetWindow>,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  return result;
}
