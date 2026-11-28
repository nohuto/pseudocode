/*
 * XREFs of LwDpcWorker @ 0x1C0149300
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C01495D4 (LwWorker.c)
 */

void __fastcall LwDpcWorker(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  LwWorker(DeferredContext);
}
