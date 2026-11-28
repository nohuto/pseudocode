/*
 * XREFs of RtlLookupFunctionEntry_0 @ 0x18008676E
 * Callers:
 *     __report_gsfailure @ 0x1800863B0 (__report_gsfailure.c)
 *     _invalid_parameter @ 0x180086670 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PRUNTIME_FUNCTION __stdcall RtlLookupFunctionEntry_0(
        ULONG64 ControlPc,
        PULONG64 ImageBase,
        PUNWIND_HISTORY_TABLE HistoryTable)
{
  return RtlLookupFunctionEntry(ControlPc, ImageBase, HistoryTable);
}
