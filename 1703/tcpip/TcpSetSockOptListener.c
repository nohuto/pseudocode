/*
 * XREFs of TcpSetSockOptListener @ 0x1C00A3374
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C0001310 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     TcpSetSoLevelOption @ 0x1C00072F4 (TcpSetSoLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C00078DC (TcpSetTcpLevelOption.c)
 *     TcpSetSioLevelOption @ 0x1C0008EA0 (TcpSetSioLevelOption.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001AA94 (WfpAleQueryEndpointHandle.c)
 *     TcpDereferenceListener @ 0x1C004B7CC (TcpDereferenceListener.c)
 *     WfpAleProcessSocketOption @ 0x1C0058198 (WfpAleProcessSocketOption.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C00A3600 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     InetSetSessionInformationAf @ 0x1C00A3638 (InetSetSessionInformationAf.c)
 *     InetResolveSetSockOptSs @ 0x1C00A3780 (InetResolveSetSockOptSs.c)
 *     InetInspectSocketPropertyValue @ 0x1C00AD6BC (InetInspectSocketPropertyValue.c)
 *     InetInspectFirewallSystemPort @ 0x1C0116EB0 (InetInspectFirewallSystemPort.c)
 *     QimInspectAssociateQoS @ 0x1C0150E08 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0150F44 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptListener(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        int *a6,
        unsigned __int64 a7,
        void *a8,
        unsigned __int64 a9,
        unsigned __int64 *a10)
{
  __int64 v13; // r9
  int v14; // edi
  int v15; // ebx
  int *v16; // rcx
  int v17; // r12d
  __int64 v18; // rax
  __int64 v19; // r15
  int v20; // edx
  int v21; // eax
  unsigned __int64 *v22; // r13
  unsigned int v23; // eax
  unsigned __int64 v24; // r8
  int v26; // eax
  int v27; // ecx
  __int64 v28; // rcx
  __int64 *v29; // rdi
  unsigned int v30; // edx
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // [rsp+80h] [rbp-69h]
  __int64 v34; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-19h] BYREF
  __int64 v37; // [rsp+130h] [rbp+47h] BYREF
  __int64 v38; // [rsp+138h] [rbp+4Fh]
  int v39; // [rsp+148h] [rbp+5Fh]

  v38 = a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  while ( *(_DWORD *)(a1 + 16) )
    ;
  if ( a4 == 6 )
  {
    v26 = TcpSetTcpLevelOption((_BYTE *)(a1 + 216), a5, a6, a7, 0LL);
LABEL_27:
    v15 = v26;
    goto LABEL_28;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 == 12293 || a5 == 12295 )
      goto LABEL_63;
    v26 = TcpSetSoLevelOption((_BYTE *)(a1 + 216), a5, a6, a7, 0LL);
    goto LABEL_27;
  }
  v14 = a5;
  if ( a4 != 65532 )
  {
    if ( a5 == 27 && a4 == 41 )
    {
LABEL_63:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)-1073741256;
    }
    goto LABEL_7;
  }
  if ( a5 + 1744830448 <= 1 || a5 == -1744830460 || a5 == -1744830164 )
    goto LABEL_61;
  if ( a5 == -1744830445 )
    goto LABEL_62;
  if ( a5 + 1744830446 <= 6 )
  {
    v27 = 117;
    if ( _bittest(&v27, a5 + 1744830446) )
    {
LABEL_61:
      if ( a5 + 1744830446 > 2 )
      {
        v30 = a5;
LABEL_53:
        v26 = TcpSetSioLevelOption(a1 + 216, v30, (unsigned __int8 *)a6, a7, 0LL);
        goto LABEL_27;
      }
LABEL_62:
      v15 = -1073741637;
      goto LABEL_28;
    }
  }
  if ( a5 == -2013265909 || a5 == -2013265894 )
  {
    if ( *(_QWORD *)(a1 + 80) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v31 = *(_QWORD *)(a1 + 80);
      if ( v14 == -2013265909 )
        v32 = QimInspectSetQoS(v31, a6, a7);
      else
        v32 = QimInspectAssociateQoS(v31, a6, a7);
      v15 = v32;
      TcpDereferenceListener(a1);
      return (unsigned int)v15;
    }
    v15 = -1073741808;
LABEL_28:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v15;
  }
  if ( a5 == -1744830430 )
  {
    v26 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 80), a6, a7, v13);
    goto LABEL_27;
  }
  if ( a5 + 1744830262 <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)WfpAleProcessSocketOption(*(PKSPIN_LOCK *)(a1 + 80), v14, a6, a7, a8, a9, a10);
  }
  if ( a5 != 1476395213 )
  {
    v30 = -1744830234;
    if ( a5 != -1744830234 )
    {
LABEL_7:
      v15 = InetResolveSetSockOptSs(
              (int)a1 + 256,
              *(_QWORD *)(a1 + 40),
              (unsigned int)&TcpInetTransport,
              *(unsigned __int16 *)(a1 + 112),
              (*(_BYTE *)(a1 + 28) & 8) != 0,
              a4,
              (__int64)&v37,
              (__int64)&v35,
              (__int64)&v34);
      if ( v15 >= 0 && (!a4 || a4 == 41) && v14 == 23 )
        v15 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 80), a6, a7);
      v16 = *(int **)(a1 + 88);
      v17 = 0;
      if ( v16 )
      {
        v39 = *v16;
        if ( v37 == *(_QWORD *)(a1 + 40) )
          v17 = (int)v16;
      }
      else
      {
        v39 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v15 >= 0 )
      {
        v18 = FsbAllocate(TcpListenerWorkQueueContextPool);
        v19 = v18;
        if ( v18 )
        {
          *(_QWORD *)(v18 + 8) = a1;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
          v20 = v35;
          *(_QWORD *)(v18 + 16) = v38;
          v33 = v34;
          v21 = a9;
          *(_QWORD *)(v19 + 24) = a3;
          v22 = a10;
          v23 = InetSetSessionInformationAf(
                  v37,
                  v20,
                  *(_QWORD *)(a1 + 80),
                  v17,
                  v39,
                  *(_QWORD *)(a1 + 96),
                  0LL,
                  (__int64)TcpSetSockOptListenerSetSessionInfoComplete,
                  v19,
                  a4,
                  v14,
                  (__int64)a6,
                  a7,
                  (__int64)a8,
                  v21,
                  (__int64)a10,
                  v33,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          v15 = v23;
          if ( v23 != 259 )
          {
            if ( v22 )
              v24 = *v22;
            else
              v24 = 0LL;
            TcpSetSockOptListenerSetSessionInfoComplete(v19, v23, v24);
            return 259;
          }
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      return (unsigned int)v15;
    }
    goto LABEL_53;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v28 = *(_QWORD *)(a1 + 80);
  v15 = 0;
  if ( v28 && a9 >= 8 && (v29 = (__int64 *)a8) != 0LL )
  {
    *v29 = WfpAleQueryEndpointHandle(v28);
    if ( a10 )
      *a10 = 8LL;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v15;
}
