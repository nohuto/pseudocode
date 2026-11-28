/*
 * XREFs of ?GetSite@CIconAndThumbnailOplockWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180421560
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::GetSite(
        CIconAndThumbnailOplockWrapper *this,
        const struct _GUID *a2,
        void **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, void **))(**((_QWORD **)this + 7) + 32LL))(
           *((_QWORD *)this + 7),
           a2,
           a3);
}
