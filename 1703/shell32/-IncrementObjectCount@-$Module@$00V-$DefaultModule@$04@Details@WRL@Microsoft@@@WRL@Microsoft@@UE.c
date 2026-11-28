/*
 * XREFs of ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180050830
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtractImage@@UIThumbnailProvider@@UIInitializeWithItem@@UIPersist@@UIPersistFile@@UIPersistPropertyBag@@UIExtractIconW@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1800059AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtractImage@@UIThumbnailProvider@@U.c)
 *     ??0CPackageInformation@@QEAA@XZ @ 0x180011F74 (--0CPackageInformation@@QEAA@XZ.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800150C0 (--$CreateClassFactory@V-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@W.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800168B0 (--$CreateClassFactory@V-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@@Det.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180026C40 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623.c)
 *     ??0FileSystemBindData@wil@@QEAA@XZ @ 0x18002C088 (--0FileSystemBindData@wil@@QEAA@XZ.c)
 *     ??0CAutoplayDeviceDataManager@@QEAA@XZ @ 0x180050318 (--0CAutoplayDeviceDataManager@@QEAA@XZ.c)
 *     ??0CSyncRootManager@@QEAA@XZ @ 0x18005094C (--0CSyncRootManager@@QEAA@XZ.c)
 *     ??0CHomeOperationSink@@QEAA@XZ @ 0x180052074 (--0CHomeOperationSink@@QEAA@XZ.c)
 *     ??0TelemetryCorrelationVectorServiceProvider@@QEAA@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x18007D294 (--0TelemetryCorrelationVectorServiceProvider@@QEAA@$$QEAV-$unique_ptr@VTraceLoggingCorrelationVe.c)
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x180090D1C (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Foundation--Col.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIProfileNotify@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180092AEC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIProfileNotify@@VNil@Details@23@V5623.c)
 *     ??0CStorageProviderInfo@@QEAA@XZ @ 0x18009682C (--0CStorageProviderInfo@@QEAA@XZ.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800B63D0 (--$CreateClassFactory@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Micros.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1800B82FC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@VNil@Details@23@.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount()
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
}
