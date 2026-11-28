/*
 * XREFs of ?Release@CDrivesViewCallback@@W7EAAKXZ @ 0x1801BE280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CDrivesViewCallback::Release(__int64 a1)
{
  return CBriefcaseViewCB::Release((CBriefcaseViewCB *)(a1 - 8));
}
