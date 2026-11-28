/*
 * XREFs of ExpressBridgeExecuteHotPlugCommandsTimer @ 0x1C00132D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ExpressBridgeExecuteHotPlugCommandsTimer(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  if ( DeferredContext )
  {
    KeSetEvent((PRKEVENT)DeferredContext + 6, 0, 0);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(DeferredContext + 24), 0LL, 0x20u);
  }
}
