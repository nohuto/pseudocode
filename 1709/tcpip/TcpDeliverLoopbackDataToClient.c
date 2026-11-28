/*
 * XREFs of TcpDeliverLoopbackDataToClient @ 0x1C00A6E70
 * Callers:
 *     TcpTlConnectionReceive @ 0x1C005B750 (TcpTlConnectionReceive.c)
 *     TcpLoopbackTcbSend @ 0x1C00A6B60 (TcpLoopbackTcbSend.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpFlushRequestReceive @ 0x1C0030A20 (TcpFlushRequestReceive.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpSatisfyLoopbackReceiveRequests @ 0x1C00A73D4 (TcpSatisfyLoopbackReceiveRequests.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0127910 (TcpDeliverLoopbackFinToClient.c)
 */

char __fastcall TcpDeliverLoopbackDataToClient(_DWORD *SpinLock, __int64 a2)
{
  __int64 v2; // r15
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // r14
  int v8; // eax
  PKSPIN_LOCK v9; // r13
  int v10; // eax
  __int64 *v11; // r14
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  _QWORD *v14; // rdx
  _QWORD *v15; // r12
  KSPIN_LOCK v16; // rax
  KSPIN_LOCK v17; // rcx
  int v18; // eax
  _QWORD *v19; // rcx
  __int64 i; // rdx
  __int64 v21; // rcx
  signed __int32 v22; // eax
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  _QWORD *v26; // rdx
  KSPIN_LOCK v27; // rdx
  int v28; // eax
  LARGE_INTEGER v29; // rax
  LARGE_INTEGER v30; // r9
  LARGE_INTEGER v31; // r8
  unsigned __int16 v32; // dx
  unsigned __int64 v33; // rcx
  unsigned __int16 v34; // ax
  unsigned __int16 v35; // ax
  __int64 v36; // rbx
  __int64 *v37; // rax
  void (__fastcall *v38)(__int64, _DWORD *, __int64, _QWORD); // r14
  __int16 v39; // r8
  __int16 v40; // r9
  char *v41; // r15
  __int64 v42; // rax
  char **v43; // rcx
  __int64 v44; // rax
  char *v45; // r12
  struct _KPROCESS *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rax
  int v50; // ecx
  unsigned int v51; // r11d
  _DWORD *v52; // rdx
  __int64 v53; // r10
  signed __int64 v54; // r12
  signed __int64 v55; // r15
  __int64 *v56; // rbx
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // rax
  _QWORD *v59; // r8
  signed __int32 v60; // eax
  _QWORD *v61; // rcx
  __int64 *v63; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v64; // [rsp+38h] [rbp-C8h]
  __int16 v65; // [rsp+3Ah] [rbp-C6h]
  __int64 v66; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v67; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v68; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v69; // [rsp+58h] [rbp-A8h]
  __int64 v70; // [rsp+60h] [rbp-A0h]
  __int64 v71; // [rsp+68h] [rbp-98h] BYREF
  __int64 v72; // [rsp+70h] [rbp-90h]
  _QWORD *v73; // [rsp+78h] [rbp-88h]
  __int64 v74; // [rsp+80h] [rbp-80h]
  __int64 v75; // [rsp+88h] [rbp-78h]
  __int64 v76; // [rsp+90h] [rbp-70h]
  _QWORD *v77; // [rsp+98h] [rbp-68h]
  _DWORD v78[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v79; // [rsp+B0h] [rbp-50h]
  __int16 v80; // [rsp+B2h] [rbp-4Eh]
  int v81; // [rsp+B4h] [rbp-4Ch]
  __int64 v82; // [rsp+B8h] [rbp-48h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v84[6]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v85[16]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v86; // [rsp+F0h] [rbp-10h]
  __int16 v87; // [rsp+F2h] [rbp-Eh]
  int v88; // [rsp+F4h] [rbp-Ch]
  __int64 v89; // [rsp+F8h] [rbp-8h]
  char v90; // [rsp+100h] [rbp+0h] BYREF

  v2 = 0LL;
  LODWORD(v71) = 0;
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v68 = 0LL;
  v63 = 0LL;
  v70 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      v29 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v30 = PerformanceFrequency;
      v31 = v29;
      v32 = *((_WORD *)v7 + 16);
      v33 = ((1000000 * HIDWORD(v29.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v29.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v29.LowPart)
          / PerformanceFrequency.QuadPart;
      if ( v32 )
        v34 = v32 - 1;
      else
        v34 = 2;
      if ( (__int64)(v7[v34 + 5] - v31.QuadPart) > 0 )
        v7[v32 + 5] = v7[v34 + 5];
      else
        v7[v32 + 5] = v31.QuadPart;
      if ( (__int64)(v7[v34 + 11] - v33) > 0 )
      {
        v7[v32 + 11] = v7[v34 + 11];
        v33 = v7[v34 + 11];
      }
      else
      {
        v7[v32 + 11] = v33;
      }
      v7[v32 + 8] = v30.QuadPart;
      v7[v32 + 14] = v6;
      v35 = *((_WORD *)v7 + 16) + 1;
      v7[2] = v33;
      v7[3] = v6;
      *((_WORD *)v7 + 16) = v35 % 3u;
    }
  }
  else
  {
    TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v8 = SpinLock[29];
  if ( (v8 & 0x800000) == 0 && *(_QWORD *)(a2 + 48) )
  {
    v9 = (PKSPIN_LOCK)(SpinLock + 94);
    if ( (_DWORD *)a2 == SpinLock + 94 )
      v10 = v8 | 0x800000;
    else
      v10 = v8 | 0x1000000;
    v11 = v63;
    SpinLock[29] = v10;
    v12 = *(_QWORD *)(a2 + 16);
    v13 = *(_QWORD **)(a2 + 48);
    v14 = *(_QWORD **)(a2 + 56);
    *(_QWORD *)a2 = &v90;
    v66 = *(_QWORD *)(a2 + 8);
    v90 = 0;
    v76 = v12;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    v67 = v13;
    v77 = v14;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
    while ( 1 )
    {
      if ( v66 )
      {
        *(_BYTE *)(a2 + 98) &= ~1u;
        TcpSatisfyLoopbackReceiveRequests(
          (_DWORD)SpinLock,
          a2,
          (unsigned int)&v66,
          (unsigned int)&v67,
          (__int64)&v68,
          (__int64)&v63);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        v36 = v68;
        if ( v68 )
        {
          do
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v36)(
              *(_QWORD *)(v36 + 8),
              0LL,
              *(_QWORD *)(v36 + 48),
              *(_QWORD *)(v36 + 56));
            v37 = (__int64 *)*((_QWORD *)SpinLock + 3);
            v38 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01F6D20;
            v39 = *((_WORD *)SpinLock + 57);
            v40 = *((_WORD *)SpinLock + 56);
            v41 = (char *)v37[2];
            v42 = *v37;
            v64 = v39;
            v65 = v40;
            v43 = *(char ***)(v42 + 16);
            v44 = *(_QWORD *)(v36 + 48);
            v68 = v44;
            v45 = *v43;
            v46 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 79);
            if ( qword_1C01F6D20 )
            {
              if ( *((_WORD *)SpinLock + 309) == 2 )
              {
                if ( v46 )
                {
                  LODWORD(v44) = (unsigned int)PsGetProcessId(v46);
                  v39 = v64;
                  v40 = v65;
                  v78[0] = v44;
                  LODWORD(v44) = v68;
                }
                else
                {
                  v78[0] = 0;
                }
                v78[3] = *(_DWORD *)v45;
                v50 = *(_DWORD *)v41;
                v2 = 0LL;
                v78[1] = v44;
                v78[2] = v50;
                v80 = v40;
                v79 = v39;
                v82 = 0LL;
                v81 = 0;
                v38(1547LL, v78, 32LL, 0LL);
              }
              else
              {
                v51 = 1547;
                if ( dword_1C01F69D0 == 6 )
                  v51 = 1563;
                v69 = v51;
                if ( v46 )
                {
                  LODWORD(v44) = (unsigned int)PsGetProcessId(v46);
                  v39 = v64;
                  v40 = v65;
                  v51 = v69;
                  v84[0] = v44;
                  LODWORD(v44) = v68;
                }
                else
                {
                  v84[0] = 0;
                }
                v84[1] = v44;
                v52 = v85;
                v53 = 4LL;
                v54 = v45 - v85;
                v55 = v41 - v85;
                do
                {
                  *v52 = *(_DWORD *)((char *)v52 + v54);
                  *(v52 - 4) = *(_DWORD *)((char *)v52 + v55);
                  ++v52;
                  --v53;
                }
                while ( v53 );
                v2 = 0LL;
                v87 = v40;
                v86 = v39;
                v89 = 0LL;
                v88 = 0;
                v38(v51, v84, 56LL, 0LL);
              }
            }
            else
            {
              v2 = 0LL;
            }
            v47 = v36;
            v36 = *(_QWORD *)(v36 + 72);
            FsbFree(v47);
          }
          while ( v36 );
          v68 = 0LL;
          v9 = (PKSPIN_LOCK)(SpinLock + 94);
        }
        v11 = v63;
        if ( v63 )
        {
          do
          {
            *((_DWORD *)v11 + 14) = 0;
            ((void (__fastcall *)(__int64, _QWORD, __int64))v11[5])(v11[6], 0LL, v11[8]);
            v56 = v11;
            v11 = (__int64 *)*v11;
            TcpDereferenceTcb(v56[10]);
            FsbFree(v56);
          }
          while ( v11 );
          v63 = 0LL;
        }
        v13 = v67;
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      if ( !v13 || (*(_BYTE *)(a2 + 98) & 1) != 0 )
        goto LABEL_34;
      v75 = -1LL;
      v15 = 0LL;
      v71 = 14LL;
      v74 = 0LL;
      v72 = 0LL;
      v73 = v13;
      do
      {
        v2 += v13[3];
        v13 = (_QWORD *)*v13;
      }
      while ( v13 );
      v67 = 0LL;
      if ( !v2 )
        __debugbreak();
      v16 = *((_QWORD *)SpinLock + 11);
      v17 = *((_QWORD *)SpinLock + 12);
      v74 = v2;
      v18 = (*(__int64 (__fastcall **)(KSPIN_LOCK, __int64 *))(v16 + 16))(v17, &v71);
      v13 = v73;
      v19 = v73;
      for ( i = 0LL; v19; v19 = (_QWORD *)*v19 )
        i += v19[3];
      if ( v18 == -1073741285 )
        break;
      v21 = v75;
      if ( v75 == -1 )
        v21 = v2;
      v70 += v21;
      if ( v21 == v2 )
      {
        if ( v73 )
        {
          do
          {
            *((_DWORD *)v13 + 4) += *((_DWORD *)v13 + 6);
            v13[3] = 0LL;
            v22 = _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 15, 0xFFFFFFFF);
            v11 = v63;
            if ( v22 == 1 )
            {
              if ( v63 )
              {
                *v15 = v13;
              }
              else
              {
                v11 = v13;
                v63 = v13;
              }
              v15 = v13;
            }
            v23 = v13;
            v13 = (_QWORD *)*v13;
            *v15 = 0LL;
            *v23 = 0LL;
          }
          while ( v13 );
        }
        v13 = 0LL;
        goto LABEL_29;
      }
      *(_BYTE *)(a2 + 98) |= 1u;
      v63 = 0LL;
      v11 = 0LL;
      v57 = i + v21 - v2;
      if ( v57 )
      {
        while ( 1 )
        {
          v58 = v13[3];
          v59 = (_QWORD *)*v13;
          if ( v57 < v58 )
            break;
          *((_DWORD *)v13 + 4) += v58;
          v57 -= v58;
          v13[3] = 0LL;
          v60 = _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 15, 0xFFFFFFFF);
          v11 = v63;
          if ( v60 == 1 )
          {
            if ( v63 )
            {
              *v15 = v13;
            }
            else
            {
              v11 = v13;
              v63 = v13;
            }
            *v13 = 0LL;
            v15 = v13;
          }
          *v13 = 0LL;
          v13 = v59;
          if ( !v57 )
            goto LABEL_29;
        }
        *((_DWORD *)v13 + 4) += v57;
        v13[3] = v58 - v57;
        goto LABEL_29;
      }
LABEL_33:
      v67 = v13;
LABEL_34:
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v2 = 0LL;
      if ( v66 )
      {
        v25 = v76;
      }
      else
      {
        v25 = *(_QWORD *)(a2 + 16);
        v66 = *(_QWORD *)(a2 + 8);
        v76 = v25;
        *(_QWORD *)(a2 + 8) = 0LL;
        *(_QWORD *)(a2 + 16) = 0LL;
      }
      if ( v13 )
      {
        v26 = v77;
      }
      else
      {
        v26 = *(_QWORD **)(a2 + 56);
        v67 = *(_QWORD **)(a2 + 48);
        v13 = v67;
        v77 = v26;
        *(_QWORD *)(a2 + 48) = 0LL;
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( !v13 )
          goto LABEL_38;
      }
      if ( !v66 && (*(_BYTE *)(a2 + 98) & 1) != 0 )
      {
LABEL_38:
        *(_QWORD *)(a2 + 24) -= v70;
        if ( v66 )
        {
          v49 = *(_QWORD *)(a2 + 8);
          if ( !v49 )
            *(_QWORD *)(a2 + 16) = v25;
          *(_QWORD *)(v25 + 72) = v49;
          *(_QWORD *)(a2 + 8) = v66;
        }
        if ( v13 )
        {
          v48 = *(_QWORD *)(a2 + 48);
          if ( !v48 )
            *(_QWORD *)(a2 + 56) = v26;
          *v26 = v48;
          *(_QWORD *)(a2 + 48) = v13;
        }
        if ( (PKSPIN_LOCK)a2 == v9 )
          SpinLock[29] &= ~0x800000u;
        else
          SpinLock[29] &= ~0x1000000u;
        v27 = *(_QWORD *)a2;
        *(_QWORD *)a2 = 0LL;
        v28 = SpinLock[29];
        if ( (v28 & 0x80u) == 0 || (v28 & 0x100) != 0 || *(_QWORD *)(a2 + 24) )
        {
          LOBYTE(v8) = *(_BYTE *)v27;
          if ( *(_BYTE *)v27 )
          {
            if ( (v8 & 2) != 0 )
            {
              LOBYTE(v8) = TcpAbortTcbDelivery((__int64)SpinLock, *(_DWORD *)(v27 + 8));
            }
            else if ( (v8 & 1) != 0 )
            {
              LOBYTE(v8) = TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
              if ( (_BYTE)v8 )
                LOBYTE(v8) = TcpDereferenceTcb((__int64)SpinLock);
            }
            else if ( (v8 & 4) != 0 )
            {
              LOBYTE(v8) = TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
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
LABEL_29:
    if ( v11 )
    {
      do
      {
        *((_DWORD *)v11 + 14) = 0;
        ((void (__fastcall *)(__int64, _QWORD, __int64))v11[5])(v11[6], 0LL, v11[8]);
        v24 = v11[10];
        v63 = (__int64 *)*v11;
        if ( !*(_DWORD *)(v24 + 104) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 104), 0xFFFFFFFF) == 1 )
        {
          if ( (*(_DWORD *)(v24 + 116) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v24 + 512);
          }
          else
          {
            v61 = (_QWORD *)(v24 + 512);
            *v61 = 0LL;
            TcpCleanupTcbWorkQueueRoutine(v61);
          }
        }
        FsbFree(v11);
        v11 = v63;
      }
      while ( v63 );
    }
    goto LABEL_33;
  }
  return v8;
}
