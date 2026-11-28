/*
 * XREFs of NtfsAddToNewThread @ 0x1C002875C
 * Callers:
 *     NtfsPostRequest @ 0x1C001CB28 (NtfsPostRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     Template_pqq @ 0x1C0038A4C (Template_pqq.c)
 */

void __fastcall NtfsAddToNewThread(char *StartContext, __int64 a2)
{
  char *v4; // rbx
  int ActivityIdIrp; // eax
  char *v6; // rcx
  char *v7; // r8
  NTSTATUS v8; // eax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r9
  unsigned int v12; // ebx
  __int128 *ActivityIdThread; // rax
  __int128 v14; // xmm0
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
    ActivityIdThread = (__int128 *)IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v14 = *ActivityIdThread;
      v6 = StartContext + 88;
      *((_QWORD *)StartContext + 10) = StartContext + 88;
      *(_OWORD *)(StartContext + 88) = v14;
    }
    else
    {
      *((_QWORD *)StartContext + 10) = 0LL;
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    Template_pq(v6, &WORKITEM_QUEUE, *((_QWORD *)StartContext + 10), StartContext, 0);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = PsCreateSystemThread(
         &ThreadHandle,
         0x1FFFFFu,
         &ObjectAttributes,
         0LL,
         0LL,
         (PKSTART_ROUTINE)NtfsFspDispatch,
         StartContext);
  v12 = v8;
  if ( v8 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      Template_pqq(v10, v9, *((_QWORD *)StartContext + 10), (_DWORD)StartContext, 0, v8);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(StartContext, v12, 2425930LL);
    LOBYTE(v11) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, a2, v12, v11, 0);
  }
  else
  {
    ZwClose(ThreadHandle);
  }
}
