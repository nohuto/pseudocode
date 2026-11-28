/*
 * XREFs of RtlLookupFunctionEntry_0 @ 0x180083ECE
 * Callers:
 *     __report_gsfailure @ 0x180083B10 (__report_gsfailure.c)
 *     _invalid_parameter @ 0x180083DD0 (_invalid_parameter.c)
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
