/*
 * XREFs of LwIOWorker @ 0x1C01493C0
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C01495D4 (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}
