/*
 * XREFs of _TlgKeywordOn @ 0x1C0004268
 * Callers:
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C00023F0 (TraceLoggingGetReportIdentifierFailed.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002870 (HidpIrpMajorDeviceControl.c)
 *     TraceLoggingDerefDriverExtFailed @ 0x1C000CCAC (TraceLoggingDerefDriverExtFailed.c)
 *     TraceLoggingEnqueueDriverExtFailed @ 0x1C000CD04 (TraceLoggingEnqueueDriverExtFailed.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C000CDA4 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRefDriverExtFailed @ 0x1C000CE1C (TraceLoggingRefDriverExtFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C000CE74 (TraceLoggingRevisionMismatch.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C000CF28 (TraceLoggingWppRecorderFailed.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x1C000D324 (TraceLoggingZwOpenKeyFailed.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C000D8E4 (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C000D99C (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C000DA54 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C000DB2C (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C000DC14 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C000E660 (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C000E718 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C000EE4C (TraceLoggingIoAllocateWorkItemFailed.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C000F804 (TraceLoggingCopyDeviceRelationsFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C000F85C (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000F920 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetImageBaseFailed @ 0x1C000F9E4 (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C000FA54 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C000FB40 (TraceLoggingIrqlTooHigh.c)
 *     TraceLoggingParserError @ 0x1C000FBF8 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C000FCB0 (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C000FD88 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C0011718 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C00117B4 (TraceLoggingCreateFdoFailed.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C0011850 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingIntegerOverflow @ 0x1C001192C (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C0011A48 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     TraceLoggingIrpPnpFailed @ 0x1C0011B3C (TraceLoggingIrpPnpFailed.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C0011C18 (TraceLoggingNoCollectionDescriptor.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C0011CDC (TraceLoggingNoTopLevelCollection.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1C0011D84 (TraceLoggingPreparsedDataLengthTruncated.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C0011F08 (TraceLoggingStartDeviceFailed.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C0013C3C (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     TraceLoggingStateMachineUnhandledEvent @ 0x1C0013D5C (TraceLoggingStateMachineUnhandledEvent.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C0014F04 (TraceLoggingDeviceResetNotificationFailed.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1C001A020 & 0x400000000000LL) != 0 && (qword_1C001A028 & 0x400000000000LL) == qword_1C001A028;
}
