/*
 * XREFs of NtfsAddToNewThread @ 0x1C00509B0
 * Callers:
 *     NtfsPostRequest @ 0x1C001FA9C (NtfsPostRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     Template_pqq @ 0x1C003A5B8 (Template_pqq.c)
 */

void __fastcall NtfsAddToNewThread(char *StartContext, _IRP *a2)
{
  char *v4; // rbx
  int ActivityIdIrp; // eax
  char *v6; // rcx
  char *v7; // r8
  __int128 *ActivityIdThread; // rax
  __int128 v9; // xmm0
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  unsigned __int32 v14; // ebx
  __int64 v15; // [rsp+20h] [rbp-58h]
  PKSTART_ROUTINE StartRoutine; // [rsp+28h] [rbp-50h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF
  HANDLE ThreadHandle; // [rsp+80h] [rbp+8h] BYREF

  if ( a2 )
  {
    v4 = StartContext + 88;
    ActivityIdIrp = IoGetActivityIdIrp(a2, StartContext + 88);
    v7 = 0LL;
    if ( ActivityIdIrp >= 0 )
      v7 = v4;
    *((_QWORD *)StartContext + 10) = v7;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(StartContext);
    if ( ActivityIdThread )
    {
      v9 = *ActivityIdThread;
      v6 = StartContext + 88;
      *((_QWORD *)StartContext + 10) = StartContext + 88;
      *(_OWORD *)(StartContext + 88) = v9;
    }
    else
    {
      *((_QWORD *)StartContext + 10) = 0LL;
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    Template_pq((__int64)v6, &WORKITEM_QUEUE, *((const GUID **)StartContext + 10), StartContext, 0);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)NtfsFspDispatch,
          StartContext);
  v14 = v10;
  if ( v10 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
    {
      LODWORD(StartRoutine) = v10;
      LODWORD(v15) = 0;
      Template_pqq(v12, v11, *((const GUID **)StartContext + 10), StartContext, v15, StartRoutine);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, v14, 2425930LL);
    LOBYTE(v13) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, a2, v14, v13, 0);
  }
  else
  {
    ZwClose(ThreadHandle);
  }
}
