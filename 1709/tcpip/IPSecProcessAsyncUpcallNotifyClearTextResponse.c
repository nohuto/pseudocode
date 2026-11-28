/*
 * XREFs of IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C023A450
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C0164B3C (WfpFreeToNPagedLookAsideList.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C023A3F4 (IPSecDerefOutstandingUpcall.c)
 */

unsigned __int64 __fastcall IPSecProcessAsyncUpcallNotifyClearTextResponse(void *a1)
{
  int v1; // eax
  __int64 v2; // rcx
  PVOID v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v1 = IPsecDriverProcessClearTextResponse(qword_1C01F7488, a1);
  if ( v1 )
    WfpReportSysErrorAsNtStatus(v2, (int)"IPsecDriverProcessClearTextResponse", v1);
  IPSecDerefOutstandingUpcall();
  return WfpFreeToNPagedLookAsideList(&stru_1C01F74C0, &v4);
}
