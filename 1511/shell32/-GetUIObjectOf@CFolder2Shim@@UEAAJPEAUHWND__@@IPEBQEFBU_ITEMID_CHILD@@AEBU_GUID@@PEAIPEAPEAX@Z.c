/*
 * XREFs of ?GetUIObjectOf@CFolder2Shim@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18042FD90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFolder2Shim::GetUIObjectOf(
        CFolder2Shim *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMID_CHILD *const *a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, const struct _ITEMID_CHILD *const *))(**((_QWORD **)this + 3)
                                                                                              + 80LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
