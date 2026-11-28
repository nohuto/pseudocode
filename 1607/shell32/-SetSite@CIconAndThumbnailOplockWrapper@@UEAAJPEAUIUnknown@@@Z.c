/*
 * XREFs of ?SetSite@CIconAndThumbnailOplockWrapper@@UEAAJPEAUIUnknown@@@Z @ 0x18043D9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::SetSite(CIconAndThumbnailOplockWrapper *this, struct IUnknown *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 7) + 24LL))(
           *((_QWORD *)this + 7),
           a2);
}
