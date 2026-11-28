/*
 * XREFs of ?CreateViewObject@CFolder2Shim@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18042F9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFolder2Shim::CreateViewObject(CFolder2Shim *this, HWND a2, const struct _GUID *a3, void **a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND, const struct _GUID *, void **))(**((_QWORD **)this + 3) + 64LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
