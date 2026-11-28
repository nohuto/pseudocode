/*
 * XREFs of ClassesEnumTableInitFn @ 0x180066100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  qword_1801F3750 = 0LL;
  qword_1801F3758 = 0LL;
  unk_1801F3760 = 0LL;
  gClassesEnumTable = 0;
  gClassesEnumTable = RtlInitializeCriticalSection(&stru_1801F3728) >= 0;
  return (unsigned __int8)gClassesEnumTable;
}
