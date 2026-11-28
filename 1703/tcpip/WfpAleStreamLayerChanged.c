/*
 * XREFs of WfpAleStreamLayerChanged @ 0x1C007E2AC
 * Callers:
 *     WfpAlepOnLayerChange @ 0x1C00AB2B0 (WfpAlepOnLayerChange.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     WfpAleReauthorizeConnection @ 0x1C00180A0 (WfpAleReauthorizeConnection.c)
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     IpNlpDereferenceNextHop @ 0x1C002C260 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0078394 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1C0141D70 (WfpAleOobAcquireStreamEndpoint.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0143748 (AleRequestTcpConnectionAbort.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C01622E8 (IppInspectAcquireNexthopInterface.c)
 */

_QWORD *__fastcall WfpAleStreamLayerChanged(__int16 a1)
{
  void *v1; // rdx
  _QWORD *v2; // rbx
  unsigned int v4; // edi
  __int64 v5; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v6; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _QWORD *result; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rcx
  void *v17; // r14
  __int64 v18; // rsi
  int v19; // r15d
  __int64 v20; // r9
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // rdx
  KIRQL v24; // al
  int v25; // [rsp+30h] [rbp-100h]
  __int64 *v26; // [rsp+38h] [rbp-F8h]
  __int64 v27; // [rsp+48h] [rbp-E8h]
  _QWORD *v28; // [rsp+B0h] [rbp-80h] BYREF
  _QWORD **v29; // [rsp+B8h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+D8h] [rbp-58h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+F0h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v34; // [rsp+168h] [rbp+38h] BYREF
  __int64 v35; // [rsp+170h] [rbp+40h] BYREF
  char *v36; // [rsp+178h] [rbp+48h]

  v1 = endpointHandleTable;
  v29 = &v28;
  v2 = &v28;
  v28 = &v28;
  v4 = 0;
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_12;
  do
  {
    v5 = 384LL * v4;
    RtlAcquireScalableWriteLock((__int64)v1 + v5 + 64, &v31);
    v6 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v5 + 384);
    RtlInitEnumerationHashTable(v6, &Enumerator);
    for ( HashTable = v6; ; v6 = HashTable )
    {
      v7 = RtlEnumerateEntryHashTable(v6, &Enumerator);
      if ( !v7 )
        break;
      p_Blink = &v7[-22].Linkage.Blink;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v7[-22].Linkage.Blink, &LockHandle);
      while ( *((_DWORD *)p_Blink + 2) )
        ;
      if ( *((_DWORD *)p_Blink + 6) == 6
        && ((_DWORD)p_Blink[4] & 0x30) == 0x20
        && (*((_DWORD *)p_Blink + 9) & 0x100) == 0
        && *((_WORD *)p_Blink + 20) == a1 )
      {
        v36 = (char *)(p_Blink + 13);
        if ( WfpAleIncrementWaitRefEx((__int64)(p_Blink + 13), 1) )
        {
          v10 = v29;
          v11 = p_Blink + 70;
          if ( *v29 != &v28 )
            __fastfail(3u);
          v11[1] = v29;
          *v11 = &v28;
          *v10 = v11;
          v29 = (_QWORD **)v11;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&v31);
    v1 = endpointHandleTable;
    ++v4;
  }
  while ( v4 < *(_DWORD *)endpointHandleTable );
  while ( 1 )
  {
    v2 = v28;
LABEL_12:
    result = &v28;
    if ( v2 == &v28 )
      break;
    v12 = (_QWORD *)*v2;
    if ( (_QWORD **)v2[1] != &v28 || (_QWORD *)v12[1] != v2 )
      __fastfail(3u);
    v28 = (_QWORD *)*v2;
    v12[1] = &v28;
    v13 = (__int64)(v2 - 70);
    v14 = WfpAleOobAcquireStreamEndpoint(v13);
    v15 = v14;
    if ( v14 )
    {
      v16 = *(_QWORD *)(v14 + 24);
      v35 = 0LL;
      v34 = 0LL;
      v17 = (void *)IppInspectAcquireNexthopInterface(v16, &v34);
      KfdAleAcquireFlowHandleForFlow(v13, 0LL, &v35);
      v18 = v34;
      v19 = WfpAleReauthorizeConnection(
              v13,
              *(_WORD *)(v13 + 40),
              0LL,
              0,
              *(_QWORD *)(v13 + 480),
              *(_WORD *)(v13 + 42),
              6,
              *(_QWORD *)(v13 + 16),
              *(_WORD *)(v13 + 44),
              v27,
              0LL,
              0,
              0,
              (__int64)v17,
              0,
              64,
              0,
              v34,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v17 )
        IppDereferenceInterface(v17);
      if ( v18 )
        IpNlpDereferenceNextHop(v18);
      if ( v19 < 0 )
      {
        if ( (*(_DWORD *)(v13 + 32) & 0x800) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v13 + 32), 0x800u);
          AleRequestTcpConnectionAbort(
            *(unsigned __int16 *)(v13 + 40),
            *(_QWORD *)(v13 + 480),
            *(unsigned __int16 *)(v13 + 42),
            *(_QWORD *)(v13 + 16),
            *(_DWORD *)(v13 + 28),
            *(_WORD *)(v13 + 44));
        }
      }
      else
      {
        v20 = *(_QWORD *)(v13 + 480);
        v21 = *(_DWORD *)(v13 + 32);
        v22 = *(unsigned __int16 *)(v13 + 44);
        v26 = &v35;
        v23 = *(unsigned __int16 *)(v13 + 42);
        LOBYTE(v25) = HIBYTE(v21) & 1;
        if ( (unsigned __int8)WfpStreamIsFilterPresent(
                                *(unsigned __int16 *)(v13 + 40),
                                v23,
                                v22,
                                v20,
                                *(_QWORD *)(v13 + 16),
                                (v21 & 0x100000) == 0,
                                v25,
                                &v35) )
        {
          v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v15);
          *(_DWORD *)(v15 + 612) |= 0x1000u;
          KeReleaseSpinLock((PKSPIN_LOCK)v15, v24);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13, &LockHandle);
          while ( *(_DWORD *)(v13 + 8) )
            ;
          _InterlockedOr((volatile signed __int32 *)(v13 + 36), 0x100u);
          if ( (*(_DWORD *)(v13 + 32) & 0x1000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v13 + 36), 0x200u);
          _InterlockedOr((volatile signed __int32 *)(v13 + 36), 0x400u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      KfdAleReleaseFlowHandleForFlow(v13);
      TcpDereferenceTcb(v15);
    }
    WfpAleDecrementWaitRef(v13 + 104);
  }
  return result;
}
