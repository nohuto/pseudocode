/*
 * XREFs of ?QueryService@CIconAndThumbnailOplockWrapper@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18043D0F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::QueryService(
        CIconAndThumbnailOplockWrapper *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(**((_QWORD **)this + 7)
                                                                                                + 24LL))(
           *((_QWORD *)this + 7),
           a2,
           a3,
           a4);
}
