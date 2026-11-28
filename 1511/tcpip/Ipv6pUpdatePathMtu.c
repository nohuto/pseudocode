/*
 * XREFs of Ipv6pUpdatePathMtu @ 0x1C01756EC
 * Callers:
 *     Icmpv6pHandleError @ 0x1C00B5898 (Icmpv6pHandleError.c)
 * Callees:
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 *     IppGetScopeId @ 0x1C0088AF8 (IppGetScopeId.c)
 *     IppFindPath @ 0x1C00B4E6C (IppFindPath.c)
 *     IppUpdatePathMtu @ 0x1C01566D4 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C0156744 (IppUpdatePathNotification.c)
 */

__int64 __fastcall Ipv6pUpdatePathMtu(_LIST_ENTRY *a1, __int64 a2, _QWORD *a3)
{
  _LIST_ENTRY *Flink; // rax
  const void *v4; // r12
  unsigned int *Blink; // rdi
  char v6; // r15
  char v7; // si
  bool v8; // bp
  __int64 v11; // r14
  char *v12; // r9
  unsigned int ScopeId; // eax
  _LIST_ENTRY **Path; // rax
  __int64 v16; // rbx
  unsigned int v17; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  Flink = a1[1].Flink;
  v4 = a3 + 3;
  Blink = (unsigned int *)a1->Blink;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v11 = *(_QWORD *)Blink;
  v12 = (char *)Flink->Flink->Flink - a3[1];
  if ( !v12 )
    v12 = (char *)Flink->Flink->Blink - a3[2];
  if ( v12 )
    return 3221226011LL;
  ScopeId = IppGetScopeId(Blink, (__int64)(a3 + 3));
  Path = IppFindPath(v11, 0LL, v4, ScopeId, (_LIST_ENTRY *)Blink, a1);
  v16 = (__int64)Path;
  if ( !Path )
    return 3221226021LL;
  v17 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
  if ( v17 < 0x500 )
  {
    v7 = 1;
    v17 = 1280;
    v8 = ((_BYTE)Path[5] & 0x20) == 0;
  }
  if ( *((_DWORD *)Path + 39) > v17 || v8 )
  {
    RtlAcquireScalableWriteLock(v11 + 768, &LockHandle);
    if ( *(_DWORD *)(v16 + 156) > v17 || v8 )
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
