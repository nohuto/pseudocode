/*
 * XREFs of ?SetSite@CIconAndThumbnailOplockWrapper@@UEAAJPEAUIUnknown@@@Z @ 0x180423A20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::SetSite(CIconAndThumbnailOplockWrapper *this, struct IUnknown *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 7) + 24LL))(
           *((_QWORD *)this + 7),
           a2);
}
