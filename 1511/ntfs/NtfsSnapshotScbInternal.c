/*
 * XREFs of NtfsSnapshotScbInternal @ 0x1C00165E0
 * Callers:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsAllocateAttribute @ 0x1C009BF4C (NtfsAllocateAttribute.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

_SLIST_ENTRY *__fastcall NtfsSnapshotScbInternal(_QWORD *a1, __int64 a2, char a3)
{
  _SLIST_ENTRY *v3; // r14
  int v4; // esi
  _SLIST_ENTRY *result; // rax
  _QWORD *v8; // rcx
  PSLIST_ENTRY v9; // rcx
  _SLIST_ENTRY **v10; // rax
  _SLIST_ENTRY *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  _QWORD *v17; // rax
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  _QWORD *v20; // rax
  _SLIST_ENTRY *v21; // r9
  unsigned int v22; // r8d
  _SLIST_ENTRY **i; // rdx

  v3 = (_SLIST_ENTRY *)(a1 + 30);
  v4 = 0;
  result = (_SLIST_ENTRY *)a1[30];
  v8 = 0LL;
  if ( result != v3 )
  {
    while ( *((_WORD *)&result[-1].Next + 4) != 1831 )
    {
      result = result->Next;
      if ( result == v3 )
        goto LABEL_2;
    }
    v8 = &result[-1].Next + 1;
  }
LABEL_2:
  if ( (a3 || (*(_DWORD *)(a2 + 184) & 0x200) != 0) && !*(_QWORD *)(a2 + 480) )
  {
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 176) + 72LL)
      || (result = *(_SLIST_ENTRY **)(a2 + 168), *((_QWORD *)&result[4].Next + 1)) )
    {
      if ( v8 )
      {
        ++unk_1C0079194;
        v9 = ExpInterlockedPopEntrySList(&NtfsScbSnapshotLookasideList);
        if ( !v9 )
        {
          ++unk_1C0079198;
          v9 = (PSLIST_ENTRY)unk_1C00791B0(unk_1C00791A4, unk_1C00791AC, unk_1C00791A8);
        }
      }
      else
      {
        v9 = (PSLIST_ENTRY)(a1 + 57);
      }
      LODWORD(v9->Next) = 6817575;
      v10 = &v9->Next + 1;
      v11 = (_SLIST_ENTRY *)*((_QWORD *)&v3->Next + 1);
      *((_QWORD *)&v9->Next + 1) = v3;
      v9[1].Next = v11;
      if ( v11->Next != v3 )
        __fastfail(3u);
      v11->Next = (_SLIST_ENTRY *)v10;
      *((_QWORD *)&v3->Next + 1) = v10;
      if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
      {
        *((_QWORD *)&v9[1].Next + 1) = *(_QWORD *)(a2 + 24);
        v9[2].Next = *(_SLIST_ENTRY **)(a2 + 32);
        *((_QWORD *)&v9[2].Next + 1) = *(_QWORD *)(a2 + 40);
        v9[3].Next = *(_SLIST_ENTRY **)(a2 + 448);
        *((_QWORD *)&v9[3].Next + 1) = *(_QWORD *)(a2 + 456);
      }
      else
      {
        *((_QWORD *)&v9[1].Next + 1) = 0LL;
        v9[2].Next = 0LL;
        *((_QWORD *)&v9[2].Next + 1) = 0LL;
        v9[3].Next = 0LL;
        *((_QWORD *)&v9[3].Next + 1) = 0LL;
      }
      v9[5].Next = (_SLIST_ENTRY *)a2;
      v9[4].Next = (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL;
      *((_QWORD *)&v9[4].Next + 1) = 0LL;
      *((_DWORD *)&v9[5].Next + 2) = *(_DWORD *)(a2 + 184) & 0x208;
      v12 = *(_QWORD *)(a2 + 176);
      *(_QWORD *)(a2 + 480) = v9;
      if ( a2 == *(_QWORD *)(v12 + 48) || a2 == *(_QWORD *)(v12 + 192) )
      {
        FsRtlTruncateLargeMcb((PLARGE_MCB)(a2 + 600), 0LL);
        FsRtlTruncateLargeMcb((PLARGE_MCB)(a2 + 632), 0LL);
      }
      if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0 && a2 != a1[7] )
      {
        v15 = a1[13];
        if ( a2 != *(_QWORD *)(v15 + 56) )
        {
          v16 = *(_QWORD *)(a2 + 168);
          v17 = a1 + 5;
          v18 = 0;
          while ( *v17 != v16 )
          {
            ++v18;
            ++v17;
            if ( v18 >= 2 )
            {
              v19 = 0;
              v20 = (_QWORD *)(v15 + 40);
              while ( *v20 != v16 )
              {
                ++v19;
                ++v20;
                if ( v19 >= 2 )
                {
                  result = *(_SLIST_ENTRY **)(a2 + 480);
                  result[6].Next = 0LL;
                  goto LABEL_15;
                }
              }
              break;
            }
          }
        }
      }
      result = *(_SLIST_ENTRY **)(a2 + 480);
      result[6].Next = (_SLIST_ENTRY *)a1;
    }
  }
LABEL_15:
  v13 = *(_QWORD *)(a2 + 480);
  if ( v13 )
  {
    v14 = a1[13];
    if ( *(_QWORD *)(v13 + 96) != v14 )
    {
      if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0 && a2 != a1[7] && a2 != *(_QWORD *)(v14 + 56) )
      {
        v21 = *(_SLIST_ENTRY **)(a2 + 168);
        result = (_SLIST_ENTRY *)(a1 + 5);
        v22 = 0;
        while ( result->Next != v21 )
        {
          ++v22;
          result = (_SLIST_ENTRY *)((char *)result + 8);
          if ( v22 >= 2 )
          {
            for ( i = (_SLIST_ENTRY **)(v14 + 40); *i != v21; ++i )
            {
              if ( (unsigned int)++v4 >= 2 )
                return result;
            }
            break;
          }
        }
      }
      *(_QWORD *)(v13 + 96) = a1;
    }
  }
  return result;
}
