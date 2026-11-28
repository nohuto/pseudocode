/*
 * XREFs of PerfpNotificationCallback @ 0x180074F40
 * Callers:
 *     <none>
 * Callees:
 *     PerfpEndQuery @ 0x180074AA0 (PerfpEndQuery.c)
 *     PerfpEnumerateInstances @ 0x180074B50 (PerfpEnumerateInstances.c)
 *     PerfpAddOrRemoveCounter @ 0x180074C98 (PerfpAddOrRemoveCounter.c)
 *     PerfpNotifyAndCollect @ 0x18007501C (PerfpNotifyAndCollect.c)
 *     PerfpReplyNotification @ 0x180075704 (PerfpReplyNotification.c)
 *     Template_jq @ 0x1800BF010 (Template_jq.c)
 *     Template_q @ 0x1800BF238 (Template_q.c)
 */

void __fastcall PerfpNotificationCallback(PTP_CALLBACK_INSTANCE a1, _RTL_SRWLOCK *a2, PVOID a3, PIO_STATUS_BLOCK a4)
{
  int Information; // ebx
  unsigned int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  NTSTATUS Status; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+3Ch] [rbp+14h]

  Information = a4->Information;
  Status = a4->Status;
  v10 = (int)a3;
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 4) != 0 )
    Template_jq(a1, a2, (char *)a2[22].Ptr + 16, (unsigned __int16)Information);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a2[22].Ptr + 8);
  switch ( (unsigned __int16)Information )
  {
    case 1u:
    case 2u:
      v6 = PerfpAddOrRemoveCounter(a2);
      goto LABEL_8;
    case 3u:
      v6 = PerfpEnumerateInstances(a2);
      goto LABEL_8;
    case 4u:
      v6 = PerfpNotifyAndCollect(a2, &Status, HIWORD(Information));
LABEL_8:
      v7 = v6;
      goto LABEL_9;
    case 0xFFFFu:
      v6 = PerfpEndQuery((__int64)a2, &Status);
      goto LABEL_8;
  }
  v7 = 4317;
LABEL_9:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2[22].Ptr + 8);
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 4) != 0 )
    Template_q(v8, &PostNotification, v7);
  if ( v7 )
    PerfpReplyNotification(a2, v7, 0LL, 0LL);
}
