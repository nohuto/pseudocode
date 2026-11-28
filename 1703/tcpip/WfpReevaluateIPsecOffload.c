/*
 * XREFs of WfpReevaluateIPsecOffload @ 0x1C00B7518
 * Callers:
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C00134D0 (WfpAleInitializeEpochContext.c)
 */

bool __fastcall WfpReevaluateIPsecOffload(int a1, __int64 a2)
{
  int v3; // eax
  __int16 v4; // si
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  if ( !a2 )
    return 0;
  if ( *(_DWORD *)(a2 + 24) != 6 )
    return 0;
  v3 = *(_DWORD *)(a2 + 32);
  if ( (v3 & 0x10) != 0 )
    return 0;
  v4 = 2;
  if ( a1 )
    v4 = 23;
  if ( (v3 & 0x1000) == 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
    while ( *(_DWORD *)(a2 + 8) )
      ;
    _m_prefetchw((const void *)(a2 + 32));
    v6 = *(_DWORD *)(a2 + 32);
    do
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 32), v6 | 0x1000, v6);
    }
    while ( v7 != v6 );
    if ( (v6 & 0x1000) == 0 )
      WfpAleInitializeEpochContext(v4, 6, 0LL, 0, 0, a2 + 328);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_DWORD *)(a2 + 168) & 0x800) != 0 )
    return (*(_BYTE *)(a2 + 412) & 8) != 0;
  if ( !gIPSecNumIPsecLsoOffloadIf )
    return 0;
  return (*(_BYTE *)(a2 + 412) & 6) == 6;
}
