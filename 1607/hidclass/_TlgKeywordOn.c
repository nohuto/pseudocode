/*
 * XREFs of _TlgKeywordOn @ 0x1C0007488
 * Callers:
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C0002880 (TraceLoggingGetReportIdentifierFailed.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002CE0 (HidpIrpMajorDeviceControl.c)
 *     TraceLoggingDerefDriverExtFailed @ 0x1C000D2F4 (TraceLoggingDerefDriverExtFailed.c)
 *     TraceLoggingEnqueueDriverExtFailed @ 0x1C000D34C (TraceLoggingEnqueueDriverExtFailed.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C000D3EC (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRefDriverExtFailed @ 0x1C000D464 (TraceLoggingRefDriverExtFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C000D4BC (TraceLoggingRevisionMismatch.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C000D570 (TraceLoggingWppRecorderFailed.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x1C000D9CC (TraceLoggingZwOpenKeyFailed.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C000DF8C (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C000E044 (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C000E0FC (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C000E1D4 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C000E2BC (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C000EE60 (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C000EF18 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C000F70C (TraceLoggingIoAllocateWorkItemFailed.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C000FFF0 (TraceLoggingCopyDeviceRelationsFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0010048 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001010C (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetImageBaseFailed @ 0x1C00101D0 (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C0010240 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C001032C (TraceLoggingIrqlTooHigh.c)
 *     TraceLoggingParserError @ 0x1C00103E4 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C001049C (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C0010574 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C0011F18 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C0011FB4 (TraceLoggingCreateFdoFailed.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C0012050 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingIntegerOverflow @ 0x1C001212C (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C0012248 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     TraceLoggingIrpPnpFailed @ 0x1C001233C (TraceLoggingIrpPnpFailed.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C0012418 (TraceLoggingNoCollectionDescriptor.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C00124DC (TraceLoggingNoTopLevelCollection.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1C0012584 (TraceLoggingPreparsedDataLengthTruncated.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C0012708 (TraceLoggingStartDeviceFailed.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C00144F0 (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     TraceLoggingStateMachineUnhandledEvent @ 0x1C00146FC (TraceLoggingStateMachineUnhandledEvent.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C00158A4 (TraceLoggingDeviceResetNotificationFailed.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0020D20 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1C001A020 & 0x400000000000LL) != 0 && (qword_1C001A028 & 0x400000000000LL) == qword_1C001A028;
}
