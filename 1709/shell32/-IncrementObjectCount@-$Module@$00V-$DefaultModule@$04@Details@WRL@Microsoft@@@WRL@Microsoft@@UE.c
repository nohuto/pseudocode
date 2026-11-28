/*
 * XREFs of ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180040440
 * Callers:
 *     ??0FileSystemInterruptSource@@QEAA@_N0@Z @ 0x180036F80 (--0FileSystemInterruptSource@@QEAA@_N0@Z.c)
 *     ??0CSyncRootManager@@QEAA@XZ @ 0x18003FC3C (--0CSyncRootManager@@QEAA@XZ.c)
 *     ??0FileSystemBindData@wil@@QEAA@XZ @ 0x180072718 (--0FileSystemBindData@wil@@QEAA@XZ.c)
 *     ??0CAutoplayDeviceDataManager@@QEAA@XZ @ 0x180078E34 (--0CAutoplayDeviceDataManager@@QEAA@XZ.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18007D430 (--$CreateClassFactory@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Micros.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180080210 (--$CreateClassFactory@V-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@W.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18008EEF8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x180090860 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CPackageInformation@@QEAA@XZ @ 0x180092BC0 (--0CPackageInformation@@QEAA@XZ.c)
 *     ??0CHomeOperationSink@@QEAA@XZ @ 0x1800A9728 (--0CHomeOperationSink@@QEAA@XZ.c)
 *     ??0TelemetryCorrelationVectorServiceProvider@@QEAA@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x1800AB854 (--0TelemetryCorrelationVectorServiceProvider@@QEAA@$$QEAV-$unique_ptr@VTraceLoggingCorrelationVe.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIProfileNotify@@@WRL@Microsoft@@QEAA@XZ @ 0x1800AF0E0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIProfileNotify@@@WRL@Microsoft@@QEAA@.c)
 *     ??0CStorageProviderInfo@@QEAA@XZ @ 0x1800BE76C (--0CStorageProviderInfo@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount()
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
}
