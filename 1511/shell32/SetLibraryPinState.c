/*
 * XREFs of SetLibraryPinState @ 0x1804E067C
 * Callers:
 *     CommitLibraryChanges @ 0x1804DEE60 (CommitLibraryChanges.c)
 *     SetLibraryPinStateOnItem @ 0x1804E06CC (SetLibraryPinStateOnItem.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SetLibraryPinState(__int64 a1, int a2)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)a1 + 88LL))(a1, 1LL, a2 != 0);
}
