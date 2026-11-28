/*
 * XREFs of RssLockBindingPortList @ 0x1C009E9D0
 * Callers:
 *     RssRefreshLinkState @ 0x1C01DDB6C (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C01DEEA8 (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C01E81F0 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C01E85C4 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C0209C8C (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
