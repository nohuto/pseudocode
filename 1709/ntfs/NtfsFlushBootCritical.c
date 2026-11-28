/*
 * XREFs of NtfsFlushBootCritical @ 0x1C013EEE8
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushFcbFileRecords @ 0x1C013F0A4 (NtfsFlushFcbFileRecords.c)
 */

__int64 __fastcall NtfsFlushBootCritical(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rbx
  NTSTATUS Status; // r15d
  char v7; // di
  __int64 *v8; // r12
  _QWORD *v9; // rax
  char v11; // [rsp+20h] [rbp-48h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h]
  __int64 v14; // [rsp+80h] [rbp+18h]

  v14 = a3;
  v13 = a2;
  v3 = a3;
  v4 = a2;
  Status = 0;
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  v7 = 1;
  v11 = 1;
  do
  {
    if ( ((*(_DWORD *)(v4 + 240) - 144) & 0xFFFFFFEF) == 0 )
    {
      IoStatus.Status = 0;
      IoStatus.Information = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoStatus.Status, 1114577LL);
        Status = IoStatus.Status;
        v3 = v14;
        v4 = v13;
        v7 = v11;
      }
    }
    if ( Status < 0 )
      break;
    v8 = (__int64 *)(v4 + 168);
    Status = NtfsFlushFcbFileRecords(a1, *(_QWORD *)(v4 + 168), 0LL);
    if ( Status < 0 )
      break;
    if ( v3 )
    {
      NtfsAcquireExclusiveScbEx(a1, v3, 0);
      NtfsReleaseFcb((__int64)a1, *v8);
      v4 = v3;
    }
    else
    {
      v9 = (_QWORD *)(*v8 + 40);
      if ( (_QWORD *)*v9 == v9 )
      {
        NtfsReleaseFcb((__int64)a1, *v8);
        v7 = 0;
        v11 = 0;
        v4 = 0LL;
        v13 = 0LL;
        continue;
      }
      v4 = *(_QWORD *)(*v9 - 32LL);
      if ( v4 )
      {
        NtfsAcquireExclusiveScbEx(a1, v4, 0);
      }
      else
      {
        v7 = 0;
        v11 = 0;
      }
      NtfsReleaseFcb((__int64)a1, *v8);
    }
    v13 = v4;
    v3 = 0LL;
    v14 = 0LL;
  }
  while ( v4 );
  if ( v7 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v4 + 168));
  return (unsigned int)Status;
}
