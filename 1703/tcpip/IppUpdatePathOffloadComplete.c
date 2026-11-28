/*
 * XREFs of IppUpdatePathOffloadComplete @ 0x1C016CF10
 * Callers:
 *     IpFlcUpdateNeighborOffloadComplete @ 0x1C01789C0 (IpFlcUpdateNeighborOffloadComplete.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppReferencePath @ 0x1C007048C (IppReferencePath.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IppGetNeighborFromPath @ 0x1C0162004 (IppGetNeighborFromPath.c)
 *     IppInvalidatePathOffloadHelper @ 0x1C016CACC (IppInvalidatePathOffloadHelper.c)
 *     IppIsPathOffloadable @ 0x1C016CB10 (IppIsPathOffloadable.c)
 *     IppUpdatePathOffloadHelper @ 0x1C016D140 (IppUpdatePathOffloadHelper.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C0178D28 (IppInitiateNeighborOffloadHelper.c)
 *     IppTerminateNeighborOffload @ 0x1C01790F0 (IppTerminateNeighborOffload.c)
 *     IppTerminateNeighborOffloadHelper @ 0x1C0179214 (IppTerminateNeighborOffloadHelper.c)
 */

void __fastcall IppUpdatePathOffloadComplete(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rdi
  _QWORD *v3; // rax
  __int64 v4; // r12
  __int64 v5; // r15
  __int64 v6; // r13
  _SLIST_HEADER *v7; // rcx
  __int64 v8; // rsi
  ULONGLONG Region; // rbx
  __int64 NeighborFromPath; // rbp
  signed __int32 v11; // r9d
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  __int64 v14; // r10
  int v15; // ebx
  __int64 v16; // rbx
  __int64 v17; // [rsp+88h] [rbp+10h] BYREF
  __int64 v18; // [rsp+90h] [rbp+18h] BYREF
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1;
      v3 = (_QWORD *)(v1 + 8);
      v1 = *(_QWORD *)(v1 + 8);
      *v3 = 0LL;
      v4 = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(v2 + 16) = 0LL;
      v5 = *(_QWORD *)(v2 + 56);
      v6 = *(_QWORD *)(v2 + 64);
      v7 = *(_SLIST_HEADER **)(v2 + 72);
      if ( v5 )
      {
        v8 = v5 - 80;
        if ( v7 )
        {
          Region = v7->Region;
          v17 = 0LL;
          IppTerminateNeighborOffloadHelper(v7, 0LL, &v17);
          if ( v17 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(Region + 112) + 24LL) + 104LL))(*(_QWORD *)(Region + 104));
        }
        NeighborFromPath = IppGetNeighborFromPath(v5 - 80);
        do
        {
          v11 = *(_DWORD *)(v8 + 44);
          v12 = v11;
          if ( (v11 & 0x7FFFFFF0) != 0 )
          {
            if ( (v11 & 8) != 0 )
            {
              if ( IppIsPathOffloadable(v5 - 80, NeighborFromPath) && v14 >= 0 )
              {
                if ( NeighborFromPath != *(_QWORD *)(v8 + 96) )
                  v12 = v12 & 0xFFFFFFF8 | 5;
              }
              else
              {
                v12 = v12 & 0xFFFFFFF8 | 6;
              }
              v13 = v12 & 0xFFFFFFF7;
            }
            else
            {
              v13 = v11 & 0xFFFFFFF8 | 2;
            }
          }
          else
          {
            v13 = v11 & 0xFFFFFFF8 | 3;
          }
        }
        while ( v11 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 44), v13, v11) );
        v15 = v13 & 7;
        switch ( v15 )
        {
          case 3:
            *(_BYTE *)v2 = *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v8 + 96) + 8LL) + 40LL) + 88LL);
            *(_WORD *)(v2 + 2) = 160;
            *(_DWORD *)(v2 + 152) = 8;
            *(_QWORD *)(v2 + 56) = v5;
            IppTerminateNeighborOffload(v2);
            break;
          case 4:
            IppUpdatePathOffloadHelper(v5 - 80, NeighborFromPath, v2);
            break;
          case 6:
            IppInvalidatePathOffloadHelper(v5 - 80, v2);
            break;
          default:
            ExpInterlockedPushEntrySList((PSLIST_HEADER)(v8 + 64), (PSLIST_ENTRY)(v2 + 32));
            if ( v15 == 5 )
            {
              IppReferencePath(v5 - 80);
              v16 = *(_QWORD *)(NeighborFromPath + 8);
              v18 = 0LL;
              v19 = 0LL;
              IppInitiateNeighborOffloadHelper(NeighborFromPath, 0, v5 - 80, (unsigned int)&v19, (__int64)&v18);
              if ( v18 )
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v16 + 112) + 24LL) + 96LL))(*(_QWORD *)(v16 + 104));
            }
            break;
        }
        if ( NeighborFromPath )
          IppDereferenceNeighbor(NeighborFromPath);
      }
      else
      {
        ExpInterlockedPushEntrySList(v7 + 4, (PSLIST_ENTRY)(v2 + 32));
      }
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v6 + 40) + 120LL))(v4);
    }
    while ( v1 );
  }
}
