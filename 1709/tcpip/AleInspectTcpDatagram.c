/*
 * XREFs of AleInspectTcpDatagram @ 0x1C0067364
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00454C0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00578E0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     AleRequestTcpConnectionAbort @ 0x1C0004024 (AleRequestTcpConnectionAbort.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0015720 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     Ipv4AddressScope @ 0x1C004A600 (Ipv4AddressScope.c)
 *     WfpAleInsertEndpoint @ 0x1C00681A8 (WfpAleInsertEndpoint.c)
 *     AleEdgeIFsCacheAction @ 0x1C0068344 (AleEdgeIFsCacheAction.c)
 *     WfpAleReauthorizeConnection @ 0x1C0078458 (WfpAleReauthorizeConnection.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall AleInspectTcpDatagram(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        char a10)
{
  __int64 *v10; // rsi
  char v15; // r15
  _QWORD *v16; // r12
  KSPIN_LOCK v17; // rax
  __int64 v18; // rax
  unsigned int v19; // ebx
  const UCHAR *v20; // r12
  SCOPE_LEVEL v21; // eax
  __int64 v22; // rdx
  __int64 *v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  bool v26; // al
  __int64 v27; // rax
  int v29; // r9d
  __int64 v30; // rcx
  _SLIST_ENTRY *v31; // r13
  unsigned int v32; // r8d
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rbx
  _DWORD *v36; // r9
  int v37; // [rsp+30h] [rbp-108h]
  unsigned int v41; // [rsp+C0h] [rbp-78h] BYREF
  int v42; // [rsp+C4h] [rbp-74h]
  int v43; // [rsp+C8h] [rbp-70h]
  char v44; // [rsp+E4h] [rbp-54h]
  int v45; // [rsp+E8h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-48h] BYREF
  _QWORD v47[7]; // [rsp+108h] [rbp-30h] BYREF

  v10 = (__int64 *)a6;
  memset(v47, 0, sizeof(v47));
  if ( !a9 )
  {
    v43 = 4097;
    if ( a5 )
      v29 = *(_DWORD *)(a5 + 64);
    else
      v29 = *(_DWORD *)(a6 + 40);
    if ( a5 )
      v30 = *(_QWORD *)(a5 + 24);
    else
      v30 = *(_QWORD *)(a6 + 8);
    if ( a5 )
      v10 = (__int64 *)(a5 + 32);
    LOBYTE(v29) = 1;
    WfpAleReauthorizeConnection((_DWORD)SpinLock, a2, (_DWORD)SpinLock, v29, *v10, a3, 6, v30, a4);
    if ( a10 == 1 )
      return 1;
    else
      return a10 != 2 ? 3 : 0;
  }
  v15 = 1;
  v42 = a9 & 1;
  if ( (a9 & 1) != 0 )
  {
    v16 = 0LL;
    if ( (SpinLock[37] & 1) != 0 )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      if ( a8 != *((_DWORD *)SpinLock + 76) )
      {
        v16 = (_QWORD *)SpinLock[35];
        SpinLock[35] = 0LL;
        *((_DWORD *)SpinLock + 76) = a8;
        SpinLock[34] = 0LL;
        *((_WORD *)SpinLock + 144) = 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      while ( v16 )
      {
        v31 = (_SLIST_ENTRY *)(v16 - 1);
        v16 = (_QWORD *)*v16;
        v32 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v33 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
        v34 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
        if ( v32 < *(_DWORD *)gEdgeIFPPLookasideList )
          v34 = v32;
        v35 = *(_QWORD *)(v33 + 8 * v34);
        if ( !*(_BYTE *)(v35 + 112) )
          PplpLazyInitializeLookasideList((__int64)gEdgeIFPPLookasideList, *(_QWORD *)(v33 + 8 * v34));
        ++*(_DWORD *)(v35 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v35) < *(_WORD *)(v35 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v35, v31);
        }
        else
        {
          ++*(_DWORD *)(v35 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v35 + 56))(v31, v35);
        }
      }
    }
  }
  if ( SpinLock )
  {
    WfpAleInsertEndpoint(SpinLock);
    v17 = SpinLock[68];
  }
  else
  {
    v17 = 0LL;
  }
  v47[0] = v17;
  if ( a6 )
  {
    v18 = *(_QWORD *)(a6 + 56);
    if ( v18 )
    {
      v19 = *(_DWORD *)(v18 + 8);
      v41 = v19;
      if ( v19 )
      {
        v20 = *(const UCHAR **)(a6 + 8);
        if ( a2 != 23 )
        {
          v21 = Ipv4AddressScope(v20);
          if ( v21 == ScopeLevelGlobal || *v20 == 127 )
          {
            v19 = 0;
            v41 = 0;
          }
          if ( v19 >> 28 != v21 )
            goto LABEL_19;
          v19 &= 0xFFFFFFFu;
          goto LABEL_48;
        }
        IN6_UNCANONICALIZE_SCOPE_ID((__int64)v20, &v41);
        v19 = v41;
      }
LABEL_19:
      LODWORD(v47[1]) = v19;
      goto LABEL_20;
    }
    v19 = *(_DWORD *)(a6 + 64);
LABEL_48:
    v41 = v19;
    goto LABEL_19;
  }
LABEL_20:
  if ( a5 )
    v22 = *(_QWORD *)(a5 + 24);
  else
    v22 = *(_QWORD *)(a6 + 8);
  v23 = (__int64 *)(a5 + 32);
  if ( !a5 )
    v23 = (__int64 *)a6;
  v24 = WfpAleReauthorizeConnection((_DWORD)SpinLock, a2, (_DWORD)SpinLock, 0, *v23, a3, 6, v22, a4);
  if ( v42 )
    *((_DWORD *)SpinLock + 94) = a8;
  if ( v24 < 0 )
  {
    if ( (v45 & 0x20000000) != 0 && a5 )
      v25 = 3;
    else
      v25 = 0;
    if ( (v44 & 1) != 0 )
      v25 = 2;
  }
  else
  {
    v25 = 1;
  }
  v26 = (a9 & 8) != 0 && (a9 & 6) == 0;
  if ( v25 == 2 )
  {
    if ( !v26 )
      return v25;
  }
  else if ( !v26 )
  {
    if ( a5 )
      v27 = *(_QWORD *)(a5 + 56);
    else
      v27 = *(_QWORD *)(a6 + 32);
    if ( v25 != 1 )
      v15 = (v25 != 0) + 2;
    LOBYTE(v37) = v15;
    AleEdgeIFsCacheAction(
      SpinLock + 34,
      SpinLock,
      *(_QWORD *)(v27 + 16),
      a5 != 0,
      ((*((_DWORD *)SpinLock + 8) >> 20) & 1) == 0,
      v37,
      a8);
    return v25;
  }
  if ( (!v25 || v25 == 3) && (SpinLock[4] & 0x820) == 32 && (SpinLock[4] & 0x8000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x800u);
    if ( a5 )
      v36 = *(_DWORD **)(a5 + 24);
    else
      v36 = *(_DWORD **)(a6 + 8);
    if ( a5 )
      v10 = (__int64 *)(a5 + 32);
    AleRequestTcpConnectionAbort(a2, *v10, a3, v36, *((_DWORD *)SpinLock + 7), a4);
  }
  return v25;
}
