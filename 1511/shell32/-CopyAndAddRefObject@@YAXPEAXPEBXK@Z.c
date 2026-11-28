/*
 * XREFs of ?CopyAndAddRefObject@@YAXPEAXPEBXK@Z @ 0x1805173A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CopyAndAddRefObject(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi

  v2 = *a2;
  *a1 = *a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
}
