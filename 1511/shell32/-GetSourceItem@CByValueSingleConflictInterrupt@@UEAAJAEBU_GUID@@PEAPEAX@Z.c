/*
 * XREFs of ?GetSourceItem@CByValueSingleConflictInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803DA080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CByValueSingleConflictInterrupt::GetSourceItem(
        LPCITEMIDLIST *this,
        const struct _GUID *a2,
        void **a3)
{
  *a3 = 0LL;
  return SHCreateItemFromIDList(this[2], a2, a3);
}
