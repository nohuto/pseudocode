/*
 * XREFs of RssUnlockBindingPortList @ 0x1C009E9C0
 * Callers:
 *     RssRefreshLinkState @ 0x1C01DDB6C (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C01DEEA8 (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C01E81F0 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C01E85C4 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C0209C8C (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
