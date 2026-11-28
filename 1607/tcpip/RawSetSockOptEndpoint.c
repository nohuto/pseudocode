/*
 * XREFs of RawSetSockOptEndpoint @ 0x1C0082BC0
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C0082B20 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0017844 (WfpAleQueryEndpointHandle.c)
 *     InetResolveSetSockOptSs @ 0x1C005D5C8 (InetResolveSetSockOptSs.c)
 *     WfpAleProcessSocketOption @ 0x1C0076C04 (WfpAleProcessSocketOption.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C0082EC0 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     InetSetSessionInformationAf @ 0x1C0084858 (InetSetSessionInformationAf.c)
 *     InetInspectFirewallSystemPort @ 0x1C0093384 (InetInspectFirewallSystemPort.c)
 *     InetInspectSocketPropertyValue @ 0x1C0096A80 (InetInspectSocketPropertyValue.c)
 */

__int64 __fastcall RawSetSockOptEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        _DWORD *a6,
        SIZE_T a7,
        void *a8,
        unsigned __int64 a9,
        unsigned __int64 *a10)
{
  int v13; // esi
  int v14; // r8d
  __int16 v15; // dx
  int v16; // ebx
  int *v17; // rcx
  int v18; // r12d
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // r14
  int v22; // edx
  int v23; // ecx
  int v24; // eax
  unsigned __int64 *v25; // r13
  unsigned int v26; // eax
  unsigned __int64 v27; // r8
  int v29; // ecx
  int v30; // edx
  __int64 v31; // rcx
  __int64 *v32; // rdi
  __int64 v33; // [rsp+80h] [rbp-69h]
  __int64 v34; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-19h] BYREF
  __int64 v37; // [rsp+130h] [rbp+47h] BYREF
  __int64 v38; // [rsp+138h] [rbp+4Fh]
  int v39; // [rsp+148h] [rbp+5Fh]

  v38 = a2;
  RtlAcquireWriteLock(a1, &LockHandle);
  v13 = a5;
  if ( a4 == 41 )
  {
    if ( a5 != 27 )
      goto LABEL_9;
    if ( a7 )
    {
      v30 = *(_DWORD *)(a1 + 24);
      if ( (v30 & 1) != 0 )
      {
        v16 = -1073741256;
        goto LABEL_30;
      }
      *(_DWORD *)(a1 + 24) = v30 ^ ((unsigned __int8)v30 ^ (unsigned __int8)(8 * (*(_BYTE *)a6 != 0))) & 8;
      goto LABEL_29;
    }
    goto LABEL_36;
  }
  if ( a4 == 0xFFFF )
  {
    switch ( a5 )
    {
      case 32:
        if ( a7 )
        {
          v29 = (*(_DWORD *)(a1 + 24) ^ (32 * (*(_BYTE *)a6 != 0))) & 0x20;
          goto LABEL_28;
        }
        break;
      case 4:
        if ( a7 )
        {
          v29 = (*(_DWORD *)(a1 + 24) ^ ((*(_BYTE *)a6 != 0) << 7)) & 0x80;
LABEL_28:
          *(_DWORD *)(a1 + 24) ^= v29;
LABEL_29:
          v16 = 0;
LABEL_30:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v16;
        }
        break;
      case -5:
        if ( a7 )
        {
          v29 = (*(_DWORD *)(a1 + 24) ^ ((*(_BYTE *)a6 != 0) << 8)) & 0x100;
          goto LABEL_28;
        }
        break;
      case 12292:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741637;
      case 16:
        if ( a7 )
        {
          v29 = (*(_DWORD *)(a1 + 24) ^ ((*(_BYTE *)a6 != 0) << 9)) & 0x200;
          goto LABEL_28;
        }
        break;
      default:
        goto LABEL_9;
    }
LABEL_36:
    v16 = -1073741306;
    goto LABEL_30;
  }
  if ( a4 != 65532 )
  {
LABEL_9:
    v14 = *(_DWORD *)(a1 + 24);
    if ( (v14 & 1) != 0 )
    {
      v15 = *(_WORD *)(a1 + 104);
    }
    else
    {
      v15 = *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL);
      if ( v15 == 23 && (v14 & 8) == 0 )
        v15 = 0;
    }
    v16 = InetResolveSetSockOptSs(
            (_QWORD *)(a1 + 168),
            *(_QWORD *)(a1 + 56),
            (__int64)&RawInetTransport,
            v15,
            (v14 & 0x10) != 0,
            a4,
            &v37,
            &v35,
            &v34);
    if ( v16 >= 0 && (!a4 || a4 == 41) && v13 == 23 )
      v16 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 88), a6, a7);
    v17 = *(int **)(a1 + 96);
    v18 = 0;
    if ( v17 )
    {
      v39 = *v17;
      if ( v37 == *(_QWORD *)(a1 + 56) )
        v18 = (int)v17;
    }
    else
    {
      v39 = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v16 >= 0 )
    {
      v20 = FsbAllocate(RawEndpointWorkQueueContextPool, v19);
      v21 = v20;
      if ( v20 )
      {
        *(_QWORD *)(v20 + 8) = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
        v22 = v35;
        v23 = v37;
        *(_QWORD *)(v20 + 16) = v38;
        v33 = v34;
        v24 = a9;
        *(_QWORD *)(v21 + 24) = a3;
        v25 = a10;
        v26 = InetSetSessionInformationAf(
                v23,
                v22,
                *(_QWORD *)(a1 + 88),
                v18,
                v39,
                *(_QWORD *)(a1 + 112),
                0LL,
                (__int64)RawSetSockOptEndpointSetSessionInfoComplete,
                v21,
                a4,
                v13,
                (__int64)a6,
                a7,
                (__int64)a8,
                v24,
                (__int64)a10,
                v33,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
        v16 = v26;
        if ( v26 != 259 )
        {
          if ( v25 )
            v27 = *v25;
          else
            v27 = 0LL;
          RawSetSockOptEndpointSetSessionInfoComplete(v21, v26, v27);
          return 259;
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    return (unsigned int)v16;
  }
  if ( a5 == -1744830430 )
  {
    v16 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 88), a6, a7);
    goto LABEL_30;
  }
  if ( (unsigned int)(a5 + 1744830262) <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)WfpAleProcessSocketOption(*(_QWORD *)(a1 + 88), v13, a6, a7, a8, a9, a10);
  }
  if ( a5 != 1476395213 )
    goto LABEL_9;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v31 = *(_QWORD *)(a1 + 88);
  v16 = 0;
  if ( v31 && a9 >= 8 && (v32 = (__int64 *)a8) != 0LL )
  {
    *v32 = WfpAleQueryEndpointHandle(v31);
    if ( a10 )
      *a10 = 8LL;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v16;
}
