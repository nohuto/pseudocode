/*
 * XREFs of NtfsAddToNewThread @ 0x1C0050434
 * Callers:
 *     NtfsPostRequest @ 0x1C001F1DC (NtfsPostRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     Template_pqq @ 0x1C0036C1C (Template_pqq.c)
 */

void __fastcall NtfsAddToNewThread(char *StartContext, _IRP *a2)
{
  char *v4; // rbx
  int ActivityIdIrp; // eax
  char *v6; // rcx
  __int64 v7; // r9
  char *v8; // r8
  __int128 *ActivityIdThread; // rax
  __int128 v10; // xmm0
  NTSTATUS v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned __int32 v15; // ebx
  __int64 v16; // [rsp+20h] [rbp-58h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF
  HANDLE ThreadHandle; // [rsp+80h] [rbp+8h] BYREF

  if ( a2 )
  {
    v4 = StartContext + 88;
    ActivityIdIrp = IoGetActivityIdIrp(a2, StartContext + 88);
    v8 = 0LL;
    if ( ActivityIdIrp >= 0 )
      v8 = v4;
    *((_QWORD *)StartContext + 10) = v8;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(StartContext);
    if ( ActivityIdThread )
    {
      v10 = *ActivityIdThread;
      v6 = StartContext + 88;
      *((_QWORD *)StartContext + 10) = StartContext + 88;
      *(_OWORD *)(StartContext + 88) = v10;
    }
    else
    {
      *((_QWORD *)StartContext + 10) = 0LL;
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v16) = 0;
    Template_pq((__int64)v6, &WORKITEM_QUEUE, *((const GUID **)StartContext + 10), v7, v16);
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)NtfsFspDispatch,
          StartContext);
  v15 = v11;
  if ( v11 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
      Template_pqq(v13, v12, *((const GUID **)StartContext + 10), v14, 0, v11);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, v15, 2425940LL);
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, a2, v15, a2 != 0LL, 0);
  }
  else
  {
    ZwClose(ThreadHandle);
  }
}
