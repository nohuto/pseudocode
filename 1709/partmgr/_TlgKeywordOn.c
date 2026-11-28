/*
 * XREFs of _TlgKeywordOn @ 0x1C00058BC
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0002A20 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmSendTelemetry @ 0x1C001CE8C (PmSendTelemetry.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1C0015060 & 0x400000000000LL) != 0 && (qword_1C0015068 & 0x400000000000LL) == qword_1C0015068;
}
