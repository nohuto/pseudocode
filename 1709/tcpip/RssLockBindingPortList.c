/*
 * XREFs of RssLockBindingPortList @ 0x1C000D7C4
 * Callers:
 *     RssDeleteBinding @ 0x1C0216168 (RssDeleteBinding.c)
 *     RssRefreshLinkState @ 0x1C0216B78 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C02177CC (RssCheckAllBindings.c)
 *     RssRefreshPortPresence @ 0x1C0222160 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C02410B0 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
