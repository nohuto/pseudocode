/*
 * XREFs of Controller_ForwardProgressWorkItemWdmCallback @ 0x1C00106F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Controller_ForwardProgressWorkItemWdmCallback(
        __int64 IoObject,
        __int64 Context,
        PIO_WORKITEM IoWorkItem)
{
  Controller_ForwardProgressWorkItemCallback(IoObject, Context);
}
