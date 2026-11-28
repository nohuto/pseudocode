/*
 * XREFs of NtfsGetReservedBuffer @ 0x1C001BE30
 * Callers:
 *     NtfsCreateMdlAndBuffer @ 0x1C001BCAC (NtfsCreateMdlAndBuffer.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C003A7EC (NtfsBlockOnReservedBuffer.c)
 * Callees:
 *     NtfsAcquireReservedBufferThread @ 0x1C001BECC (NtfsAcquireReservedBufferThread.c)
 */

__int64 __fastcall NtfsGetReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int16 v4; // r8
  int v5; // r10d
  __int64 *v6; // rcx
  __int64 v8; // r9

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 5616LL);
  if ( *(struct _KTHREAD **)(v3 + 8) != KeGetCurrentThread() )
  {
    if ( (_WORD)a2 == 1 )
    {
      if ( (unsigned __int8)NtfsAcquireReservedBufferThread(v3, a2, 1LL, a1) )
        return *(_QWORD *)(*(_QWORD *)(v8 + 64) + 5616LL) + 128LL;
    }
    else if ( (unsigned __int8)NtfsAcquireReservedBufferThread(&dword_1C007F3B0, a2, (unsigned __int16)a2, a1) )
    {
      if ( v4 == 3 )
      {
        v6 = &qword_1C007F488;
        goto LABEL_7;
      }
      if ( !dword_1C007F430 )
      {
        v6 = &qword_1C007F470;
LABEL_7:
        dword_1C007F430 += v5;
        return (__int64)v6;
      }
      if ( dword_1C007F430 == v5 )
      {
        v6 = &qword_1C007F4B8;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
