/*
 * XREFs of FsLibGetNextExtent @ 0x1C0216074
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C00AB214 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01E1434 (NtfsAddToMatchingDeallocatedClusters.c)
 *     FsLibIsExtentListEmpty @ 0x1C021683C (FsLibIsExtentListEmpty.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibGetNextExtent(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  char v5; // al
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  char result; // al

  v5 = 1;
  if ( *(_QWORD *)(a1 + 8) )
    goto LABEL_6;
  v6 = *(_QWORD **)a1;
  v7 = **(_QWORD ***)a1;
  if ( v7 != v6 )
  {
    *(_QWORD *)(a1 + 8) = v7;
    while ( 2 )
    {
      for ( *(_QWORD *)(a1 + 16) = 0LL; ; *(_QWORD *)(a1 + 16) = v12 )
      {
        v5 = 0;
LABEL_6:
        if ( !v5 )
        {
          v8 = *(_QWORD *)(a1 + 8);
          if ( *(_QWORD *)(v8 + 16 * (*(_QWORD *)(a1 + 16) + 2LL)) )
          {
            v13 = *(_QWORD *)(v8 + 16LL * *(_QWORD *)(a1 + 16) + 24);
            result = 1;
            *a2 = v13;
            *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16 * (*(_QWORD *)(a1 + 16) + 2LL));
            return result;
          }
        }
        v9 = *(_QWORD *)(a1 + 8);
        v10 = *(_QWORD *)(a1 + 16);
        v11 = *(unsigned int *)(v9 + 16);
        if ( v10 < v11 )
        {
          v12 = v10 + 1;
          if ( v12 < v11 )
            continue;
        }
        break;
      }
      if ( *(_QWORD *)v9 != *(_QWORD *)a1 )
      {
        *(_QWORD *)(a1 + 8) = *(_QWORD *)v9;
        continue;
      }
      break;
    }
    ++*(_QWORD *)(a1 + 16);
  }
  return 0;
}
