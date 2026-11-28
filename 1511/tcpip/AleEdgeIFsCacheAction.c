/*
 * XREFs of AleEdgeIFsCacheAction @ 0x1C0057BF8
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C0054CB4 (AleInspectTcpDatagram.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

char __fastcall AleEdgeIFsCacheAction(__int64 a1, __int64 a2, _SLIST_ENTRY *a3, int a4, int a5, char a6, int a7)
{
  char v7; // bl
  bool v12; // si
  char v13; // al
  _SLIST_ENTRY *v15; // rax
  char v16; // cl
  _QWORD *i; // rcx
  PSLIST_ENTRY v18; // rcx
  char v19; // al
  _QWORD *v20; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  PSLIST_ENTRY v22; // [rsp+60h] [rbp+8h] BYREF

  v7 = 0;
  if ( (*(_BYTE *)(a1 + 24) & 1) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
    while ( *(_DWORD *)(a2 + 8) )
      ;
    if ( *(_DWORD *)(a1 + 32) != a7 )
      goto LABEL_10;
    v12 = a4 == a5;
    if ( *(_QWORD *)a1 )
    {
      if ( *(_SLIST_ENTRY **)a1 == a3 )
      {
        v15 = (_SLIST_ENTRY *)a1;
      }
      else
      {
        for ( i = *(_QWORD **)(a1 + 8); i; i = (_QWORD *)*i )
        {
          v15 = (_SLIST_ENTRY *)(i - 1);
          if ( (_SLIST_ENTRY *)*(i - 1) == a3 )
            goto LABEL_15;
        }
        v15 = 0LL;
      }
LABEL_15:
      v22 = v15;
      if ( v15 )
      {
        v16 = a6;
        if ( a4 == 1 )
        {
          LOBYTE(v15[1].Next) = a6;
          if ( v12 )
            BYTE1(v15[1].Next) = v16;
        }
        else
        {
          BYTE1(v15[1].Next) = a6;
          if ( v12 )
            LOBYTE(v15[1].Next) = v16;
        }
      }
      else
      {
        if ( WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, &v22) )
          goto LABEL_10;
        v18 = v22;
        if ( !v22 )
          goto LABEL_10;
        *((_QWORD *)&v22->Next + 1) = 0LL;
        v18[1].Next = 0LL;
        v19 = a6;
        v18->Next = a3;
        if ( a4 == 1 )
        {
          LOBYTE(v18[1].Next) = v19;
          if ( v12 )
            BYTE1(v18[1].Next) = v19;
        }
        else
        {
          BYTE1(v18[1].Next) = v19;
          if ( v12 )
            LOBYTE(v18[1].Next) = v19;
        }
        v20 = &v18->Next + 1;
        *v20 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 8) = v20;
      }
    }
    else
    {
      v13 = a6;
      *(_QWORD *)a1 = a3;
      if ( a4 == 1 )
      {
        *(_BYTE *)(a1 + 16) = v13;
        if ( v12 )
          *(_BYTE *)(a1 + 17) = v13;
      }
      else
      {
        *(_BYTE *)(a1 + 17) = v13;
        if ( v12 )
          *(_BYTE *)(a1 + 16) = v13;
      }
    }
    v7 = 1;
LABEL_10:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v7;
  }
  return 0;
}
