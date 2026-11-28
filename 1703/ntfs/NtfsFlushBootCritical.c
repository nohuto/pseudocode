/*
 * XREFs of NtfsFlushBootCritical @ 0x1C0114A88
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushFcbFileRecords @ 0x1C0114C44 (NtfsFlushFcbFileRecords.c)
 */

__int64 __fastcall NtfsFlushBootCritical(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rbx
  NTSTATUS Status; // r15d
  __int64 v7; // r8
  char v8; // di
  __int64 *v9; // r12
  _QWORD *v10; // rax
  __int64 v11; // r8
  char v13; // [rsp+20h] [rbp-48h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h]
  __int64 v16; // [rsp+80h] [rbp+18h]

  v16 = a3;
  v15 = a2;
  v3 = a3;
  v4 = a2;
  Status = 0;
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  v8 = 1;
  v13 = 1;
  do
  {
    if ( ((*(_DWORD *)(v4 + 240) - 144) & 0xFFFFFFEF) == 0 )
    {
      IoStatus.Status = 0;
      IoStatus.Information = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 1114574LL);
        Status = IoStatus.Status;
        v3 = v16;
        v4 = v15;
        v8 = v13;
      }
    }
    if ( Status < 0 )
      break;
    v9 = (__int64 *)(v4 + 168);
    Status = NtfsFlushFcbFileRecords(a1, *(_QWORD *)(v4 + 168), 0LL);
    if ( Status < 0 )
      break;
    if ( v3 )
    {
      NtfsAcquireExclusiveScbEx(a1, v3, 0);
      NtfsReleaseFcb(a1, *v9, v11);
      v4 = v3;
    }
    else
    {
      v10 = (_QWORD *)(*v9 + 40);
      if ( (_QWORD *)*v10 == v10 )
      {
        NtfsReleaseFcb(a1, *v9, v7);
        v8 = 0;
        v13 = 0;
        v4 = 0LL;
        v15 = 0LL;
        continue;
      }
      v4 = *(_QWORD *)(*v10 - 24LL);
      if ( v4 )
      {
        NtfsAcquireExclusiveScbEx(a1, v4, 0);
      }
      else
      {
        v8 = 0;
        v13 = 0;
      }
      NtfsReleaseFcb(a1, *v9, v7);
    }
    v15 = v4;
    v3 = 0LL;
    v16 = 0LL;
  }
  while ( v4 );
  if ( v8 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v4 + 168), v7);
  return (unsigned int)Status;
}
