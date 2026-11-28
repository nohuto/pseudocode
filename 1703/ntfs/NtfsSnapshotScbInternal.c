/*
 * XREFs of NtfsSnapshotScbInternal @ 0x1C0009210
 * Callers:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsZeroDaxRange @ 0x1C003953C (NtfsZeroDaxRange.c)
 *     NtfsAllocateAttribute @ 0x1C00A5270 (NtfsAllocateAttribute.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

_SLIST_ENTRY *__fastcall NtfsSnapshotScbInternal(_QWORD *a1, __int64 a2, char a3)
{
  _SLIST_ENTRY *v3; // r14
  int v4; // esi
  _SLIST_ENTRY *result; // rax
  _QWORD *v8; // rcx
  PSLIST_ENTRY v9; // rdx
  _SLIST_ENTRY *v10; // rax
  _SLIST_ENTRY *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  _QWORD *v15; // rax
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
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
        ++dword_1C0084514;
        v9 = ExpInterlockedPopEntrySList(&NtfsScbSnapshotLookasideList);
        if ( !v9 )
        {
          ++dword_1C0084518;
          v9 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0084530)(
                               (unsigned int)dword_1C0084524,
                               (unsigned int)dword_1C008452C,
                               (unsigned int)dword_1C0084528);
        }
      }
      else
      {
        v9 = (PSLIST_ENTRY)(a1 + 57);
      }
      LODWORD(v9->Next) = 6817575;
      v10 = (_SLIST_ENTRY *)(&v9->Next + 1);
      v11 = (_SLIST_ENTRY *)*((_QWORD *)&v3->Next + 1);
      if ( v11->Next != v3 )
        __fastfail(3u);
      v10->Next = v3;
      v9[1].Next = v11;
      v11->Next = v10;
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
        if ( *(_BYTE *)(a2 + 444) != 0 || (*(_BYTE *)(a2 + 496) & 1) != 0 )
          v9[3].Next = 0LL;
        *((_QWORD *)&v9[3].Next + 1) = 0LL;
      }
      v9[5].Next = (_SLIST_ENTRY *)a2;
      v9[4].Next = (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL;
      *((_QWORD *)&v9[4].Next + 1) = 0LL;
      *((_DWORD *)&v9[5].Next + 2) = *(_DWORD *)(a2 + 184) & 0x208;
      v12 = *(_QWORD *)(a2 + 176);
      *(_QWORD *)(a2 + 480) = v9;
      if ( a2 == *(_QWORD *)(v12 + 48) || a2 == *(_QWORD *)(v12 + 200) )
      {
        FsRtlTruncateLargeMcb((PLARGE_MCB)(a2 + 600), 0LL);
        FsRtlTruncateLargeMcb((PLARGE_MCB)(a2 + 632), 0LL);
      }
      if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0 && a2 != a1[7] )
      {
        v13 = a1[13];
        if ( a2 != *(_QWORD *)(v13 + 56) )
        {
          v14 = *(_QWORD *)(a2 + 168);
          v15 = a1 + 5;
          v16 = 0;
          while ( *v15 != v14 )
          {
            ++v16;
            ++v15;
            if ( v16 >= 2 )
            {
              v17 = 0;
              v18 = (_QWORD *)(v13 + 40);
              while ( *v18 != v14 )
              {
                ++v17;
                ++v18;
                if ( v17 >= 2 )
                {
                  result = *(_SLIST_ENTRY **)(a2 + 480);
                  result[6].Next = 0LL;
                  goto LABEL_24;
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
LABEL_24:
  v19 = *(_QWORD *)(a2 + 480);
  if ( v19 )
  {
    v20 = a1[13];
    if ( *(_QWORD *)(v19 + 96) != v20 )
    {
      if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0 && a2 != a1[7] && a2 != *(_QWORD *)(v20 + 56) )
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
            for ( i = (_SLIST_ENTRY **)(v20 + 40); *i != v21; ++i )
            {
              if ( (unsigned int)++v4 >= 2 )
                return result;
            }
            break;
          }
        }
      }
      *(_QWORD *)(v19 + 96) = a1;
    }
  }
  return result;
}
