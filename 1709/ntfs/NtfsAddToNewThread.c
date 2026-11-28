/*
 * XREFs of NtfsAddToNewThread @ 0x1C0001AB4
 * Callers:
 *     NtfsPostRequest @ 0x1C0021FFC (NtfsPostRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     McTemplateK0pqq @ 0x1C003E338 (McTemplateK0pqq.c)
 */

NTSTATUS __fastcall NtfsAddToNewThread(char *StartContext, __int64 a2)
{
  char *v4; // rbx
  int ActivityIdIrp; // eax
  char *v6; // rcx
  char *v7; // r8
  NTSTATUS v8; // eax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r9
  unsigned __int32 v12; // ebx
  __int128 *ActivityIdThread; // rax
  __int128 v15; // xmm0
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
      v15 = *ActivityIdThread;
      v6 = StartContext + 88;
      *((_QWORD *)StartContext + 10) = StartContext + 88;
      *(_OWORD *)(StartContext + 88) = v15;
    }
    else
    {
      *((_QWORD *)StartContext + 10) = 0LL;
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v6, &WORKITEM_QUEUE, *((_QWORD *)StartContext + 10), StartContext, 0);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, &ObjectAttributes, 0LL, 0LL, NtfsFspDispatch, StartContext);
  v12 = v8;
  if ( v8 >= 0 )
    return ZwClose(ThreadHandle);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
    McTemplateK0pqq(v10, v9, *((_QWORD *)StartContext + 10), (_DWORD)StartContext, 0, v8);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(StartContext, v12, 2425930LL);
  LOBYTE(v11) = a2 != 0;
  return NtfsExtendedCompleteRequestInternal(StartContext, a2, v12, v11, 0);
}
