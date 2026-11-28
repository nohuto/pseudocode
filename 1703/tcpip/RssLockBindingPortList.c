/*
 * XREFs of RssLockBindingPortList @ 0x1C0083628
 * Callers:
 *     RssRefreshLinkState @ 0x1C0203C58 (RssRefreshLinkState.c)
 *     RssDeleteBinding @ 0x1C020567C (RssDeleteBinding.c)
 *     RssCheckAllBindings @ 0x1C02057F8 (RssCheckAllBindings.c)
 *     RssRefreshPortPresence @ 0x1C020EECC (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C022DEDC (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
