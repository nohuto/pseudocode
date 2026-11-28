/*
 * XREFs of RawSetSockOptEndpoint @ 0x1C00114B4
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C0011410 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0010764 (InetInspectSocketPropertyValue.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C00117C0 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     InetSetSessionInformationAf @ 0x1C0011B5C (InetSetSessionInformationAf.c)
 *     InetResolveSetSockOptSs @ 0x1C0011CA4 (InetResolveSetSockOptSs.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     InetInspectFirewallSystemPort @ 0x1C011D074 (InetInspectFirewallSystemPort.c)
 *     InetInspectSocketOption @ 0x1C011D634 (InetInspectSocketOption.c)
 */

__int64 __fastcall RawSetSockOptEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        int *a6,
        unsigned __int64 a7,
        _QWORD *a8,
        unsigned __int64 a9,
        __int64 *a10)
{
  unsigned int v13; // esi
  int v14; // edx
  unsigned __int16 v15; // ax
  int v16; // ebx
  int *v17; // rcx
  int v18; // r12d
  __int64 v19; // rax
  __int64 v20; // r15
  int v21; // edx
  int v22; // eax
  __int64 *v23; // r13
  unsigned int v24; // eax
  __int64 v25; // r8
  int v27; // edx
  unsigned int v28; // eax
  int v29; // edx
  _QWORD *v30; // rdi
  __int64 v31; // [rsp+80h] [rbp-69h]
  __int64 v32; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-19h] BYREF
  __int64 v35; // [rsp+130h] [rbp+47h] BYREF
  __int64 v36; // [rsp+138h] [rbp+4Fh]
  int v37; // [rsp+148h] [rbp+5Fh]

  v36 = a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v13 = a5;
  if ( a4 == 41 )
  {
    if ( a5 == 27 )
    {
      if ( a7 )
      {
        v29 = *(_DWORD *)(a1 + 24);
        if ( (v29 & 1) != 0 )
        {
          v16 = -1073741256;
          goto LABEL_33;
        }
        *(_DWORD *)(a1 + 24) = v29 & 0xFFFFFFF7 | (*(_BYTE *)a6 != 0 ? 8 : 0);
        goto LABEL_32;
      }
      goto LABEL_40;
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
    v16 = -1073741790;
    goto LABEL_33;
  }
LABEL_5:
  if ( a4 == 0xFFFF )
  {
    switch ( a5 )
    {
      case 0x20u:
        if ( a7 )
        {
          v27 = *(_BYTE *)a6 != 0 ? 0x20 : 0;
          v28 = *(_DWORD *)(a1 + 24) & 0xFFFFFFDF;
          goto LABEL_31;
        }
LABEL_40:
        v16 = -1073741306;
        goto LABEL_33;
      case 4u:
        if ( a7 )
        {
          v27 = *(_BYTE *)a6 != 0 ? 0x80 : 0;
          v28 = *(_DWORD *)(a1 + 24) & 0xFFFFFF7F;
LABEL_31:
          *(_DWORD *)(a1 + 24) = v28 | v27;
LABEL_32:
          v16 = 0;
LABEL_33:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v16;
        }
        goto LABEL_40;
      case 0xFFFFFFFB:
        if ( a7 )
        {
          v27 = *(_BYTE *)a6 != 0 ? 0x100 : 0;
          v28 = *(_DWORD *)(a1 + 24) & 0xFFFFFEFF;
          goto LABEL_31;
        }
        goto LABEL_40;
      case 0x3004u:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741637;
      case 0x10u:
        if ( a7 )
        {
          v27 = *(_BYTE *)a6 != 0 ? 0x200 : 0;
          v28 = *(_DWORD *)(a1 + 24) & 0xFFFFFDFF;
          goto LABEL_31;
        }
        goto LABEL_40;
    }
LABEL_12:
    v14 = *(_DWORD *)(a1 + 24);
    if ( (v14 & 1) != 0 )
    {
      v15 = *(_WORD *)(a1 + 104);
    }
    else if ( *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL) != 23 || (v14 & 8) != 0 )
    {
      v15 = *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL);
    }
    else
    {
      v15 = 0;
    }
    v16 = InetResolveSetSockOptSs(
            (int)a1 + 168,
            *(_QWORD *)(a1 + 56),
            (unsigned int)&RawInetTransport,
            v15,
            (*(_DWORD *)(a1 + 24) & 0x10) != 0,
            a4,
            (__int64)&v35,
            (__int64)&v33,
            (__int64)&v32);
    if ( v16 >= 0 && (!a4 || a4 == 41) && v13 == 23 )
      v16 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 88), a6, a7);
    v17 = *(int **)(a1 + 96);
    v18 = 0;
    if ( v17 )
    {
      v37 = *v17;
      if ( v35 == *(_QWORD *)(a1 + 56) )
        v18 = (int)v17;
    }
    else
    {
      v37 = 1;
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
        v21 = v33;
        *(_QWORD *)(v19 + 16) = v36;
        v31 = v32;
        v22 = a9;
        *(_QWORD *)(v20 + 24) = a3;
        v23 = a10;
        v24 = InetSetSessionInformationAf(
                v35,
                v21,
                *(_QWORD *)(a1 + 88),
                v18,
                v37,
                *(_QWORD *)(a1 + 112),
                0LL,
                (__int64)RawSetSockOptEndpointSetSessionInfoComplete,
                v20,
                a4,
                v13,
                (__int64)a6,
                a7,
                (__int64)a8,
                v22,
                (__int64)a10,
                v31,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
        v16 = v24;
        if ( v24 != 259 )
        {
          if ( v23 )
            v25 = *v23;
          else
            v25 = 0LL;
          RawSetSockOptEndpointSetSessionInfoComplete(v20, v24, v25);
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
  if ( a4 != 65532 )
    goto LABEL_12;
  if ( a5 == -1744830430 )
  {
    v16 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 88), a6, a7);
    goto LABEL_33;
  }
  if ( a5 + 1744830262 <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption(a1, *(_QWORD *)(a1 + 88), v13, a6, a7, a8, a9, a10);
  }
  if ( a5 != 1476395213 )
    goto LABEL_12;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v16 = 0;
  if ( *(_QWORD *)(a1 + 88) && a9 >= 8 && (v30 = a8) != 0LL )
  {
    *v30 = WfpAleQueryEndpointHandle();
    if ( a10 )
      *a10 = 8LL;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v16;
}
