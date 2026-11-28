/*
 * XREFs of RssUnlockBindingPortList @ 0x1C00A3284
 * Callers:
 *     RssRefreshLinkState @ 0x1C01F01B8 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C01F0410 (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C01F9248 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C01F961C (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C021AC60 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
