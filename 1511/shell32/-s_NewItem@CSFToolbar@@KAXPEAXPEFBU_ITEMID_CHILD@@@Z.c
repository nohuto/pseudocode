/*
 * XREFs of ?s_NewItem@CSFToolbar@@KAXPEAXPEFBU_ITEMID_CHILD@@@Z @ 0x18054B190
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CSFToolbar::s_NewItem(void *a1, const struct _ITEMID_CHILD *a2)
{
  (*(void (__fastcall **)(void *, const struct _ITEMID_CHILD *))(*(_QWORD *)a1 + 400LL))(a1, a2);
}
