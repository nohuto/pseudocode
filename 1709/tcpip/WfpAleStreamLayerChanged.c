/*
 * XREFs of WfpAleStreamLayerChanged @ 0x1C009A910
 * Callers:
 *     WfpAlepOnLayerChange @ 0x1C009A8E0 (WfpAlepOnLayerChange.c)
 * Callees:
 *     WfpAleOobAcquireStreamEndpoint @ 0x1C0003D40 (WfpAleOobAcquireStreamEndpoint.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C0003EBC (IppInspectAcquireNexthopInterface.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0004024 (AleRequestTcpConnectionAbort.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     IpNlpDereferenceNextHop @ 0x1C0052FA0 (IpNlpDereferenceNextHop.c)
 *     WfpAleReauthorizeConnection @ 0x1C0078458 (WfpAleReauthorizeConnection.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 */

_QWORD *__fastcall WfpAleStreamLayerChanged(__int16 a1)
{
  char *v1; // rdx
  _QWORD *v2; // rbx
  unsigned int v4; // esi
  __int64 v5; // rdi
  char *v6; // rbx
  int v7; // edx
  _DWORD *v8; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v9; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _QWORD *result; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rcx
  void *v20; // r14
  __int64 v21; // rsi
  int v22; // r15d
  __int64 v23; // r9
  int v24; // eax
  __int64 v25; // r8
  __int64 v26; // rdx
  KIRQL v27; // al
  int v28; // [rsp+30h] [rbp-100h]
  __int64 *v29; // [rsp+38h] [rbp-F8h]
  __int64 v30; // [rsp+48h] [rbp-E8h]
  _QWORD *v31; // [rsp+B0h] [rbp-80h] BYREF
  _QWORD **v32; // [rsp+B8h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE v33; // [rsp+C0h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-58h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+F0h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v37; // [rsp+168h] [rbp+38h] BYREF
  __int64 v38; // [rsp+170h] [rbp+40h] BYREF
  char *v39; // [rsp+178h] [rbp+48h]

  v1 = (char *)endpointHandleTable;
  v32 = &v31;
  v2 = &v31;
  v31 = &v31;
  v4 = 0;
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_16;
  do
  {
    v5 = 384LL * v4;
    v6 = &v1[v5];
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v1[v5 + 64], &LockHandle);
    v7 = 0;
    if ( *((int *)v6 + 18) >= 0 )
    {
      v8 = v6 + 128;
      do
      {
        while ( *v8 )
          ;
        ++v7;
        v8 += 16;
      }
      while ( v7 <= *((_DWORD *)v6 + 18) );
    }
    v9 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v5 + 384);
    RtlInitEnumerationHashTable(v9, &Enumerator);
    for ( HashTable = v9; ; v9 = HashTable )
    {
      v10 = RtlEnumerateEntryHashTable(v9, &Enumerator);
      if ( !v10 )
        break;
      p_Blink = &v10[-22].Linkage.Blink;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v10[-22].Linkage.Blink, &v33);
      while ( *((_DWORD *)p_Blink + 2) )
        ;
      if ( *((_DWORD *)p_Blink + 6) == 6
        && ((_DWORD)p_Blink[4] & 0x30) == 0x20
        && (*((_DWORD *)p_Blink + 9) & 0x100) == 0
        && *((_WORD *)p_Blink + 20) == a1 )
      {
        v39 = (char *)(p_Blink + 13);
        if ( (unsigned __int8)WfpAleIncrementWaitRefEx(p_Blink + 13, 1LL) )
        {
          v13 = v32;
          v14 = p_Blink + 70;
          if ( *v32 != &v31 )
            __fastfail(3u);
          v14[1] = v32;
          *v14 = &v31;
          *v13 = v14;
          v32 = (_QWORD **)v14;
        }
      }
      KeReleaseInStackQueuedSpinLock(&v33);
    }
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v1 = (char *)endpointHandleTable;
    ++v4;
  }
  while ( v4 < *(_DWORD *)endpointHandleTable );
  while ( 1 )
  {
    v2 = v31;
LABEL_16:
    result = &v31;
    if ( v2 == &v31 )
      break;
    v15 = (_QWORD *)*v2;
    if ( (_QWORD **)v2[1] != &v31 || (_QWORD *)v15[1] != v2 )
      __fastfail(3u);
    v31 = (_QWORD *)*v2;
    v15[1] = &v31;
    v16 = (__int64)(v2 - 70);
    v17 = WfpAleOobAcquireStreamEndpoint(v16);
    v18 = v17;
    if ( v17 )
    {
      v19 = *(_QWORD *)(v17 + 24);
      v38 = 0LL;
      v37 = 0LL;
      v20 = (void *)IppInspectAcquireNexthopInterface(v19, &v37);
      KfdAleAcquireFlowHandleForFlow(v16, 0LL, &v38);
      v21 = v37;
      v22 = WfpAleReauthorizeConnection(
              v16,
              *(_WORD *)(v16 + 40),
              0LL,
              0,
              *(_QWORD *)(v16 + 480),
              *(_WORD *)(v16 + 42),
              6,
              *(_QWORD *)(v16 + 16),
              *(_WORD *)(v16 + 44),
              v30,
              0LL,
              0,
              0,
              (__int64)v20,
              0,
              64,
              0,
              v37,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v20 )
        IppDereferenceInterface(v20);
      if ( v21 )
        IpNlpDereferenceNextHop(v21);
      if ( v22 < 0 )
      {
        if ( (*(_DWORD *)(v16 + 32) & 0x800) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v16 + 32), 0x800u);
          AleRequestTcpConnectionAbort(
            *(_WORD *)(v16 + 40),
            *(_QWORD *)(v16 + 480),
            *(_WORD *)(v16 + 42),
            *(_DWORD **)(v16 + 16),
            *(_DWORD *)(v16 + 28),
            *(_WORD *)(v16 + 44));
        }
      }
      else
      {
        v23 = *(_QWORD *)(v16 + 480);
        v24 = *(_DWORD *)(v16 + 32);
        v25 = *(unsigned __int16 *)(v16 + 44);
        v29 = &v38;
        v26 = *(unsigned __int16 *)(v16 + 42);
        LOBYTE(v28) = HIBYTE(v24) & 1;
        if ( (unsigned __int8)WfpStreamIsFilterPresent(
                                *(unsigned __int16 *)(v16 + 40),
                                v26,
                                v25,
                                v23,
                                *(_QWORD *)(v16 + 16),
                                (v24 & 0x100000) == 0,
                                v28,
                                &v38) )
        {
          v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v18);
          *(_DWORD *)(v18 + 612) |= 0x1000u;
          KeReleaseSpinLock((PKSPIN_LOCK)v18, v27);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v16, &v33);
          while ( *(_DWORD *)(v16 + 8) )
            ;
          _InterlockedOr((volatile signed __int32 *)(v16 + 36), 0x100u);
          if ( (*(_DWORD *)(v16 + 32) & 0x1000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v16 + 36), 0x200u);
          _InterlockedOr((volatile signed __int32 *)(v16 + 36), 0x400u);
          KeReleaseInStackQueuedSpinLock(&v33);
        }
      }
      KfdAleReleaseFlowHandleForFlow(v16);
      TcpDereferenceTcb(v18);
    }
    WfpAleDecrementWaitRef(v16 + 104);
  }
  return result;
}
