/*
 * XREFs of ClassesEnumTableInitFn @ 0x180063B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  qword_1801C26A0 = 0LL;
  qword_1801C26A8 = 0LL;
  unk_1801C26B0 = 0LL;
  gClassesEnumTable = 0;
  gClassesEnumTable = RtlInitializeCriticalSection(&stru_1801C2678) >= 0;
  return (unsigned __int8)gClassesEnumTable;
}
