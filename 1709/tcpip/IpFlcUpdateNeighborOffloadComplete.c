/*
 * XREFs of IpFlcUpdateNeighborOffloadComplete @ 0x1C0184000
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppUpdatePathOffloadComplete @ 0x1C017856C (IppUpdatePathOffloadComplete.c)
 *     IppUpdateNeighborOffloadHelper @ 0x1C018499C (IppUpdateNeighborOffloadHelper.c)
 */

void __fastcall IpFlcUpdateNeighborOffloadComplete(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rdx
  _SLIST_HEADER *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  signed __int32 v11; // eax
  unsigned int v12; // ecx
  int v13; // ecx

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = (_QWORD *)(v1 + 8);
      v3 = v1;
      v1 = *(_QWORD *)(v1 + 8);
      *v2 = 0LL;
      if ( ((*(_BYTE *)v3 - 2) & 0xFD) != 0 )
      {
        v4 = v3;
LABEL_22:
        IppUpdatePathOffloadComplete(v4);
        continue;
      }
      v5 = *(_QWORD *)(v3 + 16);
      *(_QWORD *)(v3 + 16) = 0LL;
      v6 = *(_QWORD *)(v3 + 56);
      if ( v6 )
      {
        v8 = v6 - 144;
        v9 = *(_QWORD *)(v6 - 144 + 8);
        v10 = *(_QWORD *)(v9 + 112);
        do
        {
          v11 = *(_DWORD *)(v8 + 160);
          if ( (v11 & 0x7FFFFFF0) != 0 )
          {
            if ( (v11 & 8) != 0 )
              v12 = v11 & 0xFFFFFFF7;
            else
              v12 = v11 & 0xFFFFFFF8 | 2;
          }
          else
          {
            v12 = v11 & 0xFFFFFFF8 | 3;
          }
        }
        while ( v11 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 160), v12, v11) );
        v13 = v12 & 7;
        if ( v13 == 3 )
        {
          *(_BYTE *)v3 = 3;
          *(_WORD *)(v3 + 2) = 164;
          *(_DWORD *)(v3 + 152) = 12;
          *(_QWORD *)(v3 + 56) = v6;
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v10 + 24) + 104LL))(*(_QWORD *)(v9 + 104), v3);
          goto LABEL_20;
        }
        if ( v13 == 4 )
        {
          IppUpdateNeighborOffloadHelper(v8, v3);
          goto LABEL_20;
        }
        v7 = (_SLIST_HEADER *)(v8 + 128);
      }
      else
      {
        v7 = (_SLIST_HEADER *)(*(_QWORD *)(v3 + 64) + 128LL);
      }
      ExpInterlockedPushEntrySList(v7, (PSLIST_ENTRY)(v3 + 32));
LABEL_20:
      if ( v5 )
      {
        v4 = v5;
        goto LABEL_22;
      }
    }
    while ( v1 );
  }
}
