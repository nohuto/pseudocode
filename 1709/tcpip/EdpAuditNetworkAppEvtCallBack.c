/*
 * XREFs of EdpAuditNetworkAppEvtCallBack @ 0x1C01AFBE0
 * Callers:
 *     <none>
 * Callees:
 *     EdpProcessAppWork @ 0x1C01AFB20 (EdpProcessAppWork.c)
 */

void __fastcall EdpAuditNetworkAppEvtCallBack(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  if ( !Context )
  {
    EdpProcessAppWork();
    IoFreeWorkItem(IoWorkItem);
  }
}
