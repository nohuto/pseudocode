/*
 * XREFs of ?SetPropertyFilter@CItemStoreFilter@@UEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1803ABCB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemStoreFilter::SetPropertyFilter(
        CItemStoreFilter *this,
        const struct _tagpropertykey *a2,
        IUnknown *a3)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  *(struct _tagpropertykey *)((char *)this + 88) = *a2;
  IUnknown_Set((IUnknown **)this + 14, a3);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  return 0LL;
}
