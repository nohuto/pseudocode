/*
 * XREFs of FsLibGetNextExtent @ 0x1C0225EB0
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01F32CC (NtfsAddToMatchingDeallocatedClusters.c)
 *     FsLibIsExtentListEmpty @ 0x1C0226698 (FsLibIsExtentListEmpty.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibGetNextExtent(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  char v6; // al
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  char result; // al

  v6 = 1;
  if ( *(_QWORD *)(a1 + 8) )
    goto LABEL_5;
  v7 = *(_QWORD **)a1;
  v8 = **(_QWORD ***)a1;
  if ( v8 != v7 )
  {
    while ( 2 )
    {
      *(_QWORD *)(a1 + 16) = 0LL;
      *(_QWORD *)(a1 + 8) = v8;
      while ( 1 )
      {
        v6 = 0;
LABEL_5:
        if ( !v6 )
        {
          v9 = *(_QWORD *)(a1 + 16);
          v10 = *(_QWORD *)(a1 + 8);
          if ( *(_QWORD *)(16 * (v9 + 2) + v10) )
          {
            result = 1;
            *a2 = *(_QWORD *)(v10 + 16 * v9 + 24);
            *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16 * (*(_QWORD *)(a1 + 16) + 2LL));
            return result;
          }
        }
        v11 = *(_QWORD *)(a1 + 8);
        v12 = *(_QWORD *)(a1 + 16);
        v13 = *(unsigned int *)(v11 + 16);
        if ( v12 >= v13 || v12 + 1 >= v13 )
          break;
        *(_QWORD *)(a1 + 16) = v12 + 1;
      }
      v8 = *(_QWORD **)v11;
      if ( *(_QWORD *)v11 != *(_QWORD *)a1 )
        continue;
      break;
    }
    *(_QWORD *)(a1 + 16) = v12 + 1;
  }
  return 0;
}
