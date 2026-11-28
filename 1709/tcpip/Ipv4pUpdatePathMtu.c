/*
 * XREFs of Ipv4pUpdatePathMtu @ 0x1C01924B4
 * Callers:
 *     Icmpv4pHandleError @ 0x1C006A9F4 (Icmpv4pHandleError.c)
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

__int64 __fastcall Ipv4pUpdatePathMtu(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bp
  __int64 *v4; // rdi
  bool v5; // si
  __int64 v9; // r12
  unsigned int ScopeId; // eax
  __int64 Path; // rax
  __int64 v13; // rbx
  unsigned int v14; // edx
  unsigned int v15; // edi
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  unsigned int *v18; // rax
  _DWORD *v19; // rax
  unsigned int v20; // ecx
  _DWORD *v21; // rcx
  void *v22; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  char v24; // [rsp+90h] [rbp+8h]

  v3 = 0;
  v4 = *(__int64 **)(a1 + 8);
  v5 = 0;
  v24 = 0;
  v9 = *v4;
  if ( ***(_DWORD ***)(a1 + 16) != *(_DWORD *)(a3 + 12) )
    return 3221226011LL;
  ScopeId = IppGetScopeId((__int64)v4, a3 + 16);
  Path = IppFindPath(v9, 0LL, a3 + 16, ScopeId, (__int64)v4, a1);
  v13 = Path;
  if ( !Path )
    return 3221226021LL;
  v14 = *(_DWORD *)(Path + 148);
  v15 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 6), 8);
  v16 = (unsigned __int16)__ROR2__(*(_WORD *)(a3 + 2), 8);
  if ( !v15 )
  {
    if ( v16 < v14 || (v16 -= (unsigned __int8)(4 * (*(_BYTE *)a3 & 0xF)), v16 <= v14) )
    {
      v17 = 0;
      v18 = Ipv4pMtuTable;
      while ( *v18 >= v16 )
      {
        ++v17;
        ++v18;
        if ( v17 >= 9 )
          goto LABEL_16;
      }
      v15 = *v18;
    }
    else
    {
      v15 = *(_DWORD *)(Path + 148);
    }
    goto LABEL_16;
  }
  if ( v15 >= 0x44 && v15 < v16 )
  {
LABEL_16:
    if ( v15 < (unsigned __int64)(unsigned __int16)word_1C01E84B4 + 20 )
    {
      v15 = (unsigned __int16)word_1C01E84B4 + 20;
      v3 = 1;
      v5 = (*(_BYTE *)(v13 + 40) & 0x10) == 0;
    }
    if ( v14 > v15 || v5 )
    {
      RtlAcquireScalableWriteLock(v9 + 768, &LockHandle);
      if ( *(_DWORD *)(v13 + 148) > v15 || v5 )
      {
        v24 = 1;
        *(_BYTE *)(v13 + 40) = (16 * v3) | *(_BYTE *)(v13 + 40) & 0xEF;
        IppUpdatePathMtu(v13, v15);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v24 )
        IppUpdatePathNotification(v9, v13);
    }
  }
  *(_DWORD *)(v13 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !*(_DWORD *)(v13 + 136) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 136), 0xFFFFFFFF) == 1 )
  {
    v19 = *(_DWORD **)(v13 + 216);
    if ( v19 )
    {
      v20 = *(_DWORD *)(v13 + 208);
      if ( v20 )
      {
        if ( !*(_BYTE *)(v13 + 128) && !v19[29] && v20 > v19[30] )
          --v19[33];
        --*(_DWORD *)(*(_QWORD *)(v13 + 216) + 124LL);
      }
      IppDereferenceRoute(*(_QWORD *)(v13 + 216));
      *(_QWORD *)(v13 + 216) = 0LL;
    }
    v21 = *(_DWORD **)(v13 + 224);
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
      *(_QWORD *)(v13 + 224) = 0LL;
    }
    if ( *(_QWORD *)v13 )
      IppDereferenceLocalAddress(*(_QWORD *)v13);
    v22 = *(void **)(v13 + 232);
    if ( v22 )
      ExFreePoolWithTag(v22, 0x676E7049u);
    FsbFree(v13);
  }
  return 0LL;
}
