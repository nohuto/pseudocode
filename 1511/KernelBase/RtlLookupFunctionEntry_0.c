/*
 * XREFs of RtlLookupFunctionEntry_0 @ 0x180079E44
 * Callers:
 *     __report_gsfailure @ 0x180079A30 (__report_gsfailure.c)
 *     _invalid_parameter @ 0x180079D10 (_invalid_parameter.c)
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
