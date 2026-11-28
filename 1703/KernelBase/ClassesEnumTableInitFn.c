/*
 * XREFs of ClassesEnumTableInitFn @ 0x180068EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  qword_18021A940 = 0LL;
  qword_18021A948 = 0LL;
  unk_18021A950 = 0LL;
  gClassesEnumTable = 0;
  gClassesEnumTable = RtlInitializeCriticalSection(&stru_18021A918) >= 0;
  return (unsigned __int8)gClassesEnumTable;
}
