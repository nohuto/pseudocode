/*
 * XREFs of RssLockBindingPortList @ 0x1C00A3294
 * Callers:
 *     RssRefreshLinkState @ 0x1C01F01B8 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C01F0410 (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C01F9248 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C01F961C (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C021AC60 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
