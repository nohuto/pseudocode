/*
 * XREFs of NtfsCallQueryTieringRegionIoctl @ 0x1C01B0660
 * Callers:
 *     NtfsQueryTieringRegionInfo @ 0x1C019C068 (NtfsQueryTieringRegionInfo.c)
 *     NtfsQueryRegionInfo @ 0x1C01B9FD0 (NtfsQueryRegionInfo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsDeviceIoControl2 @ 0x1C013BA6C (NtfsDeviceIoControl2.c)
 */

__int64 __fastcall NtfsCallQueryTieringRegionIoctl(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int **a7,
        char *a8,
        _QWORD *a9)
{
  unsigned int v9; // r13d
  char v11; // r12
  unsigned __int64 v12; // rdx
  unsigned __int32 v13; // ebx
  unsigned int v15; // ecx
  unsigned int v16; // r15d
  __int64 v17; // r8
  unsigned int v18; // ecx
  unsigned int v19; // edi
  unsigned int v20; // edx
  unsigned int v21; // eax
  char v22; // r14
  unsigned int *PoolWithTag; // rbx
  _DWORD *v24; // rcx
  unsigned int v25; // eax
  unsigned int i; // edx
  unsigned int v27; // eax
  __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  unsigned int v30; // eax
  bool v31; // al
  __int64 v32; // r8
  LARGE_INTEGER *v33; // [rsp+28h] [rbp-70h]
  __int64 v34; // [rsp+30h] [rbp-68h]
  bool v35; // [rsp+40h] [rbp-58h]
  unsigned __int32 v36; // [rsp+44h] [rbp-54h]
  signed __int32 v37; // [rsp+44h] [rbp-54h]
  int v38; // [rsp+48h] [rbp-50h]
  int v39; // [rsp+4Ch] [rbp-4Ch]
  unsigned int v40; // [rsp+50h] [rbp-48h]
  unsigned int *Entry; // [rsp+58h] [rbp-40h]

  v9 = a3;
  v11 = 1;
  v38 = 0;
  v40 = 0;
  *a7 = 0LL;
  v12 = 16LL * a5;
  if ( v12 > 0xFFFFFFFF )
  {
    LODWORD(v12) = -1;
    v13 = -1073741675;
  }
  else
  {
    v13 = 0;
  }
  if ( (v13 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v13, 1224392LL);
    return v13;
  }
  v15 = v12 + 16;
  v16 = -1;
  if ( (int)v12 + 16 >= (unsigned int)v12 )
    v16 = v12 + 16;
  v36 = v15 < (unsigned int)v12 ? 0xC0000095 : 0;
  if ( v15 < (unsigned int)v12 )
  {
    if ( !NtfsStatusDebugFlags || v15 >= (unsigned int)v12 )
      return v36;
    v17 = 1224405LL;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, v36, v17);
    return v36;
  }
  if ( v16 <= 0x20 )
    v16 = 32;
  if ( a2 && a2 < v16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1224435LL);
    return 3221225485LL;
  }
  v18 = v16 + 32;
  v19 = -1;
  if ( v16 + 32 >= v16 )
    v19 = v16 + 32;
  v39 = v19;
  v13 = v18 < v16 ? 0xC0000095 : 0;
  v36 = v13;
  if ( v18 < v16 )
  {
    if ( !NtfsStatusDebugFlags || v18 >= v16 )
      return v36;
    v17 = 1224447LL;
    goto LABEL_14;
  }
  if ( !a3 )
    goto LABEL_39;
  v20 = a3 + 40;
  v21 = -1;
  if ( a3 + 40 >= a3 )
    v21 = a3 + 40;
  v9 = v21;
  v13 = v20 < a3 ? 0xC0000095 : 0;
  v36 = v13;
  if ( v20 < a3 )
  {
    if ( !NtfsStatusDebugFlags || v20 >= a3 )
      return v36;
    v17 = 1224471LL;
    goto LABEL_14;
  }
  if ( v19 < v21 )
    v19 = v21;
  v39 = v19;
  v11 = 0;
  while ( 1 )
  {
LABEL_39:
    v35 = 0;
    if ( v13 == -2147483643 && v11 )
    {
      v11 = 0;
      v19 = v38;
      v39 = v38;
    }
    if ( v19 <= 0x400 )
    {
      v22 = 1;
      v19 = 1024;
      v39 = 1024;
      PoolWithTag = (unsigned int *)ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      Entry = PoolWithTag;
    }
    else
    {
      v22 = 0;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v19, 0x6646744Eu);
      Entry = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 1224531LL);
        return 3221225626LL;
      }
    }
    memset(PoolWithTag, 0, v19);
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483637;
    PoolWithTag[2] = 1;
    PoolWithTag[3] = 32;
    PoolWithTag[4] = v16;
    v24 = (unsigned int *)((char *)PoolWithTag + PoolWithTag[3]);
    v24[1] = v16;
    *v24 = 32;
    v24[2] = a4;
    v25 = a5;
    v24[3] = a5;
    for ( i = 0; i < v25; ++i )
    {
      *(_OWORD *)&v24[4 * i + 4] = *(_OWORD *)(a6 + 16LL * i);
      v25 = a5;
    }
    v27 = v9;
    if ( !v9 )
      v27 = v19;
    LODWORD(v33) = v27;
    v37 = NtfsDeviceIoControl2(*(_QWORD *)(a1 + 216), a1, 2987012, PoolWithTag, v19, v33, v34);
    v13 = v37;
    if ( NtfsStatusDebugFlags && v37 )
      NtfsStatusTraceAndDebugInternal(0LL, v37, 1224598LL);
    if ( (int)(v37 + 0x80000000) < 0 || v37 == -2147483643 )
    {
      v40 = Entry[8];
      v28 = Entry[7];
      v29 = 32LL * *(unsigned int *)((char *)Entry + v28 + 24);
      if ( v29 > 0xFFFFFFFF )
      {
        v38 = -1;
        if ( NtfsStatusDebugFlags )
        {
          v32 = 1224659LL;
          goto LABEL_73;
        }
      }
      else
      {
        v30 = v29 + 64;
        if ( (int)v29 + 64 < (unsigned int)v29 )
        {
          v38 = -1;
          if ( NtfsStatusDebugFlags )
          {
            v32 = 1224671LL;
            goto LABEL_73;
          }
        }
        else
        {
          if ( (unsigned int)v28 + v30 >= v30 )
          {
            v38 = v28 + v30;
            v31 = v37 >= 0 || !v11;
            v35 = v31;
            if ( v31 )
              memmove(Entry, (char *)Entry + v28, Entry[8]);
            goto LABEL_75;
          }
          v38 = -1;
          if ( NtfsStatusDebugFlags )
          {
            v32 = 1224683LL;
LABEL_73:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, v32);
          }
        }
      }
      v13 = -1073741675;
    }
LABEL_75:
    if ( !v35 )
    {
      if ( v22 )
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
      else
        ExFreePoolWithTag(Entry, 0);
      Entry = 0LL;
    }
    if ( v13 != -2147483643 || !v11 )
      break;
    v19 = v39;
  }
  *a7 = Entry;
  *a8 = v22;
  if ( a9 )
    *a9 = v40;
  return v13;
}
