/*
 * XREFs of IppBatchRecvPacket @ 0x1C0179D38
 * Callers:
 *     IppInspectInjectReceiveEx @ 0x1C0170F30 (IppInspectInjectReceiveEx.c)
 * Callees:
 *     IppBatchDpcRecvWorker @ 0x1C0179BF8 (IppBatchDpcRecvWorker.c)
 */

__int64 __fastcall IppBatchRecvPacket(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v7; // rsi
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // eax

  v7 = a1;
  if ( !IppBatchPerProcState )
    return 3221225626LL;
  v9 = *((_QWORD *)IppBatchPerProcState + HIDWORD(KeGetPcr()[1].LockArray));
  v10 = *(_QWORD *)(v9 + 72);
  if ( a3 )
  {
    v12 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
    if ( !v12 )
      return 3221225626LL;
    v13 = *(unsigned int *)(v7 + 208);
    LOBYTE(v11) = 1;
    *(_QWORD *)(v12 + 144) = 0LL;
    *(_QWORD *)(v12 + 208) = v13;
    NetioDereferenceNetBufferList(v7, v11);
    v7 = v12;
  }
  v14 = *(_QWORD *)(v10 + 16);
  if ( v14 && v14 != a2 )
    IppBatchDpcRecvWorker(v9);
  if ( !*(_QWORD *)(v10 + 16) )
  {
    *(_QWORD *)(v10 + 16) = a2;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 4));
  }
  if ( *(_QWORD *)v10 )
    **(_QWORD **)(v10 + 8) = v7;
  else
    *(_QWORD *)v10 = v7;
  v15 = ++*(_DWORD *)(v10 + 24);
  *(_QWORD *)(v10 + 8) = v7;
  if ( a5 || v15 >= IppMaxBatchSize )
  {
    IppBatchDpcRecvWorker(v9);
  }
  else if ( !*(_BYTE *)v9 && !a4 )
  {
    KeInsertQueueDpc((PRKDPC)(v9 + 8), 0LL, 0LL);
    *(_BYTE *)v9 = 1;
  }
  return 0LL;
}
