/*
 * XREFs of ?SetNameOf@CFolder2Shim@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x18042FFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFolder2Shim::SetNameOf(
        CFolder2Shim *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMID_CHILD **a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND, const struct _ITEMID_CHILD *, const unsigned __int16 *))(**((_QWORD **)this + 3) + 96LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
