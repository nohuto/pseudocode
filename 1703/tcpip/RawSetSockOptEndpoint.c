/*
 * XREFs of RawSetSockOptEndpoint @ 0x1C00A3014
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C00A2F70 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C001AA94 (WfpAleQueryEndpointHandle.c)
 *     WfpAleProcessSocketOption @ 0x1C0058198 (WfpAleProcessSocketOption.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C00A3330 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     InetSetSessionInformationAf @ 0x1C00A3638 (InetSetSessionInformationAf.c)
 *     InetResolveSetSockOptSs @ 0x1C00A3780 (InetResolveSetSockOptSs.c)
 *     InetInspectSocketPropertyValue @ 0x1C00AD6BC (InetInspectSocketPropertyValue.c)
 *     InetInspectFirewallSystemPort @ 0x1C0116EB0 (InetInspectFirewallSystemPort.c)
 */

__int64 __fastcall RawSetSockOptEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        _WORD *a6,
        SIZE_T a7,
        void *a8,
        unsigned __int64 a9,
        unsigned __int64 *a10)
{
  __int64 v13; // r9
  int v14; // esi
  int v15; // r8d
  unsigned __int16 v16; // dx
  int v17; // ebx
  int *v18; // rcx
  int v19; // r12d
  __int64 v20; // rax
  __int64 v21; // r15
  int v22; // edx
  int v23; // eax
  unsigned __int64 *v24; // r13
  unsigned int v25; // eax
  unsigned __int64 v26; // r8
  int v28; // ecx
  int v29; // edx
  __int64 v30; // rcx
  __int64 *v31; // rdi
  __int64 v32; // [rsp+80h] [rbp-69h]
  __int64 v33; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-19h] BYREF
  __int64 v36; // [rsp+130h] [rbp+47h] BYREF
  __int64 v37; // [rsp+138h] [rbp+4Fh]
  int v38; // [rsp+148h] [rbp+5Fh]

  v37 = a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v14 = a5;
  if ( a4 == 41 )
  {
    if ( a5 == 27 )
    {
      if ( a7 )
      {
        v29 = *(_DWORD *)(a1 + 24);
        if ( (v29 & 1) != 0 )
        {
          v17 = -1073741256;
          goto LABEL_33;
        }
        *(_DWORD *)(a1 + 24) = v29 ^ ((unsigned __int8)v29 ^ (unsigned __int8)(8 * (*(_BYTE *)a6 != 0))) & 8;
        goto LABEL_32;
      }
      goto LABEL_39;
    }
    if ( a5 != 2 )
      goto LABEL_12;
  }
  else if ( a4 || a5 != 2 )
  {
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(a1 + 24) & 0x1000) == 0 )
  {
    v17 = -1073741790;
    goto LABEL_33;
  }
LABEL_5:
  if ( a4 == 0xFFFF )
  {
    switch ( a5 )
    {
      case 32:
        if ( a7 )
        {
          v28 = (*(_DWORD *)(a1 + 24) ^ (32 * (*(_BYTE *)a6 != 0))) & 0x20;
          goto LABEL_31;
        }
LABEL_39:
        v17 = -1073741306;
        goto LABEL_33;
      case 4:
        if ( a7 )
        {
          v28 = (*(_DWORD *)(a1 + 24) ^ ((*(_BYTE *)a6 != 0) << 7)) & 0x80;
LABEL_31:
          *(_DWORD *)(a1 + 24) ^= v28;
LABEL_32:
          v17 = 0;
LABEL_33:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v17;
        }
        goto LABEL_39;
      case -5:
        if ( a7 )
        {
          v28 = (*(_DWORD *)(a1 + 24) ^ ((*(_BYTE *)a6 != 0) << 8)) & 0x100;
          goto LABEL_31;
        }
        goto LABEL_39;
      case 12292:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741637;
      case 16:
        if ( a7 )
        {
          v28 = (*(_DWORD *)(a1 + 24) ^ ((*(_BYTE *)a6 != 0) << 9)) & 0x200;
          goto LABEL_31;
        }
        goto LABEL_39;
    }
LABEL_12:
    v15 = *(_DWORD *)(a1 + 24);
    if ( (v15 & 1) != 0 )
    {
      v16 = *(_WORD *)(a1 + 104);
    }
    else
    {
      v16 = *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL);
      if ( v16 == 23 && (v15 & 8) == 0 )
        v16 = 0;
    }
    v17 = InetResolveSetSockOptSs(
            (int)a1 + 168,
            *(_QWORD *)(a1 + 56),
            (unsigned int)RawInetTransport,
            v16,
            (v15 & 0x10) != 0,
            a4,
            (__int64)&v36,
            (__int64)&v34,
            (__int64)&v33);
    if ( v17 >= 0 && (!a4 || a4 == 41) && v14 == 23 )
      v17 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 88), a6, a7);
    v18 = *(int **)(a1 + 96);
    v19 = 0;
    if ( v18 )
    {
      v38 = *v18;
      if ( v36 == *(_QWORD *)(a1 + 56) )
        v19 = (int)v18;
    }
    else
    {
      v38 = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v17 >= 0 )
    {
      v20 = FsbAllocate(RawEndpointWorkQueueContextPool);
      v21 = v20;
      if ( v20 )
      {
        *(_QWORD *)(v20 + 8) = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
        v22 = v34;
        *(_QWORD *)(v20 + 16) = v37;
        v32 = v33;
        v23 = a9;
        *(_QWORD *)(v21 + 24) = a3;
        v24 = a10;
        v25 = InetSetSessionInformationAf(
                v36,
                v22,
                *(_QWORD *)(a1 + 88),
                v19,
                v38,
                *(_QWORD *)(a1 + 112),
                0LL,
                (__int64)RawSetSockOptEndpointSetSessionInfoComplete,
                v21,
                a4,
                v14,
                (__int64)a6,
                a7,
                (__int64)a8,
                v23,
                (__int64)a10,
                v32,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
        v17 = v25;
        if ( v25 != 259 )
        {
          if ( v24 )
            v26 = *v24;
          else
            v26 = 0LL;
          RawSetSockOptEndpointSetSessionInfoComplete(v21, v25, v26);
          return 259;
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    return (unsigned int)v17;
  }
  if ( a4 != 65532 )
    goto LABEL_12;
  if ( a5 == -1744830430 )
  {
    v17 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 88), a6, a7, v13);
    goto LABEL_33;
  }
  if ( (unsigned int)(a5 + 1744830262) <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)WfpAleProcessSocketOption(*(PKSPIN_LOCK *)(a1 + 88), v14, a6, a7, a8, a9, a10);
  }
  if ( a5 != 1476395213 )
    goto LABEL_12;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v30 = *(_QWORD *)(a1 + 88);
  v17 = 0;
  if ( v30 && a9 >= 8 && (v31 = (__int64 *)a8) != 0LL )
  {
    *v31 = WfpAleQueryEndpointHandle(v30);
    if ( a10 )
      *a10 = 8LL;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v17;
}
