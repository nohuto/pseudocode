/*
 * XREFs of TcpResetSend @ 0x1C00BAA98
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C0001990 (TcpTimeWaitTcbReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     TcpDiscardReceive @ 0x1C0131BFC (TcpDiscardReceive.c)
 *     TcpSynTcbReceive @ 0x1C0132560 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdateIsnPartition @ 0x1C0075280 (TcpUpdateIsnPartition.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall TcpResetSend(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 v6; // r15
  __int64 LockArray_high; // r12
  __int64 v8; // r14
  KSPIN_LOCK *v11; // rdi
  bool v12; // sf
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // rcx
  char *v21; // rax
  char *v22; // rbx
  int v23; // edx
  unsigned __int32 v24; // eax
  unsigned __int32 v25; // eax
  __int64 v26; // r12
  __int64 *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  KSPIN_LOCK v31; // rbx
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rbx
  ULONG ActiveProcessorCount; // eax
  __int64 v35; // r11
  ULONG v36; // r15d
  unsigned int v37; // r14d
  _WORD v38[4]; // [rsp+38h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v40[32]; // [rsp+58h] [rbp-B0h] BYREF

  v6 = a4;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = a3;
  v11 = &TimerTable[51 * LockArray_high];
  if ( a6 )
    goto LABEL_3;
  v12 = --*((_DWORD *)v11 + 97) < 0;
  if ( !v12 )
    goto LABEL_3;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v31 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v11[3] )
    {
      v11[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)v11, MEMORY[0xFFFFF78000000008]);
      v11[3] = v31;
    }
    v32 = v11[2];
  }
  else
  {
    v32 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v33 = v32 / 0x3E8;
  result = (unsigned int)(v33 - *((_DWORD *)v11 + 88));
  if ( (unsigned int)result >= 0xA )
  {
    v12 = *((int *)v11 + 97) < 0;
    *((_DWORD *)v11 + 88) = v33;
    if ( v12 )
      ++*((_DWORD *)v11 + 98);
    *((_DWORD *)v11 + 97) = 50;
    _InterlockedIncrement(&dword_1C01CF3B8);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C01CF3B8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
      _InterlockedIncrement(&dword_1C01CF3B8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v35 = AfIsnListHead;
    v36 = ActiveProcessorCount;
    result = (__int64)&AfIsnListHead;
    if ( (__int64 *)AfIsnListHead != &AfIsnListHead )
    {
      do
      {
        v37 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( v37 < *(unsigned __int16 *)(v35 + 16) )
        {
          do
          {
            TcpUpdateIsnPartition((volatile signed __int32 *)(*(_QWORD *)(v35 + 32) + 12LL * v37), v33);
            v37 += v36;
          }
          while ( v37 < *(unsigned __int16 *)(v35 + 16) );
          result = (__int64)&AfIsnListHead;
        }
        v35 = *(_QWORD *)v35;
      }
      while ( (__int64 *)v35 != &AfIsnListHead );
      v8 = a3;
    }
    _InterlockedDecrement(&dword_1C01CF3B8);
    v6 = a4;
  }
  v12 = --*((_DWORD *)v11 + 97) < 0;
  if ( !v12 )
  {
LABEL_3:
    result = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 20LL);
    v18 = result;
    if ( result )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v15, v14, v16, v17) )
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v18 + 16) + 10LL) + *(_QWORD *)(v18 + 16) + 16LL) = 0LL;
      v19 = *(_QWORD *)(v18 + 8);
      v20 = *(_QWORD *)(v19 + 8);
      if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
        v21 = *(char **)(v20 + 24);
      else
        v21 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000000u);
      v22 = &v21[*(unsigned int *)(v19 + 16)];
      *(_WORD *)v22 = *(_WORD *)(a1 + 2);
      *((_WORD *)v22 + 1) = *(_WORD *)a1;
      if ( (*(_BYTE *)(a1 + 13) & 0x10) != 0 )
      {
        *((_DWORD *)v22 + 1) = *(_DWORD *)(a1 + 8);
        v25 = *(_DWORD *)(a1 + 8);
        v22[13] = 4;
      }
      else
      {
        *((_DWORD *)v22 + 1) = 0;
        v23 = *(unsigned __int8 *)(a1 + 13) >> 1;
        v24 = (*(_BYTE *)(a1 + 13) & 1) + _byteswap_ulong(*(_DWORD *)(a1 + 4));
        v22[13] = 20;
        v25 = _byteswap_ulong((v23 & 1) + v24);
      }
      *((_DWORD *)v22 + 2) = v25;
      v22[12] = 80;
      *(_DWORD *)(v22 + 14) = 0;
      *((_WORD *)v22 + 9) = 0;
      v26 = LockArray_high << 7;
      ++*(_QWORD *)(a2[16] + v26 + 32);
      ++*(_DWORD *)(a2[16] + v26 + 44);
      v38[0] = *(_WORD *)v22;
      v38[1] = *((_WORD *)v22 + 1);
      memset(&v40[1], 0, 0xC8uLL);
      v40[0] = v18;
      LOWORD(v40[7]) = 6;
      v40[9] = 0LL;
      v40[2] = v38;
      HIDWORD(v40[7]) = 4 * ((unsigned __int8)v22[12] >> 4);
      v27 = *(__int64 **)(v8 + 8);
      HIDWORD(v40[8]) = 0;
      v40[3] = 0LL;
      v40[1] = 0LL;
      v28 = *v27;
      LODWORD(v40[18]) = a5;
      LOWORD(v40[6]) = 16;
      v29 = a2[6];
      v40[20] = v28;
      v30 = a2[5];
      v40[15] = v8;
      v40[19] = v6;
      LOWORD(v40[8]) = 0;
      return (*(__int64 (__fastcall **)(__int64, _QWORD *))(v29 + 16))(v30, v40);
    }
  }
  return result;
}
