/*
 * XREFs of TcpSetSockOptListener @ 0x1C0084A04
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C00849A0 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0017844 (WfpAleQueryEndpointHandle.c)
 *     InetResolveSetSockOptSs @ 0x1C005D5C8 (InetResolveSetSockOptSs.c)
 *     TcpSetSoLevelOption @ 0x1C005EAC0 (TcpSetSoLevelOption.c)
 *     TcpSetSioLevelOption @ 0x1C005ECAC (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C005EE84 (TcpSetTcpLevelOption.c)
 *     WfpAleProcessSocketOption @ 0x1C0076C04 (WfpAleProcessSocketOption.c)
 *     InetSetSessionInformationAf @ 0x1C0084858 (InetSetSessionInformationAf.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C0084D60 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     TcpDereferenceListener @ 0x1C00875DC (TcpDereferenceListener.c)
 *     InetInspectFirewallSystemPort @ 0x1C0093384 (InetInspectFirewallSystemPort.c)
 *     InetInspectSocketPropertyValue @ 0x1C0096A80 (InetInspectSocketPropertyValue.c)
 *     QimInspectAssociateQoS @ 0x1C015175C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0151888 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptListener(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int8 *a6,
        unsigned __int64 a7,
        void *a8,
        unsigned __int64 a9,
        unsigned __int64 *a10)
{
  unsigned int v13; // edi
  int v14; // ebx
  int *v15; // rcx
  __int64 v16; // r12
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  unsigned __int64 *v23; // r13
  unsigned int v24; // eax
  unsigned __int64 v25; // r8
  int v27; // eax
  int v28; // ecx
  __int64 v29; // rcx
  __int64 *v30; // rdi
  unsigned int v31; // edx
  __int64 v32; // rcx
  int v33; // eax
  _DWORD *v34; // [rsp+80h] [rbp-69h]
  _DWORD *v35; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v36; // [rsp+C8h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-19h] BYREF
  __int64 v38; // [rsp+130h] [rbp+47h] BYREF
  __int64 v39; // [rsp+138h] [rbp+4Fh]
  int v40; // [rsp+148h] [rbp+5Fh]

  v39 = a2;
  RtlAcquireWriteLock(a1 + 8, &LockHandle);
  if ( a4 == 6 )
  {
    v27 = TcpSetTcpLevelOption(a1 + 216, a5, a6, a7, 0LL);
LABEL_25:
    v14 = v27;
    goto LABEL_26;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 == 12293 || a5 == 12295 )
      goto LABEL_61;
    v27 = TcpSetSoLevelOption(a1 + 216, a5, a6, a7, 0LL);
    goto LABEL_25;
  }
  v13 = a5;
  if ( a4 != 65532 )
  {
    if ( a5 == 27 && a4 == 41 )
    {
LABEL_61:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)-1073741256;
    }
    goto LABEL_5;
  }
  if ( a5 + 1744830448 <= 1 || a5 == -1744830460 || a5 == -1744830164 )
    goto LABEL_59;
  if ( a5 == -1744830445 )
    goto LABEL_60;
  if ( a5 + 1744830446 <= 6 )
  {
    v28 = 117;
    if ( _bittest(&v28, a5 + 1744830446) )
    {
LABEL_59:
      if ( a5 + 1744830446 > 2 )
      {
        v31 = a5;
LABEL_51:
        v27 = TcpSetSioLevelOption(a1 + 216, v31, a6, a7, 0LL);
        goto LABEL_25;
      }
LABEL_60:
      v14 = -1073741637;
      goto LABEL_26;
    }
  }
  if ( a5 == -2013265909 || a5 == -2013265894 )
  {
    if ( *(_QWORD *)(a1 + 80) )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 24), 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v32 = *(_QWORD *)(a1 + 80);
      if ( v13 == -2013265909 )
        v33 = QimInspectSetQoS(v32, a6, a7);
      else
        v33 = QimInspectAssociateQoS(v32, a6, a7);
      v14 = v33;
      TcpDereferenceListener(a1);
      return (unsigned int)v14;
    }
    v14 = -1073741808;
LABEL_26:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v14;
  }
  if ( a5 == -1744830430 )
  {
    v27 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 80), a6, a7);
    goto LABEL_25;
  }
  if ( a5 + 1744830262 <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)WfpAleProcessSocketOption(*(_QWORD *)(a1 + 80), v13, a6, a7, a8, a9, a10);
  }
  if ( a5 != 1476395213 )
  {
    v31 = -1744830234;
    if ( a5 != -1744830234 )
    {
LABEL_5:
      v14 = InetResolveSetSockOptSs(
              (_QWORD *)(a1 + 256),
              *(_QWORD *)(a1 + 40),
              (__int64)&TcpInetTransport,
              *(_WORD *)(a1 + 112),
              (*(_BYTE *)(a1 + 28) & 8) != 0,
              a4,
              &v38,
              &v36,
              &v35);
      if ( v14 >= 0 && (!a4 || a4 == 41) && v13 == 23 )
        v14 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 80), a6, a7);
      v15 = *(int **)(a1 + 88);
      v16 = 0LL;
      if ( v15 )
      {
        v40 = *v15;
        if ( v38 == *(_QWORD *)(a1 + 40) )
          v16 = (__int64)v15;
      }
      else
      {
        v40 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v14 >= 0 )
      {
        v18 = FsbAllocate(TcpListenerWorkQueueContextPool, v17);
        v19 = v18;
        if ( v18 )
        {
          *(_QWORD *)(v18 + 8) = a1;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
          v20 = v36;
          v21 = v38;
          *(_QWORD *)(v18 + 16) = v39;
          v34 = v35;
          v22 = a9;
          *(_QWORD *)(v19 + 24) = a3;
          v23 = a10;
          v24 = InetSetSessionInformationAf(
                  v21,
                  v20,
                  *(_QWORD *)(a1 + 80),
                  v16,
                  v40,
                  *(_QWORD *)(a1 + 96),
                  0LL,
                  (__int64)TcpSetSockOptListenerSetSessionInfoComplete,
                  v19,
                  a4,
                  v13,
                  (__int64)a6,
                  a7,
                  (__int64)a8,
                  v22,
                  a10,
                  v34,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          v14 = v24;
          if ( v24 != 259 )
          {
            if ( v23 )
              v25 = *v23;
            else
              v25 = 0LL;
            TcpSetSockOptListenerSetSessionInfoComplete(v19, v24, v25);
            return 259;
          }
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      return (unsigned int)v14;
    }
    goto LABEL_51;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v29 = *(_QWORD *)(a1 + 80);
  v14 = 0;
  if ( v29 && a9 >= 8 && (v30 = (__int64 *)a8) != 0LL )
  {
    *v30 = WfpAleQueryEndpointHandle(v29);
    if ( a10 )
      *a10 = 8LL;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v14;
}
