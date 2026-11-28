/*
 * XREFs of TcpDeliverLoopbackDataToClient @ 0x1C00B67C0
 * Callers:
 *     TcpLoopbackRequestReceive @ 0x1C00B63D8 (TcpLoopbackRequestReceive.c)
 *     TcpLoopbackTcbSend @ 0x1C00B64C0 (TcpLoopbackTcbSend.c)
 * Callees:
 *     TcpFlushRequestReceive @ 0x1C000A34C (TcpFlushRequestReceive.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     InetTraceBasicData @ 0x1C005DA54 (InetTraceBasicData.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpSatisfyLoopbackReceiveRequests @ 0x1C00B6CEC (TcpSatisfyLoopbackReceiveRequests.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C01234A0 (TcpDeliverLoopbackFinToClient.c)
 */

char __fastcall TcpDeliverLoopbackDataToClient(__int64 SpinLock, __int64 a2)
{
  __int64 v2; // r15
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rsi
  int v8; // eax
  int v9; // eax
  __int64 *v10; // rsi
  __int64 v11; // rcx
  __int64 *v12; // rbx
  _QWORD *v13; // rdx
  _QWORD *v14; // r12
  KSPIN_LOCK v15; // rax
  KSPIN_LOCK v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  signed __int32 v21; // eax
  _QWORD *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // rdx
  KSPIN_LOCK v26; // rcx
  LARGE_INTEGER v27; // rax
  LARGE_INTEGER v28; // r9
  LARGE_INTEGER v29; // r8
  unsigned __int16 v30; // dx
  unsigned __int64 v31; // rcx
  unsigned __int16 v32; // ax
  unsigned __int16 v33; // ax
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 *v37; // rbx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rax
  __int64 *v40; // r8
  signed __int32 v41; // eax
  _QWORD *v42; // rcx
  __int64 v43; // rax
  __int64 *v45; // [rsp+50h] [rbp-69h] BYREF
  __int64 v46; // [rsp+58h] [rbp-61h] BYREF
  __int64 *v47; // [rsp+60h] [rbp-59h] BYREF
  __int64 v48; // [rsp+68h] [rbp-51h] BYREF
  __int64 v49; // [rsp+70h] [rbp-49h]
  __int64 v50; // [rsp+78h] [rbp-41h]
  _QWORD *v51; // [rsp+80h] [rbp-39h]
  _QWORD v52[6]; // [rsp+88h] [rbp-31h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp-1h] BYREF
  char v54; // [rsp+C0h] [rbp+7h] BYREF

  v2 = 0LL;
  v48 = 0LL;
  v45 = 0LL;
  LODWORD(v52[0]) = 0;
  memset(&v52[1], 0, 0x20uLL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v49 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      v27 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v28 = PerformanceFrequency;
      v29 = v27;
      v30 = *((_WORD *)v7 + 16);
      v31 = ((1000000 * HIDWORD(v27.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v27.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v27.LowPart)
          / PerformanceFrequency.QuadPart;
      if ( v30 )
        v32 = v30 - 1;
      else
        v32 = 2;
      if ( (__int64)(v7[v32 + 5] - v29.QuadPart) > 0 )
        v7[v30 + 5] = v7[v32 + 5];
      else
        v7[v30 + 5] = v29.QuadPart;
      if ( (__int64)(v7[v32 + 11] - v31) > 0 )
      {
        v7[v30 + 11] = v7[v32 + 11];
        v31 = v7[v32 + 11];
      }
      else
      {
        v7[v30 + 11] = v31;
      }
      v7[v30 + 8] = v28.QuadPart;
      v7[v30 + 14] = v6;
      v33 = *((_WORD *)v7 + 16) + 1;
      v7[2] = v31;
      v7[3] = v6;
      *((_WORD *)v7 + 16) = v33 % 3;
    }
  }
  else
  {
    TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v8 = *(_DWORD *)(SpinLock + 116);
  if ( (v8 & 0x800000) == 0 && *(_QWORD *)(a2 + 48) )
  {
    if ( a2 == SpinLock + 344 )
      v9 = v8 | 0x800000;
    else
      v9 = v8 | 0x1000000;
    v10 = v45;
    *(_DWORD *)(SpinLock + 116) = v9;
    v11 = *(_QWORD *)(a2 + 16);
    v12 = *(__int64 **)(a2 + 48);
    v13 = *(_QWORD **)(a2 + 56);
    *(_QWORD *)a2 = &v54;
    v46 = *(_QWORD *)(a2 + 8);
    v54 = 0;
    v50 = v11;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    v47 = v12;
    v51 = v13;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
    while ( 1 )
    {
      if ( v46 )
      {
        *(_BYTE *)(a2 + 98) &= ~1u;
        TcpSatisfyLoopbackReceiveRequests(
          SpinLock,
          a2,
          (unsigned int)&v46,
          (unsigned int)&v47,
          (__int64)&v48,
          (__int64)&v45);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        v35 = v48;
        if ( v48 )
        {
          do
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v35)(
              *(_QWORD *)(v35 + 8),
              0LL,
              *(_QWORD *)(v35 + 48),
              *(_QWORD *)(v35 + 56));
            InetTraceBasicData(
              (__int64)&TcpInetTransport,
              0x60Bu,
              *(struct _KPROCESS **)(SpinLock + 608),
              *(_QWORD *)(v35 + 48),
              *(_WORD *)(SpinLock + 594),
              **(char ***)(**(_QWORD **)(SpinLock + 24) + 16LL),
              *(char **)(*(_QWORD *)(SpinLock + 24) + 16LL),
              *(_WORD *)(SpinLock + 112),
              *(_WORD *)(SpinLock + 114));
            v36 = v35;
            v35 = *(_QWORD *)(v35 + 72);
            FsbFree(v36);
          }
          while ( v35 );
          v48 = 0LL;
        }
        v10 = v45;
        if ( v45 )
        {
          do
          {
            *((_DWORD *)v10 + 14) = 0;
            ((void (__fastcall *)(__int64, _QWORD, __int64))v10[5])(v10[6], 0LL, v10[8]);
            v37 = v10;
            v10 = (__int64 *)*v10;
            TcpDereferenceTcb(v37[11]);
            FsbFree(v37);
          }
          while ( v10 );
          v45 = 0LL;
        }
        v12 = v47;
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      if ( !v12 || (*(_BYTE *)(a2 + 98) & 1) != 0 )
        goto LABEL_34;
      v14 = 0LL;
      memset(v52, 0, 0x28uLL);
      LODWORD(v52[0]) |= 0xEu;
      v52[4] = -1LL;
      v52[1] = 0LL;
      v52[2] = v12;
      do
      {
        v2 += v12[3];
        v12 = (__int64 *)*v12;
      }
      while ( v12 );
      v47 = 0LL;
      if ( !v2 )
        __debugbreak();
      v15 = *(_QWORD *)(SpinLock + 88);
      v16 = *(_QWORD *)(SpinLock + 96);
      v52[3] = v2;
      v17 = (*(__int64 (__fastcall **)(KSPIN_LOCK, _QWORD *))(v15 + 16))(v16, v52);
      v12 = (__int64 *)v52[2];
      v18 = 0LL;
      v19 = (_QWORD *)v52[2];
      if ( v52[2] )
      {
        do
        {
          v18 += v19[3];
          v19 = (_QWORD *)*v19;
        }
        while ( v19 );
      }
      if ( v17 == -1073741285 )
        break;
      v20 = v52[4];
      if ( v52[4] == -1LL )
        v20 = v2;
      v49 += v20;
      if ( v20 == v2 )
      {
        v2 = 0LL;
        if ( v52[2] )
        {
          do
          {
            *((_DWORD *)v12 + 4) += *((_DWORD *)v12 + 6);
            v12[3] = 0LL;
            v21 = _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 15, 0xFFFFFFFF);
            v10 = v45;
            if ( v21 == 1 )
            {
              if ( v45 )
              {
                *v14 = v12;
              }
              else
              {
                v10 = v12;
                v45 = v12;
              }
              v14 = v12;
            }
            v22 = v12;
            v12 = (__int64 *)*v12;
            *v14 = 0LL;
            *v22 = 0LL;
          }
          while ( v12 );
        }
        v12 = 0LL;
        goto LABEL_29;
      }
      *(_BYTE *)(a2 + 98) |= 1u;
      v10 = 0LL;
      v45 = 0LL;
      v38 = v18 + v20 - v2;
      if ( v38 )
      {
        v2 = 0LL;
        while ( 1 )
        {
          v39 = v12[3];
          v40 = (__int64 *)*v12;
          if ( v38 < v39 )
            break;
          *((_DWORD *)v12 + 4) += v39;
          v38 -= v39;
          v12[3] = 0LL;
          v41 = _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 15, 0xFFFFFFFF);
          v10 = v45;
          if ( v41 == 1 )
          {
            if ( v45 )
            {
              *v14 = v12;
            }
            else
            {
              v10 = v12;
              v45 = v12;
            }
            v14 = v12;
            *v12 = 0LL;
          }
          *v12 = 0LL;
          v12 = v40;
          if ( !v38 )
            goto LABEL_29;
        }
        v12[3] -= v38;
        *((_DWORD *)v12 + 4) += v38;
        goto LABEL_29;
      }
      v2 = 0LL;
LABEL_33:
      v47 = v12;
LABEL_34:
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      if ( v46 )
      {
        v24 = v50;
      }
      else
      {
        v24 = *(_QWORD *)(a2 + 16);
        v46 = *(_QWORD *)(a2 + 8);
        v50 = v24;
        *(_QWORD *)(a2 + 8) = 0LL;
        *(_QWORD *)(a2 + 16) = 0LL;
      }
      if ( v12 )
      {
        v25 = v51;
      }
      else
      {
        v25 = *(_QWORD **)(a2 + 56);
        v47 = *(__int64 **)(a2 + 48);
        v12 = v47;
        v51 = v25;
        *(_QWORD *)(a2 + 48) = 0LL;
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( !v12 )
          goto LABEL_38;
      }
      if ( !v46 && (*(_BYTE *)(a2 + 98) & 1) != 0 )
      {
LABEL_38:
        *(_QWORD *)(a2 + 24) -= v49;
        if ( v46 )
        {
          v43 = *(_QWORD *)(a2 + 8);
          if ( !v43 )
            *(_QWORD *)(a2 + 16) = v24;
          *(_QWORD *)(v24 + 72) = v43;
          *(_QWORD *)(a2 + 8) = v46;
        }
        if ( v12 )
        {
          v34 = *(_QWORD *)(a2 + 48);
          if ( !v34 )
            *(_QWORD *)(a2 + 56) = v25;
          *v25 = v34;
          *(_QWORD *)(a2 + 48) = v12;
        }
        if ( a2 == SpinLock + 344 )
          *(_DWORD *)(SpinLock + 116) &= ~0x800000u;
        else
          *(_DWORD *)(SpinLock + 116) &= ~0x1000000u;
        v26 = *(_QWORD *)a2;
        *(_QWORD *)a2 = 0LL;
        if ( (*(_DWORD *)(SpinLock + 116) & 0x180) != 0x80 || *(_QWORD *)(a2 + 24) )
        {
          LOBYTE(v8) = *(_BYTE *)v26;
          if ( *(_BYTE *)v26 )
          {
            if ( (v8 & 2) != 0 )
            {
              LOBYTE(v8) = TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
            }
            else if ( (v8 & 1) != 0 )
            {
              LOBYTE(v8) = TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
              if ( (_BYTE)v8 )
                LOBYTE(v8) = TcpDereferenceTcb(SpinLock);
            }
            else if ( (v8 & 4) != 0 )
            {
              LOBYTE(v8) = TcpFlushRequestReceive((KSPIN_LOCK *)SpinLock, *(_DWORD *)(v26 + 12));
            }
          }
        }
        else
        {
          LOBYTE(v8) = TcpDeliverLoopbackFinToClient((PKSPIN_LOCK)SpinLock);
        }
        return v8;
      }
    }
    *(_BYTE *)(a2 + 98) |= 1u;
    v2 = 0LL;
LABEL_29:
    if ( v10 )
    {
      do
      {
        *((_DWORD *)v10 + 14) = 0;
        ((void (__fastcall *)(__int64, _QWORD, __int64))v10[5])(v10[6], 0LL, v10[8]);
        v23 = v10[11];
        v45 = (__int64 *)*v10;
        if ( !*(_DWORD *)(v23 + 104) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 104), 0xFFFFFFFF) == 1 )
        {
          if ( (*(_DWORD *)(v23 + 116) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v23 + 488);
          }
          else
          {
            v42 = (_QWORD *)(v23 + 488);
            *v42 = 0LL;
            TcpCleanupTcbWorkQueueRoutine(v42);
          }
        }
        FsbFree(v10);
        v10 = v45;
      }
      while ( v45 );
    }
    goto LABEL_33;
  }
  return v8;
}
