/*
 * XREFs of RawSetSockOptEndpoint @ 0x1C009FCD0
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C009FC30 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     WfpAleProcessSocketOption @ 0x1C0003B64 (WfpAleProcessSocketOption.c)
 *     InetFindAndReferenceCompartmentAf @ 0x1C0029B0C (InetFindAndReferenceCompartmentAf.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0057108 (WfpAleQueryEndpointHandle.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     InetResolveSetSockOptSs @ 0x1C007ADD4 (InetResolveSetSockOptSs.c)
 *     InetInspectSocketPropertyValue @ 0x1C007D4C0 (InetInspectSocketPropertyValue.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C009FFE0 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     InetSetSessionInformationAf @ 0x1C00A02D0 (InetSetSessionInformationAf.c)
 *     InetInspectFirewallSystemPort @ 0x1C00A7E38 (InetInspectFirewallSystemPort.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RawSetSockOptEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int *a6,
        unsigned __int64 a7,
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
  __int64 v19; // rax
  __int64 v20; // r14
  int v21; // edx
  int v22; // ecx
  int v23; // eax
  unsigned __int64 *v24; // r13
  unsigned int v25; // eax
  unsigned __int64 v26; // r8
  int v28; // ecx
  int v29; // edx
  int v30; // edx
  _DWORD *v31; // rax
  _DWORD *v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 *v35; // rdi
  __int64 v36; // [rsp+80h] [rbp-79h]
  __int64 v37; // [rsp+C0h] [rbp-39h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-29h] BYREF
  _QWORD v40[9]; // [rsp+E8h] [rbp-11h] BYREF
  __int64 v41; // [rsp+140h] [rbp+47h] BYREF
  __int64 v42; // [rsp+148h] [rbp+4Fh]
  int v43; // [rsp+158h] [rbp+5Fh]

  v42 = a2;
  RtlAcquireWriteLock(a1, &LockHandle);
  v13 = a5;
  if ( a4 == 41 )
  {
    if ( a5 != 27 )
      goto LABEL_9;
    if ( a7 )
    {
      v29 = *(_DWORD *)(a1 + 24);
      if ( (v29 & 1) != 0 )
      {
        v16 = -1073741256;
        goto LABEL_29;
      }
      *(_DWORD *)(a1 + 24) = v29 ^ ((unsigned __int8)v29 ^ (unsigned __int8)(8 * (*(_BYTE *)a6 != 0))) & 8;
      goto LABEL_28;
    }
    goto LABEL_38;
  }
  if ( a4 == 0xFFFF )
  {
    switch ( a5 )
    {
      case 32:
        if ( a7 )
        {
          v28 = (*(_DWORD *)(a1 + 24) ^ (32 * (*(_BYTE *)a6 != 0))) & 0x20;
          goto LABEL_27;
        }
        break;
      case 4:
        if ( a7 )
        {
          v28 = (*(_DWORD *)(a1 + 24) ^ ((*(_BYTE *)a6 != 0) << 7)) & 0x80;
LABEL_27:
          *(_DWORD *)(a1 + 24) ^= v28;
LABEL_28:
          v16 = 0;
LABEL_29:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v16;
        }
        break;
      case -5:
        if ( a7 )
        {
          v28 = (*(_DWORD *)(a1 + 24) ^ ((*(_BYTE *)a6 != 0) << 8)) & 0x100;
          goto LABEL_27;
        }
        break;
      case 12292:
        if ( a7 >= 4 )
        {
          if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return (unsigned int)-1073741256;
          }
          else
          {
            v30 = *a6;
            if ( *a6 )
            {
              v31 = *(_DWORD **)(a1 + 96);
              if ( !v31 || *v31 != v30 )
                v31 = (_DWORD *)InetFindAndReferenceCompartmentAf(*(_QWORD *)(a1 + 56), v30);
              if ( !v31 )
              {
                KeReleaseInStackQueuedSpinLock(&LockHandle);
                return (unsigned int)-1073741811;
              }
            }
            else
            {
              v31 = 0LL;
            }
            v32 = *(_DWORD **)(a1 + 96);
            if ( v32 == v31 )
            {
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return 0;
            }
            else
            {
              *(_QWORD *)(a1 + 96) = v31;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v16 = 0;
              if ( v32 )
              {
                v33 = *(_QWORD *)(a1 + 56);
                v40[2] = 0LL;
                v40[1] = v32;
                v40[0] = *(_QWORD *)(v33 + 40);
                (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v33 + 48) + 256LL))(v40);
              }
            }
          }
        }
        else
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)-1073741306;
        }
        return (unsigned int)v16;
      case 16:
        if ( a7 )
        {
          v28 = (*(_DWORD *)(a1 + 24) ^ ((*(_BYTE *)a6 != 0) << 9)) & 0x200;
          goto LABEL_27;
        }
        break;
      default:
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
                (__int64)RawInetTransport,
                v15,
                (v14 & 0x10) != 0,
                a4,
                &v41,
                &v38,
                &v37);
        if ( v16 >= 0 && (!a4 || a4 == 41) && v13 == 23 )
          v16 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 88), a6, a7);
        v17 = *(int **)(a1 + 96);
        v18 = 0;
        if ( v17 )
        {
          v43 = *v17;
          if ( v41 == *(_QWORD *)(a1 + 56) )
            v18 = (int)v17;
        }
        else
        {
          v43 = 1;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v16 >= 0 )
        {
          v19 = FsbAllocate(RawEndpointWorkQueueContextPool);
          v20 = v19;
          if ( v19 )
          {
            *(_QWORD *)(v19 + 8) = a1;
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
            v21 = v38;
            v22 = v41;
            *(_QWORD *)(v19 + 16) = v42;
            v36 = v37;
            v23 = a9;
            *(_QWORD *)(v20 + 24) = a3;
            v24 = a10;
            v25 = InetSetSessionInformationAf(
                    v22,
                    v21,
                    *(_QWORD *)(a1 + 88),
                    v18,
                    v43,
                    *(_QWORD *)(a1 + 112),
                    0LL,
                    (__int64)RawSetSockOptEndpointSetSessionInfoComplete,
                    v20,
                    a4,
                    v13,
                    (__int64)a6,
                    a7,
                    (__int64)a8,
                    v23,
                    (__int64)a10,
                    v36,
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
            v16 = v25;
            if ( v25 != 259 )
            {
              if ( v24 )
                v26 = *v24;
              else
                v26 = 0LL;
              RawSetSockOptEndpointSetSessionInfoComplete(v20, v25, v26);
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
LABEL_38:
    v16 = -1073741306;
    goto LABEL_29;
  }
  if ( a4 != 65532 )
    goto LABEL_9;
  if ( a5 == -1744830430 )
  {
    v16 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 88), a6, a7);
    goto LABEL_29;
  }
  if ( (unsigned int)(a5 + 1744830262) <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)WfpAleProcessSocketOption(*(_QWORD *)(a1 + 88), v13, a6, a7, a8, a9, a10);
  }
  if ( a5 != 1476395213 )
    goto LABEL_9;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v34 = *(_QWORD *)(a1 + 88);
  v16 = 0;
  if ( v34 && a9 >= 8 && (v35 = (__int64 *)a8) != 0LL )
  {
    *v35 = WfpAleQueryEndpointHandle(v34);
    if ( a10 )
      *a10 = 8LL;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v16;
}
