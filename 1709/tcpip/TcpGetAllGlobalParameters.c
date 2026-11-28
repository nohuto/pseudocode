/*
 * XREFs of TcpGetAllGlobalParameters @ 0x1C00995E0
 * Callers:
 *     <none>
 * Callees:
 *     _OlmReferenceInterface @ 0x1C000B864 (_OlmReferenceInterface.c)
 *     _OlmDereferenceInterface @ 0x1C000BB24 (_OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C000BD1C (OlmDereferenceAfInfo.c)
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     OlmReferenceAfInfo @ 0x1C000BEC4 (OlmReferenceAfInfo.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     OlmQueryNicAndUpdateStatistics @ 0x1C012C93C (OlmQueryNicAndUpdateStatistics.c)
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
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
  __int128 v30; // xmm1
  __int64 v31; // xmm0_8
  _QWORD *v32; // r14
  KIRQL v33; // r13
  __int64 v34; // r8
  __int64 result; // rax
  __int64 v36; // rcx
  bool v37; // zf
  int v38; // [rsp+20h] [rbp-49h]
  int v39; // [rsp+24h] [rbp-45h]
  int v40; // [rsp+28h] [rbp-41h]
  __int128 v41; // [rsp+30h] [rbp-39h] BYREF
  __int128 v42; // [rsp+40h] [rbp-29h]
  __int64 v43; // [rsp+50h] [rbp-19h]
  _WORD *v44; // [rsp+58h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-9h] BYREF
  _QWORD *v46; // [rsp+D0h] [rbp+67h]
  int v47; // [rsp+D8h] [rbp+6Fh]
  int v48; // [rsp+E0h] [rbp+77h]
  int v49; // [rsp+E8h] [rbp+7Fh]

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) < 2u )
      return 3221225990LL;
    v3 = *(_WORD **)(a1 + 16);
    v44 = v3;
    v4 = *v3;
    if ( *v3 != 23 && v4 != 2 )
      return 3221225485LL;
    v5 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01F6AB8);
    if ( !KeTestSpinLock(&qword_1C01F6AB0) )
    {
      _InterlockedDecrement(dword_1C01F6AB8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F6AB0, &LockHandle);
      _InterlockedIncrement(dword_1C01F6AB8);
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
    _InterlockedDecrement(dword_1C01F6AB8);
    KeLowerIrql(v5);
    if ( v6 )
    {
      if ( *(_DWORD *)(a1 + 48) >= 0x30u )
      {
        v36 = *(_QWORD *)(a1 + 40);
        v37 = byte_1C01F1AC0 == 0;
        *(_DWORD *)(a1 + 48) = 48;
        *(_OWORD *)v36 = *(_OWORD *)(v6 + 156);
        *(_OWORD *)(v36 + 16) = *(_OWORD *)(v6 + 172);
        *(_OWORD *)(v36 + 32) = *(_OWORD *)(v6 + 188);
        *(_BYTE *)(v36 + 5) = v37;
      }
      if ( *(_DWORD *)(a1 + 80) >= 0x14u )
      {
        v8 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(a1 + 80) = 20;
        *(_OWORD *)v8 = *(_OWORD *)(v6 + 136);
        *(_DWORD *)(v8 + 16) = *(_DWORD *)(v6 + 152);
      }
      if ( *(_DWORD *)(a1 + 64) >= 0x68u )
      {
        MaximumProcessorCount = (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
        if ( KeGetCurrentIrql() )
        {
          InetDereferenceAf(v6);
          return 3221225485LL;
        }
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
            v21 = *(_DWORD *)(v12 + *(_QWORD *)(v6 + 128));
            v12 += 128LL;
            *v10 += v21;
            v14 += *(_DWORD *)(v12 + *(_QWORD *)(v6 + 128) - 124);
            v10[1] = v14;
            v15 += *(_DWORD *)(v12 + *(_QWORD *)(v6 + 128) - 120);
            v10[2] = v15;
            v16 += *(_DWORD *)(v12 + *(_QWORD *)(v6 + 128) - 116);
            v10[3] = v16;
            v17 += *(_DWORD *)(v12 + *(_QWORD *)(v6 + 128) - 112);
            v10[4] = v17;
            v18 += *(_QWORD *)(v12 + *(_QWORD *)(v6 + 128) - 104);
            *((_QWORD *)v10 + 3) = v18;
            v19 += *(_QWORD *)(v12 + *(_QWORD *)(v6 + 128) - 96);
            *((_QWORD *)v10 + 4) = v19;
            v20 += *(_DWORD *)(v12 + *(_QWORD *)(v6 + 128) - 84);
            v10[11] = v20;
            v22 = *(_DWORD *)(v12 + *(_QWORD *)(v6 + 128) - 88) + (_DWORD)v46;
            v10[10] = v22;
            LODWORD(v46) = v22;
            v23 = *(_DWORD *)(v12 + *(_QWORD *)(v6 + 128) - 80) + v47;
            v10[12] = v23;
            v47 = v23;
            v13 += *(_DWORD *)(v12 + *(_QWORD *)(v6 + 128) - 76);
            v10[13] = v13;
            v24 = *(_DWORD *)(v12 + *(_QWORD *)(v6 + 128) - 48) + v48;
            v10[20] = v24;
            v48 = v24;
            v25 = *(_DWORD *)(v12 + *(_QWORD *)(v6 + 128) - 44) + v49;
            v10[21] = v25;
            v49 = v25;
            v26 = *(_DWORD *)(v12 + *(_QWORD *)(v6 + 128) - 40) + v38;
            v10[22] = v26;
            v38 = v26;
            v27 = *(_DWORD *)(v12 + *(_QWORD *)(v6 + 128) - 36) + v39;
            v10[23] = v27;
            v39 = v27;
            v40 += *(_DWORD *)(v12 + *(_QWORD *)(v6 + 128) - 32);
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
          v30 = xmmword_1C01F8A50;
          v41 = TcpV4Stats;
          v31 = qword_1C01F8A60;
        }
        else
        {
          v30 = xmmword_1C01F8A28;
          v41 = TcpV6Stats;
          v31 = qword_1C01F8A38;
        }
        v32 = v46;
        v43 = v31;
        v42 = v30;
        while ( 1 )
        {
          v33 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
          for ( i = (PVOID *)(i ? *i : InterfaceList); i != &InterfaceList; i = (PVOID *)*i )
          {
            if ( v28 == 2 && (*((_BYTE *)i + 308) & 5) == 5 )
            {
              OlmReferenceInterface((__int64)i, 3479);
              v32 = i + 4;
              goto LABEL_31;
            }
            if ( v28 == 23 && (*((_BYTE *)i + 308) & 0xA) == 0xA )
            {
              OlmReferenceInterface((__int64)i, 3486);
              v32 = i + 11;
LABEL_31:
              OlmReferenceAfInfo(v32);
              KeReleaseSpinLock(&InterfaceListLock, v33);
              goto LABEL_32;
            }
          }
          KeReleaseSpinLock(&InterfaceListLock, v33);
          i = 0LL;
LABEL_32:
          if ( !i )
            break;
          OlmQueryNicAndUpdateStatistics(v32, (unsigned int)(v28 != 2) - 67042809, &v41);
          OlmDereferenceAfInfo(v32);
          OlmDereferenceInterface(i, 2554);
        }
        ExReleaseFastMutex(&InterfaceListMutex);
        *((_QWORD *)v10 + 3) += v41;
        *((_QWORD *)v10 + 4) += *((_QWORD *)&v41 + 1);
        v10[11] += v43;
        v10[10] += DWORD2(v42);
        v10[12] += HIDWORD(v42);
      }
      v34 = *(_QWORD *)(v6 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v34
                                        + (unsigned int)(*(_DWORD *)(v34 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v34 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v34 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(v6);
      }
      return 0LL;
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
