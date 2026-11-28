/*
 * XREFs of ?GetAttributesOf@CFolder2Shim@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18042FAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFolder2Shim::GetAttributesOf(
        CFolder2Shim *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _ITEMID_CHILD *const *, unsigned int *))(**((_QWORD **)this + 3) + 72LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
