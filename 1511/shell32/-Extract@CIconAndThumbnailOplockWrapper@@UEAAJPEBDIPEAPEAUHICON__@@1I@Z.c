/*
 * XREFs of ?Extract@CIconAndThumbnailOplockWrapper@@UEAAJPEBDIPEAPEAUHICON__@@1I@Z @ 0x18041F180
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::Extract(
        CIconAndThumbnailOplockWrapper *this,
        const char *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, HICON *))(**((_QWORD **)this + 7) + 32LL))(
           *((_QWORD *)this + 7),
           a2,
           a3,
           a4);
}
