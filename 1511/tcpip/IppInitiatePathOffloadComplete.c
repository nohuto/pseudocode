/*
 * XREFs of IppInitiatePathOffloadComplete @ 0x1C015BDFC
 * Callers:
 *     IpNlpInitiatePathOffload @ 0x1C015B590 (IpNlpInitiatePathOffload.c)
 *     IppTerminatePathOffloadComplete @ 0x1C015C2D0 (IppTerminatePathOffloadComplete.c)
 *     IpFlcInitiateNeighborOffloadComplete @ 0x1C0166030 (IpFlcInitiateNeighborOffloadComplete.c)
 *     IppInitiateNeighborOffload @ 0x1C0166820 (IppInitiateNeighborOffload.c)
 *     IppProcessPendingNeighborOffloadRequests @ 0x1C0166CA8 (IppProcessPendingNeighborOffloadRequests.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppDereferenceNlClient @ 0x1C0062D54 (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     IppGetNeighborFromPath @ 0x1C0155B9C (IppGetNeighborFromPath.c)
 *     IppChangePathOffloadMappingHelper @ 0x1C015BC8C (IppChangePathOffloadMappingHelper.c)
 *     IppCleanupPathOffloadState @ 0x1C015BCEC (IppCleanupPathOffloadState.c)
 *     IppInvalidatePathOffloadHelper @ 0x1C015C13C (IppInvalidatePathOffloadHelper.c)
 *     IppIsPathOffloadable @ 0x1C015C17C (IppIsPathOffloadable.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C015C1E4 (IppProcessPendingPathOffloadRequests.c)
 *     IppUpdatePathOffloadHelper @ 0x1C015C760 (IppUpdatePathOffloadHelper.c)
 *     IppTerminateNeighborOffload @ 0x1C0166D5C (IppTerminateNeighborOffload.c)
 */

void __fastcall IppInitiatePathOffloadComplete(char *P)
{
  char *v1; // rbp
  _SLIST_ENTRY *v2; // r14
  _QWORD *v3; // rax
  _SLIST_ENTRY *Next; // r15
  __int64 v5; // rsi
  _SLIST_ENTRY *v6; // rbx
  int v7; // r12d
  __int64 v8; // rsi
  __int64 NeighborFromPath; // rbx
  signed __int32 v10; // r9d
  char v11; // r8
  char v12; // r10
  char v13; // r13
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  int v16; // eax
  _SLIST_ENTRY *i; // rcx
  signed __int32 v18; // edi
  unsigned int v19; // ebx
  int v20; // eax
  int v21; // eax
  char v22; // [rsp+60h] [rbp+8h]
  _SLIST_ENTRY *Context; // [rsp+70h] [rbp+18h]

  if ( !P )
    return;
  v1 = P;
  do
  {
    v2 = (_SLIST_ENTRY *)v1;
    v3 = v1 + 8;
    v1 = (char *)*((_QWORD *)v1 + 1);
    *v3 = 0LL;
    Next = v2[1].Next;
    v2[1].Next = 0LL;
    v5 = *((_QWORD *)&v2[3].Next + 1);
    v6 = v2[4].Next;
    Context = v6;
    if ( !v5 )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(*((_QWORD *)&v2[4].Next + 1) + 64LL), v2 + 2);
      (*(void (__fastcall **)(_SLIST_ENTRY *))(*((_QWORD *)&v6[2].Next + 1) + 104LL))(Next);
      continue;
    }
    v7 = *((_DWORD *)&v2[1].Next + 2);
    v8 = v5 - 80;
    NeighborFromPath = IppGetNeighborFromPath(v8);
    do
    {
      v10 = *(_DWORD *)(v8 + 96);
      v11 = 0;
      v22 = 0;
      v12 = 0;
      v13 = 0;
      v14 = v10;
      if ( (v10 & 7) == 1 && v7 >= 0 )
      {
        if ( (v10 & 8) != 0 )
        {
          if ( (unsigned __int8)IppIsPathOffloadable(v8, NeighborFromPath) )
          {
            if ( NeighborFromPath == *(_QWORD *)(v8 + 104) )
            {
              v11 = 1;
              v15 = v10 & 0xFFFFFFF8 | 4;
              v22 = 1;
              goto LABEL_15;
            }
            v12 = 1;
            v15 = v10 & 0xFFFFFFF8 | 5;
          }
          else
          {
            v13 = 1;
            v15 = v10 & 0xFFFFFFF8 | 6;
          }
          v11 = 0;
LABEL_15:
          v14 = v15 & 0xFFFFFFF7;
          continue;
        }
        v14 = v10 & 0xFFFFFFF8 | 2;
      }
    }
    while ( v10 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 96), v14 + 16, v10) );
    if ( v7 < 0 || v7 == 1073872900 )
    {
      v16 = 0;
      for ( i = Next; i; i = (_SLIST_ENTRY *)*((_QWORD *)&i->Next + 1) )
      {
        if ( *((int *)&i[1].Next + 2) < 0 )
          ++v16;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 96), -16 * v16);
    }
    if ( v11 )
    {
      IppUpdatePathOffloadHelper(v8, NeighborFromPath, v2);
    }
    else if ( v12 )
    {
      IppChangePathOffloadMappingHelper(v8);
    }
    else if ( v13 )
    {
      IppInvalidatePathOffloadHelper(v8, v2);
    }
    if ( NeighborFromPath )
      IppDereferenceNeighbor(NeighborFromPath);
    while ( 1 )
    {
      IppProcessPendingPathOffloadRequests(v8, (unsigned int)v7);
      do
      {
        v18 = *(_DWORD *)(v8 + 96);
        v19 = v18 - 16;
        if ( ((v18 - 16) & 0x7FFFFFF0) == 0 )
        {
          v20 = *(_DWORD *)(v8 + 96) & 7;
          if ( v20 == 2 )
          {
            v19 = v19 & 0xFFFFFFF8 | 3;
          }
          else if ( v20 == 1 )
          {
            IppCleanupPathOffloadState((_SLIST_HEADER *)v8);
            v19 &= 0xFFFFFFF8;
          }
        }
      }
      while ( v18 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 96), v19, v18) );
      v21 = v19 & 7;
      if ( v21 == 3 )
      {
        LOBYTE(v2->Next) = *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v8 + 104) + 8LL) + 120LL) + 88LL);
        WORD1(v2->Next) = 160;
        *((_DWORD *)&v2[9].Next + 2) = 8;
        *((_QWORD *)&v2[3].Next + 1) = v8 + 80;
        IppTerminateNeighborOffload(v2);
        goto LABEL_49;
      }
      if ( (v19 & 7) == 0 )
      {
        ExFreePoolWithTag(v2, 0);
        goto LABEL_49;
      }
      if ( v21 != 1 )
        break;
      _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 96), 0x10u);
    }
    if ( !v22 && !v13 )
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(v8 + 64), v2 + 2);
LABEL_49:
    if ( Next )
      (*(void (__fastcall **)(_SLIST_ENTRY *))(*((_QWORD *)&Context[2].Next + 1) + 104LL))(Next);
    if ( (v19 & 7) == 0 )
      IppDereferenceNlClient((PIO_WORKITEM *)Context);
  }
  while ( v1 );
}
