/*
 * XREFs of _TlgKeywordOn @ 0x1C0005094
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00014F0 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmSendTelemetry @ 0x1C001A4C0 (PmSendTelemetry.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1C0013020 & 0x400000000000LL) != 0 && (qword_1C0013028 & 0x400000000000LL) == qword_1C0013028;
}
