/*
 * XREFs of PciHotPlugCommandTimer @ 0x1C0016740
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     PciProcessHotPlugInterrupts @ 0x1C0016FA0 (PciProcessHotPlugInterrupts.c)
 */

void __fastcall PciHotPlugCommandTimer(
        struct _KDPC *Dpc,
        __int64 **DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // rdi
  char v6[4]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+34h] [rbp-24h]

  v5 = **DeferredContext;
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 24), 0LL, &File, 1u, 0x20u) >= 0 )
  {
    v7 = 0;
    v6[0] = 1;
    PciProcessHotPlugInterrupts(DeferredContext, v6);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 24), 0LL, 0x20u);
  }
}
