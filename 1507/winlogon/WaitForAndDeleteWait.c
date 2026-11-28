/*
 * XREFs of WaitForAndDeleteWait @ 0x14000B888
 * Callers:
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14000B8C8 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WaitForAndDeleteWait(PTP_WAIT *a1)
{
  TpSetWait(*a1, 0LL, 0LL);
  TpWaitForWait(*a1, 1u);
  TpReleaseWait(*a1);
  *a1 = 0LL;
}
