/*
 * XREFs of Ipv6pUpdatePathMtu @ 0x1C0182384
 * Callers:
 *     Icmpv6pHandleError @ 0x1C00B7230 (Icmpv6pHandleError.c)
 * Callees:
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppGetScopeId @ 0x1C005D3EC (IppGetScopeId.c)
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 *     IppFindPath @ 0x1C00BC3B4 (IppFindPath.c)
 *     IppUpdatePathMtu @ 0x1C01610B4 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C0161124 (IppUpdatePathNotification.c)
 */

__int64 __fastcall Ipv6pUpdatePathMtu(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // r12
  _DWORD *v5; // rdi
  char v6; // r15
  char v7; // si
  bool v8; // bp
  __int64 v11; // r14
  __int64 v12; // r9
  unsigned int ScopeId; // eax
  __int64 Path; // rax
  __int64 v16; // rbx
  unsigned int v17; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = a3 + 24;
  v5 = *(_DWORD **)(a1 + 8);
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v11 = *(_QWORD *)v5;
  v12 = **(_QWORD **)v3 - *(_QWORD *)(a3 + 8);
  if ( !v12 )
    v12 = *(_QWORD *)(*(_QWORD *)v3 + 8LL) - *(_QWORD *)(a3 + 16);
  if ( v12 )
    return 3221226011LL;
  ScopeId = IppGetScopeId(v5, a3 + 24);
  Path = IppFindPath(v11, 0LL, v4, ScopeId, (__int64)v5, a1);
  v16 = Path;
  if ( !Path )
    return 3221226021LL;
  v17 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
  if ( v17 < 0x500 )
  {
    v7 = 1;
    v17 = 1280;
    v8 = (*(_BYTE *)(Path + 40) & 0x20) == 0;
  }
  if ( *(_DWORD *)(Path + 148) > v17 || v8 )
  {
    RtlAcquireScalableWriteLock(v11 + 768, &LockHandle);
    if ( *(_DWORD *)(v16 + 148) > v17 || v8 )
    {
      v6 = 1;
      *(_BYTE *)(v16 + 40) ^= (*(_BYTE *)(v16 + 40) ^ (32 * v7)) & 0x20;
      IppUpdatePathMtu(v16, v17);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v6 )
      IppUpdatePathNotification(v11, v16);
  }
  IppDereferencePath(v16);
  return 0LL;
}
