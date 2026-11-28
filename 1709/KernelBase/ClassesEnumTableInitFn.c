/*
 * XREFs of ClassesEnumTableInitFn @ 0x180070FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  qword_180233B80 = 0LL;
  qword_180233B88 = 0LL;
  unk_180233B90 = 0LL;
  gClassesEnumTable = 0;
  gClassesEnumTable = RtlInitializeCriticalSection(&CriticalSection) >= 0;
  return (unsigned __int8)gClassesEnumTable;
}
