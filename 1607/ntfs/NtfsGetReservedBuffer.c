/*
 * XREFs of NtfsGetReservedBuffer @ 0x1C0005004
 * Callers:
 *     NtfsCreateMdlAndBuffer @ 0x1C0004E84 (NtfsCreateMdlAndBuffer.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C0036E48 (NtfsBlockOnReservedBuffer.c)
 * Callees:
 *     NtfsAcquireReservedBufferThread @ 0x1C000509C (NtfsAcquireReservedBufferThread.c)
 */

__int64 __fastcall NtfsGetReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int16 v4; // r8
  int v5; // r10d
  __int64 *v6; // rcx
  __int64 v8; // r9

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 5568LL);
  if ( *(struct _KTHREAD **)(v3 + 8) != KeGetCurrentThread() )
  {
    if ( (_WORD)a2 == 1 )
    {
      if ( (unsigned __int8)NtfsAcquireReservedBufferThread(v3, a2, 1LL, a1) )
        return *(_QWORD *)(*(_QWORD *)(v8 + 64) + 5568LL) + 128LL;
    }
    else if ( (unsigned __int8)NtfsAcquireReservedBufferThread(&dword_1C0079050, a2, (unsigned __int16)a2, a1) )
    {
      if ( v4 == 3 )
      {
        v6 = &qword_1C0079128;
        goto LABEL_7;
      }
      if ( !dword_1C00790D0 )
      {
        v6 = &qword_1C0079110;
LABEL_7:
        dword_1C00790D0 += v5;
        return (__int64)v6;
      }
      if ( dword_1C00790D0 == v5 )
      {
        v6 = &qword_1C0079158;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
