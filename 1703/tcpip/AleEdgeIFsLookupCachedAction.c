/*
 * XREFs of AleEdgeIFsLookupCachedAction @ 0x1C00798B0
 * Callers:
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C007979C (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     <none>
 */

char __fastcall AleEdgeIFsLookupCachedAction(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, _BYTE *a6)
{
  bool v6; // bl
  _QWORD *i; // rax
  char v12; // al
  char v14; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0;
  if ( (*(_BYTE *)(a1 + 24) & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(a1 + 32) == a5 && *(_QWORD *)a1 == a3 )
  {
    v14 = a4 == 1 ? *(_BYTE *)(a1 + 16) : *(_BYTE *)(a1 + 17);
    if ( v14 )
    {
      *a6 = v14;
      if ( *(_DWORD *)(a1 + 32) == a5 )
        return 1;
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
  while ( *(_DWORD *)(a2 + 8) )
    ;
  if ( *(_DWORD *)(a1 + 32) == a5 )
  {
    if ( *(_QWORD *)a1 == a3 )
    {
LABEL_8:
      if ( a4 == 1 )
        v12 = *(_BYTE *)(a1 + 16);
      else
        v12 = *(_BYTE *)(a1 + 17);
      if ( v12 )
        *a6 = v12;
      v6 = v12 != 0;
    }
    else
    {
      for ( i = *(_QWORD **)(a1 + 8); i; i = (_QWORD *)*i )
      {
        if ( *(i - 1) == a3 )
          goto LABEL_8;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}
