/*
 * XREFs of EdpAuditNetworkAppEvtCallBack @ 0x1C019E5D0
 * Callers:
 *     <none>
 * Callees:
 *     EdpProcessWork @ 0x1C019E3A0 (EdpProcessWork.c)
 */

void __fastcall EdpAuditNetworkAppEvtCallBack(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  if ( !Context )
  {
    EdpProcessWork();
    IoFreeWorkItem(IoWorkItem);
  }
}
