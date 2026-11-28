/*
 * XREFs of __security_check_cookie @ 0x1C0008A00
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     HidpGetDeviceFlags @ 0x1C000493C (HidpGetDeviceFlags.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0004A60 (HidpFdoRegisterWithPoFx.c)
 *     HidpRestrictAccess @ 0x1C0006D70 (HidpRestrictAccess.c)
 *     __GSHandlerCheckCommon @ 0x1C0008A8C (__GSHandlerCheckCommon.c)
 *     TraceLoggingDerefDriverExtFailed @ 0x1C000F214 (TraceLoggingDerefDriverExtFailed.c)
 *     TraceLoggingEnqueueDriverExtFailed @ 0x1C000F270 (TraceLoggingEnqueueDriverExtFailed.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C000F314 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRefDriverExtFailed @ 0x1C000F390 (TraceLoggingRefDriverExtFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C000F3EC (TraceLoggingRevisionMismatch.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C000F4A4 (TraceLoggingWppRecorderFailed.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x1C000F964 (TraceLoggingZwOpenKeyFailed.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C000FEF0 (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C000FFB0 (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C0010070 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C001014C (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C0010238 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C00115A8 (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0011668 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C0011FDC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     HidpEtwRundown @ 0x1C00128B8 (HidpEtwRundown.c)
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C0012D60 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C0012E78 (HidpRegisterSleepstudyBlockerReasons.c)
 *     McTemplateK0 @ 0x1C0013670 (McTemplateK0.c)
 *     McTemplateK0phhhqb @ 0x1C00136B0 (McTemplateK0phhhqb.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C0013890 (TraceLoggingCopyDeviceRelationsFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C00138EC (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C00139B8 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetImageBaseFailed @ 0x1C0013A84 (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C0013AFC (TraceLoggingGetReportIdentifierFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C0013BD8 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C0013CC8 (TraceLoggingIrqlTooHigh.c)
 *     TraceLoggingParserError @ 0x1C0013D88 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C0013E48 (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C0013F24 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C0016184 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C0016224 (TraceLoggingCreateFdoFailed.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C00162C4 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingIntegerOverflow @ 0x1C00163A8 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C00164C8 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     TraceLoggingIrpPnpFailed @ 0x1C00165C4 (TraceLoggingIrpPnpFailed.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C00166A8 (TraceLoggingNoCollectionDescriptor.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C0016774 (TraceLoggingNoTopLevelCollection.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1C0016824 (TraceLoggingPreparsedDataLengthTruncated.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C00169B0 (TraceLoggingStartDeviceFailed.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C0018908 (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     TraceLoggingStateMachineUnhandledEvent @ 0x1C0018EC4 (TraceLoggingStateMachineUnhandledEvent.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C001A21C (TraceLoggingDeviceResetNotificationFailed.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0027890 (HidpFdoConfigureIdleSettings.c)
 *     SubstituteBusNames @ 0x1C0028900 (SubstituteBusNames.c)
 *     HidpRegisterDeviceInterface @ 0x1C00293C0 (HidpRegisterDeviceInterface.c)
 *     AllocateDeviceRecorderLog @ 0x1C00299D8 (AllocateDeviceRecorderLog.c)
 *     AllocateGlobalRecorderLog @ 0x1C002A8C4 (AllocateGlobalRecorderLog.c)
 *     TraceLoggingRegisterEx @ 0x1C002AB70 (TraceLoggingRegisterEx.c)
 *     SetPnpFailureDescription @ 0x1C002DF80 (SetPnpFailureDescription.c)
 *     AuxKlibQueryModuleInformation @ 0x1C002EA7C (AuxKlibQueryModuleInformation.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
