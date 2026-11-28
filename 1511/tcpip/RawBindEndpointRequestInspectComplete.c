/*
 * XREFs of RawBindEndpointRequestInspectComplete @ 0x1C009F0B0
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x1C009F010 (RawBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0029B54 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RawBindEndpointInspectComplete @ 0x1C009FB30 (RawBindEndpointInspectComplete.c)
 *     WfpAleAuthorizeRAW @ 0x1C00AC09C (WfpAleAuthorizeRAW.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qD_SOCKADDR_d @ 0x1C0130820 (WPP_SF_qD_SOCKADDR_d.c)
 */

void __fastcall RawBindEndpointRequestInspectComplete(__int64 a1, int a2, char a3, __int128 *a4)
{
  __int64 v4; // rdi
  SOCKADDR_IN6 *v5; // rbx
  int v8; // esi
  int v9; // ecx
  __int64 v10; // rax
  char *v11; // rcx
  char **v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int128 v16; // xmm0
  ADDRESS_FAMILY sin6_family; // cx
  __int64 v18; // r8
  KIRQL v19; // bl
  int v20; // eax
  int v21; // r8d
  __int128 v22; // [rsp+50h] [rbp-21h] BYREF
  __int128 v23; // [rsp+60h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v24; // [rsp+70h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp+17h] BYREF

  if ( a2 >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    v5 = (SOCKADDR_IN6 *)a4;
    if ( !a3 || (v15 = a1 + 52, a4 == (__int128 *)v15) )
    {
      if ( a4 != (__int128 *)(a1 + 52) )
        v5 = (SOCKADDR_IN6 *)(a1 + 52);
    }
    else
    {
      v16 = *a4;
      if ( (unsigned __int16)*a4 == 2 )
      {
        *(_OWORD *)v15 = v16;
      }
      else
      {
        *(_OWORD *)v15 = v16;
        *(_QWORD *)(v15 + 16) = *((_QWORD *)a4 + 2);
        *(_DWORD *)(v15 + 24) = *((_DWORD *)a4 + 6);
      }
      *(_BYTE *)(a1 + 80) = 1;
    }
    v8 = InetResolveSockAddrToLocalAddressAndAf(
           (int)RawInetTransport,
           *(_QWORD *)(v4 + 56),
           *(int **)(v4 + 96),
           (*(unsigned __int8 *)(v4 + 24) >> 3) & 1,
           v5,
           a1 + 48,
           a1 + 50,
           (__int64 *)(a1 + 40),
           (__int64 *)(a1 + 32));
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        sin6_family = v5->sin6_family;
        *(_QWORD *)&v22 = v5;
        WORD4(v22) = SOCKADDR_SIZE(sin6_family);
        WPP_SF_qD_SOCKADDR_d(*(_QWORD *)(v18 + 24), 10, v18, v4, *(_DWORD *)(v4 + 64), (__int64)&v22);
      }
    }
    else if ( a3 )
    {
      *(_DWORD *)(v4 + 24) |= 0x800u;
    }
    RtlAcquireWriteLock(v4, &v24);
    if ( v8 >= 0 )
    {
      v9 = *(_DWORD *)(v4 + 24);
      if ( (v9 & 1) != 0 )
      {
        KeReleaseInStackQueuedSpinLock(&v24);
        v8 = -1073741256;
      }
      else
      {
        *(_WORD *)(v4 + 104) = *(_WORD *)(a1 + 48);
        *(_QWORD *)(v4 + 120) = *(_QWORD *)(a1 + 40);
        *(_QWORD *)(v4 + 112) = *(_QWORD *)(a1 + 32);
        *(_DWORD *)(v4 + 24) = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(16 * *(_BYTE *)(a1 + 50))) & 0x10 | 1;
        RtlAcquireWriteLockAtDpcLevel((__int64)&RawEndpointMrswLock, &LockHandle);
        v10 = v4 + 32;
        v11 = (char *)&RawEndpointTable + 16 * *(int *)(v4 + 64);
        v12 = (char **)*((_QWORD *)v11 + 1);
        *(_QWORD *)(v4 + 32) = v11;
        *(_QWORD *)(v4 + 40) = v12;
        if ( *v12 != v11 )
          __fastfail(3u);
        *v12 = (char *)v10;
        *((_QWORD *)v11 + 1) = v10;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseInStackQueuedSpinLock(&v24);
        v14 = *(_QWORD *)(v4 + 88);
        if ( v14 )
        {
          v8 = WfpAleAuthorizeRAW(v14, v13, a1, *(_QWORD *)(v4 + 112));
          if ( v8 < 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v19 = KfRaiseIrql(2u);
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              *(_QWORD *)&v22 = InetFormatLocalSockAddrAtDispatchLevel(
                                  *(_QWORD *)(v4 + 56),
                                  (*(unsigned __int8 *)(v4 + 24) >> 4) & 1,
                                  *(_QWORD *)(v4 + 112),
                                  0LL);
              WORD4(v22) = SOCKADDR_SIZE(*(_WORD *)v22);
              v20 = *(_DWORD *)(v4 + 64);
              v23 = v22;
              WPP_SF_qD_SOCKADDR_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v21, v4, v20, (__int64)&v23);
            }
            KeLowerIrql(v19);
          }
LABEL_13:
          if ( v8 == 259 )
            return;
          goto LABEL_14;
        }
        v8 = 0;
      }
LABEL_14:
      RawBindEndpointInspectComplete(a1, (unsigned int)v8);
      return;
    }
    KeReleaseInStackQueuedSpinLock(&v24);
    goto LABEL_13;
  }
}
