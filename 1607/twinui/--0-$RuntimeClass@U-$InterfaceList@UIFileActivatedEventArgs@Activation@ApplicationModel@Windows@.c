/*
 * XREFs of ??0?$RuntimeClass@U?$InterfaceList@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIFileActivatedEventArgsWithNeighboringFiles@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIFileActivatedEventArgsWithCallerPackageFamilyName@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VCFTMCrossProcServer@@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802EDBF8
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VCFTMCrossProcServer@@VCActivatedEventArgsWithViewIdBase@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1802EDC8C (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIFileActivatedEventArgs@Activation@Ap.c)
 * Callees:
 *     ??0CWRLObjectWithGITSite@@QEAA@XZ @ 0x180074114 (--0CWRLObjectWithGITSite@@QEAA@XZ.c)
 *     ??0CActivatedEventArgsWithViewIdBase@@QEAA@XZ @ 0x1801530E4 (--0CActivatedEventArgsWithViewIdBase@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CFTMCrossProcServer,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithViewIdBase,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CFTMCrossProcServer,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithViewIdBase,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
        __int64 a1)
{
  __int64 result; // rax

  CWRLObjectWithGITSite::CWRLObjectWithGITSite((CWRLObjectWithGITSite *)(a1 + 40));
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 72) = &CFTMCrossProcBase::`vftable';
  *(_QWORD *)(a1 + 80) = &CFTMCrossProcServer::`vftable'{for `IAgileObject'};
  *(_QWORD *)(a1 + 88) = &CFTMCrossProcServer::`vftable'{for `IAgileObject'};
  *(_QWORD *)(a1 + 112) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 104));
  *(_QWORD *)(a1 + 72) = &CFTMCrossProcBase::`vftable';
  *(_QWORD *)(a1 + 80) = &CFTMCrossProcServer::`vftable'{for `IAgileObject'};
  *(_QWORD *)(a1 + 88) = &CFTMCrossProcServer::`vftable'{for `IAgileObject'};
  CActivatedEventArgsWithViewIdBase::CActivatedEventArgsWithViewIdBase((CActivatedEventArgsWithViewIdBase *)(a1 + 120));
  result = a1;
  *(_QWORD *)(a1 + 304) = 1LL;
  return result;
}
