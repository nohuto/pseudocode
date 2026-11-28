/*
 * XREFs of FsLibGetNextExtent @ 0x1C020A614
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ABBC4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01C4568 (NtfsAddToMatchingDeallocatedClusters.c)
 *     FsLibIsExtentListEmpty @ 0x1C020ADD4 (FsLibIsExtentListEmpty.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibGetNextExtent(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  char v5; // al
  _QWORD *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  char result; // al

  v5 = 1;
  if ( *(_QWORD *)(a1 + 8) )
    goto LABEL_5;
  v6 = *(_QWORD **)a1;
  if ( (_QWORD *)*v6 != v6 )
  {
    *(_QWORD *)(a1 + 8) = *v6;
    for ( *(_QWORD *)(a1 + 16) = 0LL; ; *(_QWORD *)(a1 + 16) = 0LL )
    {
      while ( 1 )
      {
        v5 = 0;
LABEL_5:
        if ( !v5 )
        {
          v7 = *(_QWORD *)(a1 + 8);
          if ( *(_QWORD *)(v7 + 16 * (*(_QWORD *)(a1 + 16) + 2LL)) )
          {
            v12 = *(_QWORD *)(v7 + 16LL * *(_QWORD *)(a1 + 16) + 24);
            result = 1;
            *a2 = v12;
            *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16 * (*(_QWORD *)(a1 + 16) + 2LL));
            return result;
          }
        }
        v8 = *(_QWORD *)(a1 + 8);
        v9 = *(_QWORD *)(a1 + 16);
        v10 = *(unsigned int *)(v8 + 16);
        if ( v9 >= v10 )
          break;
        v11 = v9 + 1;
        if ( v11 >= v10 )
          break;
        *(_QWORD *)(a1 + 16) = v11;
      }
      if ( *(_QWORD *)v8 == *(_QWORD *)a1 )
        break;
      *(_QWORD *)(a1 + 8) = *(_QWORD *)v8;
    }
    ++*(_QWORD *)(a1 + 16);
  }
  return 0;
}
