/*
 * XREFs of ?QueryInterface@CBriefcasePropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C32E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBriefcasePropertyStoreFactory::QueryInterface(
        CBriefcasePropertyStoreFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CDelegatePropStoreFactory::QueryInterface'::`2'::qit, a2, a3);
}
