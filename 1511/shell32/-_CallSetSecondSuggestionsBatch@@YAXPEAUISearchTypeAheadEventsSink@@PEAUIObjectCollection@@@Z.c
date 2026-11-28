/*
 * XREFs of ?_CallSetSecondSuggestionsBatch@@YAXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z @ 0x1804E4D40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall _CallSetSecondSuggestionsBatch(struct ISearchTypeAheadEventsSink *a1, struct IObjectCollection *a2)
{
  (*(void (__fastcall **)(struct ISearchTypeAheadEventsSink *, struct IObjectCollection *))(*(_QWORD *)a1 + 32LL))(
    a1,
    a2);
}
