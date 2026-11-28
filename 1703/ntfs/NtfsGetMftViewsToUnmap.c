/*
 * XREFs of NtfsGetMftViewsToUnmap @ 0x1C001FC78
 * Callers:
 *     NtfsMftViewAddToDelayedUnmap @ 0x1C001FB78 (NtfsMftViewAddToDelayedUnmap.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 */

__int64 __fastcall NtfsGetMftViewsToUnmap(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  unsigned int i; // ebp
  __int64 v6; // rcx
  unsigned int v7; // r9d
  unsigned int v8; // r11d
  unsigned __int64 v9; // rax
  __int64 v10; // r10
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  void *v17; // rdx

  v3 = 0;
  for ( i = 0; i < 8; ++i )
  {
    v6 = *(unsigned int *)(a1 + 7820);
    if ( (_DWORD)v6 == *(_DWORD *)(a1 + 7824) )
      break;
    v7 = *(_DWORD *)(a1 + 7540);
    v8 = *(_DWORD *)(a1 + 7536);
    v9 = *(unsigned int *)(a1 + 4 * v6 + 7560);
    *(_DWORD *)(a1 + 7820) = (unsigned int)(v6 + 1) % *(_DWORD *)(a1 + 7816);
    v10 = (unsigned int)v9;
    v11 = v9 / (v7 * v8);
    v12 = v9 % (v7 * v8) / v7;
    if ( (unsigned int)v11 >= *(_DWORD *)(a1 + 7528) || (unsigned int)v12 >= v8 )
    {
      LODWORD(v11) = -1;
      v12 = 0xFFFFFFFFLL;
    }
    if ( (_DWORD)v11 != -1 && (_DWORD)v12 != -1 )
    {
      v13 = *(_QWORD *)(a1 + 7552) + 16LL * (unsigned int)v11;
      if ( v13 )
      {
        v14 = *(_QWORD *)(v13 + 8);
        if ( v14 )
        {
          if ( !*(_WORD *)(v14 + 2 * v12) )
          {
            v15 = v3++;
            *(_QWORD *)(a2 + 8 * v15) = v10 << *(_BYTE *)(a1 + 484);
            if ( !*(_WORD *)v13 )
            {
              v17 = *(void **)(v13 + 8);
              if ( v17 )
              {
                ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, v17);
                *(_QWORD *)(v13 + 8) = 0LL;
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
