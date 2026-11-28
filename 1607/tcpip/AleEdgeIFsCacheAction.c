/*
 * XREFs of AleEdgeIFsCacheAction @ 0x1C0019168
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C0017524 (AleInspectTcpDatagram.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 */

char __fastcall AleEdgeIFsCacheAction(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, char a6, int a7)
{
  char v7; // bl
  bool v11; // si
  char v12; // al
  _QWORD *v14; // rax
  char v15; // cl
  _QWORD *i; // rcx
  _QWORD *v17; // rcx
  char v18; // al
  _QWORD *v19; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v21; // [rsp+60h] [rbp+8h] BYREF

  v7 = 0;
  if ( (*(_BYTE *)(a1 + 24) & 1) != 0 )
  {
    RtlAcquireWriteLock(a2, &LockHandle);
    if ( *(_DWORD *)(a1 + 32) == a7 )
    {
      v11 = a4 == a5;
      if ( *(_QWORD *)a1 )
      {
        if ( *(_QWORD *)a1 == a3 )
        {
          v14 = (_QWORD *)a1;
        }
        else
        {
          for ( i = *(_QWORD **)(a1 + 8); i; i = (_QWORD *)*i )
          {
            v14 = i - 1;
            if ( *(i - 1) == a3 )
              goto LABEL_13;
          }
          v14 = 0LL;
        }
LABEL_13:
        v21 = v14;
        if ( v14 )
        {
          v15 = a6;
          if ( a4 == 1 )
          {
            *((_BYTE *)v14 + 16) = a6;
            if ( v11 )
              *((_BYTE *)v14 + 17) = v15;
          }
          else
          {
            *((_BYTE *)v14 + 17) = a6;
            if ( v11 )
              *((_BYTE *)v14 + 16) = v15;
          }
        }
        else
        {
          if ( WfpAllocateFromPerProcessorLookasideList(gEdgeIFPPLookasideList, &v21) )
            goto LABEL_8;
          v17 = v21;
          if ( !v21 )
            goto LABEL_8;
          v21[1] = 0LL;
          v17[2] = 0LL;
          v18 = a6;
          *v17 = a3;
          if ( a4 == 1 )
          {
            *((_BYTE *)v17 + 16) = v18;
            if ( v11 )
              *((_BYTE *)v17 + 17) = v18;
          }
          else
          {
            *((_BYTE *)v17 + 17) = v18;
            if ( v11 )
              *((_BYTE *)v17 + 16) = v18;
          }
          v19 = v17 + 1;
          *v19 = *(_QWORD *)(a1 + 8);
          *(_QWORD *)(a1 + 8) = v19;
        }
      }
      else
      {
        v12 = a6;
        *(_QWORD *)a1 = a3;
        if ( a4 == 1 )
        {
          *(_BYTE *)(a1 + 16) = v12;
          if ( v11 )
            *(_BYTE *)(a1 + 17) = v12;
        }
        else
        {
          *(_BYTE *)(a1 + 17) = v12;
          if ( v11 )
            *(_BYTE *)(a1 + 16) = v12;
        }
      }
      v7 = 1;
    }
LABEL_8:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v7;
  }
  return 0;
}
