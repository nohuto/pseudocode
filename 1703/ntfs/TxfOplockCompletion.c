/*
 * XREFs of TxfOplockCompletion @ 0x1C0048AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TxfOplockCompletion(struct _KEVENT *Context, PIRP Irp)
{
  KeSetEvent(Context, 0, 0);
}
