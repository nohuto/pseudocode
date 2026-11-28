/*
 * XREFs of IppInitiatePathOffloadComplete @ 0x1C0177DCC
 * Callers:
 *     IpNlpInitiatePathOffload @ 0x1C0177470 (IpNlpInitiatePathOffload.c)
 *     IppTerminatePathOffloadComplete @ 0x1C01782A8 (IppTerminatePathOffloadComplete.c)
 *     IpFlcInitiateNeighborOffloadComplete @ 0x1C01839A0 (IpFlcInitiateNeighborOffloadComplete.c)
 *     IppInitiateNeighborOffload @ 0x1C01841E4 (IppInitiateNeighborOffload.c)
 *     IppProcessPendingNeighborOffloadRequests @ 0x1C0184674 (IppProcessPendingNeighborOffloadRequests.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x1C000BDA8 (IppDereferenceNlClient.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppGetNeighborFromPath @ 0x1C016A450 (IppGetNeighborFromPath.c)
 *     IppChangePathOffloadMappingHelper @ 0x1C0177CD0 (IppChangePathOffloadMappingHelper.c)
 *     IppCleanupPathOffloadState @ 0x1C0177D38 (IppCleanupPathOffloadState.c)
 *     IppInvalidatePathOffloadHelper @ 0x1C017811C (IppInvalidatePathOffloadHelper.c)
 *     IppIsPathOffloadable @ 0x1C0178168 (IppIsPathOffloadable.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C01781AC (IppProcessPendingPathOffloadRequests.c)
 *     IppUpdatePathOffloadHelper @ 0x1C01787A4 (IppUpdatePathOffloadHelper.c)
 *     IppTerminateNeighborOffload @ 0x1C018472C (IppTerminateNeighborOffload.c)
 */

void __fastcall IppInitiatePathOffloadComplete(_QWORD *P)
{
  _QWORD *v1; // rbp
  PVOID v2; // r14
  _QWORD *v3; // rax
  __int64 v4; // rax
  __int64 v5; // r15
  PIO_WORKITEM *v6; // rbx
  int v7; // r12d
  __int64 v8; // rsi
  __int64 NeighborFromPath; // rbx
  signed __int32 v10; // r9d
  char v11; // r11
  char v12; // r10
  char v13; // r13
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  int v16; // edx
  __int64 i; // r8
  int *v18; // rax
  int v19; // ecx
  int v20; // eax
  signed __int32 v21; // edi
  unsigned int v22; // ebx
  int v23; // eax
  int v24; // eax
  char v25; // [rsp+70h] [rbp+8h]
  PIO_WORKITEM *Context; // [rsp+80h] [rbp+18h]
  __int64 v27; // [rsp+88h] [rbp+20h]

  if ( P )
  {
    v1 = P;
    do
    {
      v2 = v1;
      v3 = v1 + 1;
      v1 = (_QWORD *)v1[1];
      *v3 = 0LL;
      v4 = *((_QWORD *)v2 + 7);
      v5 = *((_QWORD *)v2 + 2);
      *((_QWORD *)v2 + 2) = 0LL;
      v6 = (PIO_WORKITEM *)*((_QWORD *)v2 + 8);
      Context = v6;
      v27 = v4;
      if ( v4 )
      {
        v7 = *((_DWORD *)v2 + 6);
        v8 = v4 - 80;
        NeighborFromPath = IppGetNeighborFromPath(v4 - 80);
        do
        {
          v10 = *(_DWORD *)(v8 + 44);
          v11 = 0;
          v25 = 0;
          v12 = 0;
          v13 = 0;
          v14 = v10;
          if ( (v10 & 7) == 1 && v7 >= 0 )
          {
            if ( (v10 & 8) != 0 )
            {
              if ( (unsigned __int8)IppIsPathOffloadable(v8, NeighborFromPath) )
              {
                if ( NeighborFromPath == *(_QWORD *)(v8 + 96) )
                {
                  v11 = 1;
                  v15 = v10 & 0xFFFFFFF8 | 4;
                  v25 = 1;
                }
                else
                {
                  v12 = 1;
                  v15 = v10 & 0xFFFFFFF8 | 5;
                }
              }
              else
              {
                v13 = 1;
                v15 = v10 & 0xFFFFFFF8 | 6;
              }
              v14 = v15 & 0xFFFFFFF7;
            }
            else
            {
              v14 = v10 & 0xFFFFFFF8 | 2;
            }
          }
        }
        while ( v10 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 44), v14 + 16, v10) );
        if ( v7 < 0 || v7 == 1073872900 )
        {
          v16 = 0;
          for ( i = v5; i; v16 = v20 )
          {
            v18 = (int *)(i + 24);
            i = *(_QWORD *)(i + 8);
            v19 = *v18;
            v20 = v16 + 1;
            if ( v19 >= 0 )
              v20 = v16;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 44), -16 * v16);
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
            v21 = *(_DWORD *)(v8 + 44);
            v22 = v21 - 16;
            if ( ((v21 - 16) & 0x7FFFFFF0) == 0 )
            {
              v23 = *(_DWORD *)(v8 + 44) & 7;
              if ( v23 == 2 )
              {
                v22 = v22 & 0xFFFFFFF8 | 3;
              }
              else if ( v23 == 1 )
              {
                IppCleanupPathOffloadState((_SLIST_HEADER *)v8);
                v22 &= 0xFFFFFFF8;
              }
            }
          }
          while ( v21 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 44), v22, v21) );
          v24 = v22 & 7;
          if ( v24 == 3 )
          {
            *(_BYTE *)v2 = *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v8 + 96) + 8LL) + 40LL) + 88LL);
            *((_WORD *)v2 + 1) = 160;
            *((_DWORD *)v2 + 38) = 8;
            *((_QWORD *)v2 + 7) = v27;
            IppTerminateNeighborOffload(v2);
            goto LABEL_48;
          }
          if ( (v22 & 7) == 0 )
          {
            ExFreePoolWithTag(v2, 0);
            goto LABEL_48;
          }
          if ( v24 != 1 )
            break;
          _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 44), 0x10u);
        }
        if ( !v25 && !v13 )
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v8 + 64), (PSLIST_ENTRY)v2 + 2);
LABEL_48:
        if ( v5 )
          (*((void (__fastcall **)(__int64))Context[5] + 13))(v5);
        if ( (v22 & 7) == 0 )
          IppDereferenceNlClient(Context);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(*((_QWORD *)v2 + 9) + 64LL), (PSLIST_ENTRY)v2 + 2);
        (*((void (__fastcall **)(__int64))v6[5] + 13))(v5);
      }
    }
    while ( v1 );
  }
}
