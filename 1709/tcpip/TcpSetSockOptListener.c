/*
 * XREFs of TcpSetSockOptListener @ 0x1C0011878
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C0011810 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0010764 (InetInspectSocketPropertyValue.c)
 *     TcpDereferenceListener @ 0x1C0011B2C (TcpDereferenceListener.c)
 *     InetSetSessionInformationAf @ 0x1C0011B5C (InetSetSessionInformationAf.c)
 *     InetResolveSetSockOptSs @ 0x1C0011CA4 (InetResolveSetSockOptSs.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     TcpSetSioLevelOption @ 0x1C006E7E0 (TcpSetSioLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C00705D0 (TcpSetSoLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C007077C (TcpSetTcpLevelOption.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     InetInspectFirewallSystemPort @ 0x1C011D074 (InetInspectFirewallSystemPort.c)
 *     InetInspectSocketOption @ 0x1C011D634 (InetInspectSocketOption.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C0129140 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     QimInspectAssociateQoS @ 0x1C015AF8C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C015B0C8 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptListener(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int *a6,
        unsigned __int64 a7,
        _QWORD *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  unsigned int v12; // eax
  unsigned int v13; // ebx
  unsigned int v15; // esi
  int *v16; // rcx
  int v17; // r12d
  _QWORD *v18; // rax
  _QWORD *v19; // r15
  int v20; // edx
  int v21; // eax
  int v22; // ecx
  _QWORD *v23; // rdi
  int v24; // edx
  __int64 v25; // rcx
  unsigned int v26; // eax
  __int64 v27; // [rsp+C0h] [rbp-31h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-21h] BYREF
  __int64 v30; // [rsp+140h] [rbp+4Fh] BYREF
  __int64 v31; // [rsp+148h] [rbp+57h]
  __int64 v32; // [rsp+150h] [rbp+5Fh]
  int v33; // [rsp+158h] [rbp+67h]

  v32 = a3;
  v31 = a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  while ( *(_DWORD *)(a1 + 16) )
    ;
  if ( a4 == 6 )
  {
    v12 = TcpSetTcpLevelOption((int)a1 + 216, a5, (_DWORD)a6, a7, 0LL);
    goto LABEL_8;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 != 12293 && a5 != 12295 )
    {
      v12 = TcpSetSoLevelOption((int)a1 + 216, a5, (_DWORD)a6, a7, 0LL);
LABEL_8:
      v13 = v12;
LABEL_9:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return v13;
    }
LABEL_66:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)-1073741256;
  }
  v15 = a5;
  if ( a4 != 65532 )
  {
    if ( a4 == 41 && a5 == 27 )
      goto LABEL_66;
    goto LABEL_14;
  }
  if ( (unsigned int)(a5 + 1744830448) <= 1 || a5 == -1744830460 || a5 == -1744830164 )
    goto LABEL_64;
  if ( a5 == -1744830445 )
    goto LABEL_65;
  if ( (unsigned int)(a5 + 1744830446) <= 6 )
  {
    v22 = 117;
    if ( _bittest(&v22, a5 + 1744830446) )
    {
LABEL_64:
      if ( (unsigned int)(a5 + 1744830446) > 2 )
      {
        v24 = a5;
        goto LABEL_56;
      }
LABEL_65:
      v13 = -1073741637;
      goto LABEL_9;
    }
  }
  if ( a5 != -2013265909 && a5 != -2013265894 )
  {
    if ( a5 == -1744830430 )
    {
      v12 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 80), a6, a7);
      goto LABEL_8;
    }
    if ( (unsigned int)(a5 + 1744830262) <= 1 || a5 == -1744830264 || a5 == -671088439 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)InetInspectSocketOption(a1, *(_QWORD *)(a1 + 80), v15, a6, a7, a8, a9, a10);
    }
    if ( a5 == 1476395213 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v13 = 0;
      if ( *(_QWORD *)(a1 + 80) && a9 >= 8 && (v23 = a8) != 0LL )
      {
        *v23 = WfpAleQueryEndpointHandle();
        if ( a10 )
          *a10 = 8LL;
      }
      else
      {
        return (unsigned int)-1073741823;
      }
      return v13;
    }
    v24 = -1744830234;
    if ( a5 != -1744830234 )
    {
LABEL_14:
      v13 = InetResolveSetSockOptSs(
              (int)a1 + 256,
              *(_QWORD *)(a1 + 40),
              (unsigned int)&TcpInetTransport,
              *(unsigned __int16 *)(a1 + 112),
              (*(_DWORD *)(a1 + 28) & 8) != 0,
              a4,
              (__int64)&v30,
              (__int64)&v28,
              (__int64)&v27);
      if ( (v13 & 0x80000000) == 0 && (!a4 || a4 == 41) && v15 == 23 )
        v13 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 80), a6, a7);
      v16 = *(int **)(a1 + 88);
      v17 = 0;
      if ( v16 )
      {
        v33 = *v16;
        if ( v30 == *(_QWORD *)(a1 + 40) )
          v17 = (int)v16;
      }
      else
      {
        v33 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( (v13 & 0x80000000) == 0 )
      {
        v18 = (_QWORD *)FsbAllocate(TcpListenerWorkQueueContextPool);
        v19 = v18;
        if ( v18 )
        {
          v18[1] = a1;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
          v20 = v28;
          v18[2] = v31;
          v18[3] = v32;
          v21 = InetSetSessionInformationAf(
                  v30,
                  v20,
                  *(_QWORD *)(a1 + 80),
                  v17,
                  v33,
                  *(_QWORD *)(a1 + 96),
                  0LL,
                  (__int64)TcpSetSockOptListenerSetSessionInfoComplete,
                  (__int64)v18,
                  a4,
                  v15,
                  (__int64)a6,
                  a7,
                  (__int64)a8,
                  a9,
                  (__int64)a10,
                  v27,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          v13 = v21;
          if ( v21 != 259 )
          {
            if ( v21 >= 0 && (!a4 || a4 == 41) && v15 == 71 )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
              while ( *(_DWORD *)(a1 + 16) )
                ;
              *(_BYTE *)(a1 + 251) |= 8u;
              *(_BYTE *)(a1 + 251) = (*(_BYTE *)a6 < 2u ? 4 : 0) | *(_BYTE *)(a1 + 251) & 0xFB;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
            }
            if ( a10 )
            {
              TcpSetSockOptListenerSetSessionInfoComplete(v19, v13, *a10);
            }
            else
            {
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v19[2])(v19[3], v13, 0LL);
              TcpDereferenceListener(v19[1]);
              FsbFree(v19);
            }
            return 259;
          }
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      return v13;
    }
LABEL_56:
    v12 = TcpSetSioLevelOption((int)a1 + 216, v24, (_DWORD)a6, a7, 0LL);
    goto LABEL_8;
  }
  if ( !*(_QWORD *)(a1 + 80) )
  {
    v13 = -1073741808;
    goto LABEL_9;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v25 = *(_QWORD *)(a1 + 80);
  if ( v15 == -2013265909 )
    v26 = QimInspectSetQoS(v25, a6, a7);
  else
    v26 = QimInspectAssociateQoS(v25, a6, a7);
  v13 = v26;
  TcpDereferenceListener(a1);
  return v13;
}
