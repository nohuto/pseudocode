/*
 * XREFs of RssUnlockBindingPortList @ 0x1C000D7A8
 * Callers:
 *     RssDeleteBinding @ 0x1C0216168 (RssDeleteBinding.c)
 *     RssRefreshLinkState @ 0x1C0216B78 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C02177CC (RssCheckAllBindings.c)
 *     RssRefreshPortPresence @ 0x1C0222160 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C02410B0 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
