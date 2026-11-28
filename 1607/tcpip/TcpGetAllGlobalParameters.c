/*
 * XREFs of TcpGetAllGlobalParameters @ 0x1C008BDF0
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     OlmReferenceAfInfo @ 0x1C00A3180 (OlmReferenceAfInfo.c)
 *     _OlmDereferenceInterface @ 0x1C00A9A24 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C00A9A84 (_OlmReferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C00AD108 (OlmDereferenceAfInfo.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     OlmQueryNicAndUpdateStatistics @ 0x1C0126534 (OlmQueryNicAndUpdateStatistics.c)
 *     InetCleanupAf @ 0x1C0195984 (InetCleanupAf.c)
 */

__int64 __fastcall TcpGetAllGlobalParameters(__int64 a1)
{
  int v2; // ecx
  _WORD *v3; // r14
  unsigned __int16 v4; // di
  KIRQL v5; // r15
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 MaximumProcessorCount; // rdi
  _DWORD *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // r9d
  int v14; // r10d
  int v15; // r11d
  int v16; // edi
  int v17; // r15d
  __int64 v18; // r12
  __int64 v19; // r13
  int v20; // r14d
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  __int16 v28; // r15
  PVOID *i; // rdi
  unsigned int v30; // r13d
  __int128 v31; // xmm1
  __int64 v32; // xmm0_8
  char *v33; // r14
  KIRQL v34; // r12
  __int64 v35; // r8
  __int64 result; // rax
  __int64 v37; // rcx
  int v38; // [rsp+20h] [rbp-49h]
  int v39; // [rsp+24h] [rbp-45h]
  int v40; // [rsp+28h] [rbp-41h]
  __int128 v41; // [rsp+30h] [rbp-39h] BYREF
  __int128 v42; // [rsp+40h] [rbp-29h]
  __int64 v43; // [rsp+50h] [rbp-19h]
  _WORD *v44; // [rsp+58h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-9h] BYREF
  char *v46; // [rsp+D0h] [rbp+67h]
  int v47; // [rsp+D8h] [rbp+6Fh]
  int v48; // [rsp+E0h] [rbp+77h]
  int v49; // [rsp+E8h] [rbp+7Fh]

  v2 = *(_DWORD *)(a1 + 32);
  if ( !v2 )
  {
    if ( *(_DWORD *)(a1 + 24) < 2u )
      return 3221225990LL;
    v3 = *(_WORD **)(a1 + 16);
    v44 = v3;
    v4 = *v3;
    if ( *v3 == 23 || v4 == 2 )
    {
      v5 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01CFB18);
      if ( !KeTestSpinLock(&SpinLock) )
      {
        _InterlockedDecrement(dword_1C01CFB18);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
        _InterlockedIncrement(dword_1C01CFB18);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v6 = *((_QWORD *)&TcpInetTransport + v4 + 59);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v7
                                          + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C01CFB18);
      KeLowerIrql(v5);
      if ( !v6 )
        return 3221225659LL;
      if ( *(_DWORD *)(a1 + 48) >= 0x2Cu )
      {
        v37 = *(_QWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 48) = 44;
        *(_OWORD *)v37 = *(_OWORD *)(v6 + 156);
        *(_OWORD *)(v37 + 16) = *(_OWORD *)(v6 + 172);
        *(_QWORD *)(v37 + 32) = *(_QWORD *)(v6 + 188);
        *(_DWORD *)(v37 + 40) = *(_DWORD *)(v6 + 196);
        *(_BYTE *)(v37 + 5) = byte_1C01CAAA8 == 0;
      }
      if ( *(_DWORD *)(a1 + 80) >= 0x14u )
      {
        v8 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(a1 + 80) = 20;
        *(_OWORD *)v8 = *(_OWORD *)(v6 + 136);
        *(_DWORD *)(v8 + 16) = *(_DWORD *)(v6 + 152);
      }
      if ( *(_DWORD *)(a1 + 64) < 0x68u )
        goto LABEL_35;
      MaximumProcessorCount = (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
      if ( !KeGetCurrentIrql() )
      {
        *(_DWORD *)(a1 + 64) = 104;
        v10 = *(_DWORD **)(a1 + 56);
        memset(v10, 0, 0x68uLL);
        v11 = MaximumProcessorCount;
        v10[13] = TcpListenerCount;
        v10[5] = TcpTimeWaitCollisions;
        if ( (int)MaximumProcessorCount > 0 )
        {
          v12 = 0LL;
          v13 = v10[13];
          v14 = v10[1];
          v15 = v10[2];
          v16 = v10[3];
          v17 = v10[4];
          v18 = *((_QWORD *)v10 + 3);
          v19 = *((_QWORD *)v10 + 4);
          v20 = v10[11];
          LODWORD(v46) = v10[10];
          v48 = v10[20];
          v47 = v10[12];
          v38 = v10[22];
          v49 = v10[21];
          v40 = v10[24];
          v39 = v10[23];
          do
          {
            v21 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12);
            v12 += 128LL;
            *v10 += v21;
            v14 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 124);
            v10[1] = v14;
            v15 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 120);
            v10[2] = v15;
            v16 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 116);
            v10[3] = v16;
            v17 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 112);
            v10[4] = v17;
            v18 += *(_QWORD *)(*(_QWORD *)(v6 + 128) + v12 - 104);
            *((_QWORD *)v10 + 3) = v18;
            v19 += *(_QWORD *)(*(_QWORD *)(v6 + 128) + v12 - 96);
            *((_QWORD *)v10 + 4) = v19;
            v20 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 84);
            v10[11] = v20;
            v22 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 88) + (_DWORD)v46;
            v10[10] = v22;
            LODWORD(v46) = v22;
            v23 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 80) + v47;
            v10[12] = v23;
            v47 = v23;
            v13 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 76);
            v10[13] = v13;
            v24 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 48) + v48;
            v10[20] = v24;
            v48 = v24;
            v25 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 44) + v49;
            v10[21] = v25;
            v49 = v25;
            v26 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 40) + v38;
            v10[22] = v26;
            v38 = v26;
            v27 = *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 36) + v39;
            v10[23] = v27;
            v39 = v27;
            v40 += *(_DWORD *)(*(_QWORD *)(v6 + 128) + v12 - 32);
            v10[24] = v40;
            --v11;
          }
          while ( v11 );
          v3 = v44;
        }
        v28 = *v3;
        i = 0LL;
        ExAcquireFastMutex(&InterfaceListMutex);
        if ( v28 == 2 )
        {
          v30 = -67042809;
          v31 = xmmword_1C01D1688;
          v41 = TcpV4Stats;
          v32 = qword_1C01D1698;
        }
        else
        {
          v30 = -67042808;
          v31 = xmmword_1C01D1660;
          v41 = TcpV6Stats;
          v32 = qword_1C01D1670;
        }
        v33 = v46;
        v43 = v32;
        v42 = v31;
        while ( 1 )
        {
          v34 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
          for ( i = (PVOID *)(i ? *i : InterfaceList); i != &InterfaceList; i = (PVOID *)*i )
          {
            if ( v28 == 2 && ((_BYTE)i[40] & 5) == 5 )
            {
              OlmReferenceInterface(i, 3453LL);
              v33 = (char *)(i + 4);
              goto LABEL_32;
            }
            if ( v28 == 23 && ((_BYTE)i[40] & 0xA) == 0xA )
            {
              OlmReferenceInterface(i, 3460LL);
              v33 = (char *)(i + 11);
LABEL_32:
              OlmReferenceAfInfo(v33);
              KeReleaseSpinLock(&InterfaceListLock, v34);
              goto LABEL_33;
            }
          }
          KeReleaseSpinLock(&InterfaceListLock, v34);
          i = 0LL;
LABEL_33:
          if ( !i )
            break;
          OlmQueryNicAndUpdateStatistics(v33, v30, &v41);
          OlmDereferenceAfInfo(v33);
          OlmDereferenceInterface(i);
        }
        ExReleaseFastMutex(&InterfaceListMutex);
        *((_QWORD *)v10 + 3) += v41;
        *((_QWORD *)v10 + 4) += *((_QWORD *)&v41 + 1);
        v10[11] += v43;
        v10[10] += DWORD2(v42);
        v10[12] += HIDWORD(v42);
LABEL_35:
        v35 = *(_QWORD *)(v6 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v35
                                          + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v35 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v6);
        }
        return 0LL;
      }
      InetDereferenceAf(v6);
    }
    return 3221225485LL;
  }
  result = 3221225485LL;
  if ( (unsigned int)(v2 - 1) <= 1 )
    return 3221225474LL;
  return result;
}
