/*
 * XREFs of ?QueryActivatedApplication@CachedFileUpdateActivator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A5A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CachedFileUpdateActivator::QueryActivatedApplication(
        CachedFileUpdateActivator *this,
        const struct _GUID *a2,
        void **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, void **))(**((_QWORD **)this + 6) + 136LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
}
