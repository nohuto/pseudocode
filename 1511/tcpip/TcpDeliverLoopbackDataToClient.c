/*
 * XREFs of TcpDeliverLoopbackDataToClient @ 0x1C00AF890
 * Callers:
 *     TcpLoopbackRequestReceive @ 0x1C00AF20C (TcpLoopbackRequestReceive.c)
 *     TcpLoopbackTcbSend @ 0x1C00AF5B0 (TcpLoopbackTcbSend.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpFlushRequestReceive @ 0x1C0058270 (TcpFlushRequestReceive.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C00583C8 (TcpCompleteClientReceiveRequest.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0059338 (TcpAbortTcbDelivery.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpSatisfyLoopbackReceiveRequests @ 0x1C00B01C8 (TcpSatisfyLoopbackReceiveRequests.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C011CF20 (TcpDeliverLoopbackFinToClient.c)
 */

char __fastcall TcpDeliverLoopbackDataToClient(PKSPIN_LOCK SpinLock, __int64 a2)
{
  __int64 v2; // r15
  PKSPIN_LOCK v3; // rsi
  KSPIN_LOCK v5; // rbx
  KSPIN_LOCK *v6; // r14
  int v7; // eax
  int v8; // eax
  __int64 *v9; // r14
  __int64 v10; // r13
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
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  _QWORD *v26; // rdx
  KSPIN_LOCK v27; // rcx
  LARGE_INTEGER v28; // rax
  LARGE_INTEGER v29; // r9
  LARGE_INTEGER v30; // r8
  unsigned __int16 v31; // dx
  unsigned __int64 v32; // rcx
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // ax
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 *v39; // rbx
  __int64 v40; // rcx
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rax
  __int64 *v43; // r8
  signed __int32 v44; // eax
  _QWORD *v45; // rcx
  __int64 *v47; // [rsp+30h] [rbp-59h] BYREF
  __int64 v48; // [rsp+38h] [rbp-51h] BYREF
  __int64 *v49; // [rsp+40h] [rbp-49h] BYREF
  __int64 v50; // [rsp+48h] [rbp-41h] BYREF
  _QWORD *v51; // [rsp+50h] [rbp-39h]
  _QWORD v52[5]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v53; // [rsp+88h] [rbp-1h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp+7h] BYREF
  char v55; // [rsp+98h] [rbp+Fh] BYREF

  v2 = 0LL;
  v3 = SpinLock;
  LODWORD(v52[0]) = 0;
  memset(&v52[1], 0, 32);
  LODWORD(SpinLock) = HIDWORD(KeGetPcr()[1].LockArray);
  v50 = 0LL;
  v47 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v5 = MEMORY[0xFFFFF78000000008];
    v6 = &TimerTable[48 * (_QWORD)SpinLock];
    if ( MEMORY[0xFFFFF78000000008] != v6[3] )
    {
      v28 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v29 = PerformanceFrequency;
      v30 = v28;
      v31 = *((_WORD *)v6 + 16);
      v32 = ((1000000 * HIDWORD(v28.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v28.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v28.LowPart)
          / PerformanceFrequency.QuadPart;
      if ( v31 )
        v33 = v31 - 1;
      else
        v33 = 2;
      if ( (__int64)(v6[v33 + 5] - v30.QuadPart) > 0 )
        v6[v31 + 5] = v6[v33 + 5];
      else
        v6[v31 + 5] = v30.QuadPart;
      if ( (__int64)(v6[v33 + 11] - v32) > 0 )
      {
        v6[v31 + 11] = v6[v33 + 11];
        v32 = v6[v33 + 11];
      }
      else
      {
        v6[v31 + 11] = v32;
      }
      v6[v31 + 8] = v29.QuadPart;
      v6[v31 + 14] = v5;
      v34 = *((_WORD *)v6 + 16) + 1;
      v6[2] = v32;
      v6[3] = v5;
      *((_WORD *)v6 + 16) = v34 % 3;
    }
  }
  else
  {
    TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v7 = *((_DWORD *)v3 + 29);
  if ( (v7 & 0x800000) == 0 && *(_QWORD *)(a2 + 48) )
  {
    if ( (PKSPIN_LOCK)a2 == v3 + 43 )
      v8 = v7 | 0x800000;
    else
      v8 = v7 | 0x1000000;
    v9 = v47;
    v10 = 0LL;
    *((_DWORD *)v3 + 29) = v8;
    v11 = *(_QWORD *)(a2 + 16);
    v12 = *(__int64 **)(a2 + 48);
    v13 = *(_QWORD **)(a2 + 56);
    *(_QWORD *)a2 = &v55;
    v48 = *(_QWORD *)(a2 + 8);
    v55 = 0;
    v53 = v11;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    v49 = v12;
    v51 = v13;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
    while ( 1 )
    {
      if ( v48 )
      {
        *(_BYTE *)(a2 + 98) &= ~1u;
        TcpSatisfyLoopbackReceiveRequests(
          (_DWORD)v3,
          a2,
          (unsigned int)&v48,
          (unsigned int)&v49,
          (__int64)&v50,
          (__int64)&v47);
        KeReleaseSpinLockFromDpcLevel(v3);
        v35 = v50;
        if ( v50 )
        {
          do
          {
            TcpCompleteClientReceiveRequest(v35, 0LL, (__int64)v3);
            v36 = v35;
            v35 = *(_QWORD *)(v35 + 72);
            FsbFree(v36);
          }
          while ( v35 );
          v50 = 0LL;
        }
        v9 = v47;
        if ( v47 )
        {
          do
          {
            *((_DWORD *)v9 + 14) = 0;
            ((void (__fastcall *)(__int64, _QWORD, __int64))v9[5])(v9[6], 0LL, v9[8]);
            v39 = v9;
            v9 = (__int64 *)*v9;
            TcpDereferenceTcb(v39[11]);
            FsbFree(v39);
          }
          while ( v9 );
          v47 = 0LL;
        }
        v12 = v49;
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel(v3);
      }
      if ( !v12 || (*(_BYTE *)(a2 + 98) & 1) != 0 )
        goto LABEL_33;
      v14 = 0LL;
      memset(v52, 0, sizeof(v52));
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
      v49 = 0LL;
      if ( !v2 )
        __debugbreak();
      v15 = v3[11];
      v16 = v3[12];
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
      v10 += v20;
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
            v9 = v47;
            if ( v21 == 1 )
            {
              if ( v47 )
              {
                *v14 = v12;
              }
              else
              {
                v9 = v12;
                v47 = v12;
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
      v40 = v20 - v2;
      v9 = 0LL;
      v2 = 0LL;
      v47 = 0LL;
      v41 = v18 + v40;
      if ( v41 )
      {
        while ( 1 )
        {
          v42 = v12[3];
          v43 = (__int64 *)*v12;
          if ( v41 < v42 )
            break;
          *((_DWORD *)v12 + 4) += v42;
          v41 -= v42;
          v12[3] = 0LL;
          v44 = _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 15, 0xFFFFFFFF);
          v9 = v47;
          if ( v44 == 1 )
          {
            if ( v47 )
            {
              *v14 = v12;
            }
            else
            {
              v9 = v12;
              v47 = v12;
            }
            v14 = v12;
            *v12 = 0LL;
          }
          *v12 = 0LL;
          v12 = v43;
          if ( !v41 )
            goto LABEL_29;
        }
        v12[3] -= v41;
        *((_DWORD *)v12 + 4) += v41;
        goto LABEL_29;
      }
LABEL_32:
      v49 = v12;
LABEL_33:
      KeAcquireSpinLockAtDpcLevel(v3);
      if ( v48 )
      {
        v25 = v53;
      }
      else
      {
        v25 = *(_QWORD *)(a2 + 16);
        v48 = *(_QWORD *)(a2 + 8);
        v53 = v25;
        *(_QWORD *)(a2 + 8) = 0LL;
        *(_QWORD *)(a2 + 16) = 0LL;
      }
      if ( v12 )
      {
        v26 = v51;
      }
      else
      {
        v26 = *(_QWORD **)(a2 + 56);
        v49 = *(__int64 **)(a2 + 48);
        v12 = v49;
        v51 = v26;
        *(_QWORD *)(a2 + 48) = 0LL;
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( !v12 )
          goto LABEL_37;
      }
      if ( !v48 && (*(_BYTE *)(a2 + 98) & 1) != 0 )
      {
LABEL_37:
        *(_QWORD *)(a2 + 24) -= v10;
        if ( v48 )
        {
          v38 = *(_QWORD *)(a2 + 8);
          if ( !v38 )
            *(_QWORD *)(a2 + 16) = v25;
          *(_QWORD *)(v25 + 72) = v38;
          *(_QWORD *)(a2 + 8) = v48;
        }
        if ( v12 )
        {
          v37 = *(_QWORD *)(a2 + 48);
          if ( !v37 )
            *(_QWORD *)(a2 + 56) = v26;
          *v26 = v37;
          *(_QWORD *)(a2 + 48) = v12;
        }
        if ( (PKSPIN_LOCK)a2 == v3 + 43 )
          *((_DWORD *)v3 + 29) &= ~0x800000u;
        else
          *((_DWORD *)v3 + 29) &= ~0x1000000u;
        v27 = *(_QWORD *)a2;
        *(_QWORD *)a2 = 0LL;
        if ( (*((_DWORD *)v3 + 29) & 0x180) != 0x80 || *(_QWORD *)(a2 + 24) )
        {
          LOBYTE(v7) = *(_BYTE *)v27;
          if ( *(_BYTE *)v27 )
          {
            if ( (v7 & 2) != 0 )
            {
              LOBYTE(v7) = TcpAbortTcbDelivery((__int64)v3, *(_DWORD *)(v27 + 8));
            }
            else if ( (v7 & 1) != 0 )
            {
              LOBYTE(v7) = TcpShutdownLoopbackTcb(v3);
              if ( (_BYTE)v7 )
                LOBYTE(v7) = TcpDereferenceTcb((__int64)v3);
            }
            else if ( (v7 & 4) != 0 )
            {
              LOBYTE(v7) = TcpFlushRequestReceive(v3, *(_DWORD *)(v27 + 12));
            }
          }
        }
        else
        {
          LOBYTE(v7) = TcpDeliverLoopbackFinToClient(v3);
        }
        return v7;
      }
    }
    *(_BYTE *)(a2 + 98) |= 1u;
    v2 = 0LL;
LABEL_29:
    if ( v9 )
    {
      do
      {
        *((_DWORD *)v9 + 14) = 0;
        ((void (__fastcall *)(__int64, _QWORD, __int64))v9[5])(v9[6], 0LL, v9[8]);
        v24 = v9[11];
        v47 = (__int64 *)*v9;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 104), 0xFFFFFFFF) == 1 )
        {
          if ( (*(_DWORD *)(v24 + 116) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v24 + 480);
          }
          else
          {
            v45 = (_QWORD *)(v24 + 480);
            *v45 = 0LL;
            TcpCleanupTcbWorkQueueRoutine(v45, v23);
          }
        }
        FsbFree(v9);
        v9 = v47;
      }
      while ( v47 );
    }
    goto LABEL_32;
  }
  return v7;
}
