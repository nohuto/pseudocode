/*
 * XREFs of ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1801CA4F8
 * Callers:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1801BF644 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PE.c)
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1801BF780 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundatio_ea_1801BF780.c)
 *     _lambda_74260a41db067705653f506b2f99db63_::__lambda_74260a41db067705653f506b2f99db63_ @ 0x1801C3618 (_lambda_74260a41db067705653f506b2f99db63_--__lambda_74260a41db067705653f506b2f99db63_.c)
 *     ??1?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x1801C3B10 (--1-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_122af858cc2621823f08b8bdcc255416_::operator() @ 0x1801C4150 (_lambda_122af858cc2621823f08b8bdcc255416_--operator().c)
 *     _lambda_1cee751240d47cf64d575ab2c44c9828_::operator() @ 0x1801C452C (_lambda_1cee751240d47cf64d575ab2c44c9828_--operator().c)
 *     ??_G?$COperationLambda0@V?$CCallAsyncStagedLambda@V_lambda_74260a41db067705653f506b2f99db63_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801C5410 (--_G-$COperationLambda0@V-$CCallAsyncStagedLambda@V_lambda_74260a41db067705653f506b2f99db63_@@@I.c)
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801CACB4 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPendingLaunch@Private@System@Windows@@U?$InterfaceList@UIPendingProtocolLaunch@Private@System@Windows@@U?$InterfaceList@U?$CloakedIid@UIPendingLaunchSetWindow@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CC7C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPendingLaunch@Private@System@Windows@@U-_ea_1801CC7C0.c)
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
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingLaunch,Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingProtocolLaunch,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPendingLaunchSetWindow>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(ptr);
  }
  return result;
}
