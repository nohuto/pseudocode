/*
 * XREFs of IpFlcInitiateNeighborOffloadComplete @ 0x1C0178370
 * Callers:
 *     IppInitiateNeighborOffloadHelper @ 0x1C0178D28 (IppInitiateNeighborOffloadHelper.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IppChangePathOffloadMappingComplete @ 0x1C016C47C (IppChangePathOffloadMappingComplete.c)
 *     IppInitiatePathOffloadComplete @ 0x1C016C77C (IppInitiatePathOffloadComplete.c)
 *     IppCleanupNeighborOffloadState @ 0x1C0178B4C (IppCleanupNeighborOffloadState.c)
 *     IppProcessPendingNeighborOffloadRequests @ 0x1C0179038 (IppProcessPendingNeighborOffloadRequests.c)
 *     IppUpdateNeighborOffloadHelper @ 0x1C0179360 (IppUpdateNeighborOffloadHelper.c)
 */

void __fastcall IpFlcInitiateNeighborOffloadComplete(char *P)
{
  char *v1; // rbp
  _SLIST_ENTRY *v2; // r14
  _QWORD *v3; // rax
  __int64 v4; // rax
  _SLIST_ENTRY *Next; // r12
  int v6; // r8d
  __int64 v7; // rsi
  signed __int32 v8; // eax
  char v9; // r9
  unsigned int v10; // ecx
  int v11; // eax
  _SLIST_ENTRY *v12; // rcx
  __int64 v13; // rdx
  bool v14; // dl
  __int64 v15; // r15
  __int64 v16; // r13
  signed __int32 v17; // edi
  unsigned int v18; // ebx
  int v19; // eax
  int v20; // ebx
  __int64 v21; // [rsp+20h] [rbp-58h]
  char v22; // [rsp+80h] [rbp+8h]
  int v23; // [rsp+88h] [rbp+10h]
  __int64 v24; // [rsp+98h] [rbp+20h]

  if ( P )
  {
    v1 = P;
    do
    {
      v2 = (_SLIST_ENTRY *)v1;
      v3 = v1 + 8;
      v1 = (char *)*((_QWORD *)v1 + 1);
      *v3 = 0LL;
      v4 = *((_QWORD *)&v2[3].Next + 1);
      Next = v2[1].Next;
      v2[1].Next = 0LL;
      v24 = v4;
      if ( v4 )
      {
        v6 = *((_DWORD *)&v2[1].Next + 2);
        v7 = v4 - 144;
        v21 = *((_QWORD *)&v2[4].Next + 1);
        v23 = v6;
        do
        {
          v8 = *(_DWORD *)(v7 + 160);
          v9 = 0;
          v22 = 0;
          v10 = v8;
          if ( (v8 & 7) == 1 && v6 >= 0 )
          {
            if ( (v8 & 8) != 0 )
            {
              v22 = 1;
              v10 = v8 & 0xFFFFFFF0 | 4;
              v9 = 1;
            }
            else
            {
              v10 = v8 & 0xFFFFFFF8 | 2;
            }
          }
        }
        while ( v8 != _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 160), v10 + 16, v8) );
        if ( v6 < 0 || v6 == 1073872900 )
        {
          v11 = 0;
          v12 = Next;
          if ( Next )
          {
            do
            {
              v13 = *((_QWORD *)&v12[3].Next + 1);
              v14 = !v13 || *(_QWORD *)(v13 + 8);
              if ( *((int *)&v12[1].Next + 2) < 0 && !v14 )
                ++v11;
              v12 = (_SLIST_ENTRY *)*((_QWORD *)&v12->Next + 1);
            }
            while ( v12 );
          }
          else
          {
            v11 = 1;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 160), -16 * v11);
        }
        v15 = *(_QWORD *)(v7 + 8);
        v16 = *(_QWORD *)(v15 + 112);
        if ( v9 )
        {
          IppUpdateNeighborOffloadHelper(v7, v2);
          goto LABEL_31;
        }
        while ( 1 )
        {
          IppProcessPendingNeighborOffloadRequests(v7, (unsigned int)v6);
          do
          {
            v17 = *(_DWORD *)(v7 + 160);
            v18 = v17 - 16;
            if ( ((v17 - 16) & 0x7FFFFFF0) == 0 )
            {
              v19 = *(_DWORD *)(v7 + 160) & 7;
              if ( v19 == 2 )
              {
                v18 = v18 & 0xFFFFFFF8 | 3;
              }
              else if ( v19 == 1 )
              {
                IppCleanupNeighborOffloadState(v7);
                v18 &= 0xFFFFFFF8;
              }
            }
          }
          while ( v17 != _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 160), v18, v17) );
          v20 = v18 & 7;
          if ( v20 == 3 )
          {
            LOBYTE(v2->Next) = 3;
            WORD1(v2->Next) = 164;
            *((_DWORD *)&v2[9].Next + 2) = 12;
            *((_QWORD *)&v2[3].Next + 1) = v24;
            (*(void (__fastcall **)(_QWORD, _SLIST_ENTRY *))(*(_QWORD *)(v16 + 24) + 104LL))(*(_QWORD *)(v15 + 104), v2);
            goto LABEL_47;
          }
          if ( !v20 )
          {
            ExFreePoolWithTag(v2, 0);
            goto LABEL_47;
          }
          if ( v20 != 1 )
            break;
          _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 160), 0x10u);
LABEL_31:
          v6 = v23;
        }
        if ( !v22 )
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v7 + 128), v2 + 2);
LABEL_47:
        if ( !Next )
        {
          if ( v21 )
            IppChangePathOffloadMappingComplete(v21, v7, v23);
          continue;
        }
      }
      else
      {
        ExFreePoolWithTag(v2, 0);
      }
      IppInitiatePathOffloadComplete(Next);
    }
    while ( v1 );
  }
}
