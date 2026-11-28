/*
 * XREFs of Ipv6pUpdatePathMtu @ 0x1C019AE4C
 * Callers:
 *     Icmpv6pHandleError @ 0x1C00AA860 (Icmpv6pHandleError.c)
 * Callees:
 *     IppGetScopeId @ 0x1C00047E0 (IppGetScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppFindPath @ 0x1C0169D4C (IppFindPath.c)
 *     IppUpdatePathMtu @ 0x1C016BDE8 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C016BE68 (IppUpdatePathNotification.c)
 */

__int64 __fastcall Ipv6pUpdatePathMtu(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // r12
  __int64 *v5; // rsi
  char v6; // r15
  char v7; // bp
  bool v8; // di
  __int64 v11; // r14
  __int64 v12; // r9
  unsigned int ScopeId; // eax
  __int64 Path; // rax
  __int64 v16; // rbx
  unsigned int v17; // eax
  unsigned int v18; // esi
  _DWORD *v19; // rax
  unsigned int v20; // ecx
  _DWORD *v21; // rcx
  void *v22; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = a3 + 24;
  v5 = *(__int64 **)(a1 + 8);
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v11 = *v5;
  v12 = **(_QWORD **)v3 - *(_QWORD *)(a3 + 8);
  if ( !v12 )
    v12 = *(_QWORD *)(*(_QWORD *)v3 + 8LL) - *(_QWORD *)(a3 + 16);
  if ( v12 )
    return 3221226011LL;
  ScopeId = IppGetScopeId(*(_QWORD *)(a1 + 8), a3 + 24);
  Path = IppFindPath(v11, 0LL, v4, ScopeId, (__int64)v5, a1);
  v16 = Path;
  if ( !Path )
    return 3221226021LL;
  v17 = *(_DWORD *)(Path + 148);
  v18 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
  if ( v18 < 0x500 )
  {
    v7 = 1;
    v18 = 1280;
    v8 = (*(_BYTE *)(v16 + 40) & 0x10) == 0;
  }
  if ( v17 > v18 || v8 )
  {
    RtlAcquireScalableWriteLock(v11 + 768, &LockHandle);
    if ( *(_DWORD *)(v16 + 148) > v18 || v8 )
    {
      *(_BYTE *)(v16 + 40) = (16 * v7) | *(_BYTE *)(v16 + 40) & 0xEF;
      v6 = 1;
      IppUpdatePathMtu(v16, v18);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v6 )
      IppUpdatePathNotification(v11, v16);
  }
  *(_DWORD *)(v16 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !*(_DWORD *)(v16 + 136) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 136), 0xFFFFFFFF) == 1 )
  {
    v19 = *(_DWORD **)(v16 + 216);
    if ( v19 )
    {
      v20 = *(_DWORD *)(v16 + 208);
      if ( v20 )
      {
        if ( !*(_BYTE *)(v16 + 128) && !v19[29] && v20 > v19[30] )
          --v19[33];
        --*(_DWORD *)(*(_QWORD *)(v16 + 216) + 124LL);
      }
      IppDereferenceRoute(*(_QWORD *)(v16 + 216));
      *(_QWORD *)(v16 + 216) = 0LL;
    }
    v21 = *(_DWORD **)(v16 + 224);
    if ( v21 )
    {
      if ( *v21 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v21);
      }
      else if ( *v21 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v21);
      }
      *(_QWORD *)(v16 + 224) = 0LL;
    }
    if ( *(_QWORD *)v16 )
      IppDereferenceLocalAddress(*(_QWORD *)v16);
    v22 = *(void **)(v16 + 232);
    if ( v22 )
      ExFreePoolWithTag(v22, 0x676E7049u);
    FsbFree(v16);
  }
  return 0LL;
}
