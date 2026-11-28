/*
 * XREFs of ?GetShellItem@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A49E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSPropertyStoreFactory::GetShellItem(
        CFSPropertyStoreFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, void **))(**((_QWORD **)this + 2) + 24LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
