/*
 * XREFs of NtfsCallQueryTieringRegionIoctl @ 0x1C01C3974
 * Callers:
 *     NtfsQueryTieringRegionInfo @ 0x1C01AF160 (NtfsQueryTieringRegionInfo.c)
 *     NtfsQueryRegionInfo @ 0x1C01CD4A8 (NtfsQueryRegionInfo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsDeviceIoControl2 @ 0x1C014E658 (NtfsDeviceIoControl2.c)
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
  unsigned int v9; // r15d
  char v11; // r12
  unsigned __int64 v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // r8
  unsigned int v16; // edx
  unsigned int v17; // r14d
  unsigned int v18; // ecx
  unsigned int v19; // edi
  unsigned int v20; // ebx
  unsigned int v21; // edx
  unsigned int v22; // eax
  char v23; // si
  unsigned int *PoolWithTag; // rbx
  _DWORD *v25; // rcx
  unsigned int v26; // eax
  unsigned int i; // edx
  unsigned int v28; // eax
  __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  unsigned int v31; // eax
  bool v32; // al
  __int64 v33; // r8
  LARGE_INTEGER *v34; // [rsp+28h] [rbp-70h]
  __int64 v35; // [rsp+30h] [rbp-68h]
  bool v36; // [rsp+40h] [rbp-58h]
  unsigned int v37; // [rsp+44h] [rbp-54h]
  int v38; // [rsp+44h] [rbp-54h]
  int v39; // [rsp+48h] [rbp-50h]
  int v40; // [rsp+4Ch] [rbp-4Ch]
  unsigned int v41; // [rsp+50h] [rbp-48h]
  unsigned int *Entry; // [rsp+58h] [rbp-40h]

  v9 = a3;
  v11 = 1;
  v39 = 0;
  v41 = 0;
  *a7 = 0LL;
  v12 = 16LL * a5;
  v13 = -1;
  if ( v12 <= 0xFFFFFFFF )
    v13 = 16 * a5;
  v37 = v12 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v12 > 0xFFFFFFFF )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v37;
    v14 = 1225302LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v37, v14);
    return v37;
  }
  v16 = v13 + 16;
  v17 = -1;
  if ( v13 + 16 >= v13 )
    v17 = v13 + 16;
  v37 = v16 < v13 ? 0xC0000095 : 0;
  if ( v16 < v13 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags || v16 >= v13 )
      return v37;
    v14 = 1225315LL;
    goto LABEL_6;
  }
  if ( v17 <= 0x20 )
    v17 = 32;
  if ( a2 && a2 < v17 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1225345LL);
    return 3221225485LL;
  }
  v18 = v17 + 32;
  v19 = -1;
  if ( v17 + 32 >= v17 )
    v19 = v17 + 32;
  v40 = v19;
  v20 = v18 < v17 ? 0xC0000095 : 0;
  v37 = v20;
  if ( v18 < v17 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags || v18 >= v17 )
      return v37;
    v14 = 1225357LL;
    goto LABEL_6;
  }
  if ( !a3 )
    goto LABEL_37;
  v21 = a3 + 40;
  v22 = -1;
  if ( a3 + 40 >= a3 )
    v22 = a3 + 40;
  v9 = v22;
  v20 = v21 < a3 ? 0xC0000095 : 0;
  v37 = v20;
  if ( v21 < a3 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags || v21 >= a3 )
      return v37;
    v14 = 1225381LL;
    goto LABEL_6;
  }
  if ( v19 < v22 )
    v19 = v22;
  v40 = v19;
  v11 = 0;
  while ( 1 )
  {
LABEL_37:
    v36 = 0;
    if ( v20 == -2147483643 && v11 )
    {
      v11 = 0;
      v19 = v39;
      v40 = v39;
    }
    if ( v19 <= 0x400 )
    {
      v23 = 1;
      v19 = 1024;
      v40 = 1024;
      PoolWithTag = (unsigned int *)ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      Entry = PoolWithTag;
    }
    else
    {
      v23 = 0;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v19, 0x6646744Eu);
      Entry = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1225441LL);
        return 3221225626LL;
      }
    }
    memset(PoolWithTag, 0, v19);
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483637;
    PoolWithTag[2] = 1;
    PoolWithTag[3] = 32;
    PoolWithTag[4] = v17;
    v25 = (unsigned int *)((char *)PoolWithTag + PoolWithTag[3]);
    v25[1] = v17;
    *v25 = 32;
    v25[2] = a4;
    v26 = a5;
    v25[3] = a5;
    for ( i = 0; i < v26; ++i )
    {
      *(_OWORD *)&v25[4 * i + 4] = *(_OWORD *)(a6 + 16LL * i);
      v26 = a5;
    }
    v28 = v9;
    if ( !v9 )
      v28 = v19;
    LODWORD(v34) = v28;
    v38 = NtfsDeviceIoControl2(*(_QWORD *)(a1 + 216), a1, 2987012, PoolWithTag, v19, v34, v35);
    v20 = v38;
    if ( (_BYTE)NtfsStatusDebugFlags && v38 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v38, 1225508LL);
    if ( (int)(v38 + 0x80000000) < 0 || v38 == -2147483643 )
    {
      v41 = Entry[8];
      v29 = Entry[7];
      v30 = 32LL * *(unsigned int *)((char *)Entry + v29 + 24);
      if ( v30 > 0xFFFFFFFF )
      {
        v39 = -1;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v33 = 1225569LL;
          goto LABEL_71;
        }
      }
      else
      {
        v31 = v30 + 64;
        if ( (int)v30 + 64 < (unsigned int)v30 )
        {
          v39 = -1;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v33 = 1225581LL;
            goto LABEL_71;
          }
        }
        else
        {
          if ( (unsigned int)v29 + v31 >= v31 )
          {
            v39 = v29 + v31;
            v32 = v38 >= 0 || !v11;
            v36 = v32;
            if ( v32 )
              memmove(Entry, (char *)Entry + v29, Entry[8]);
            goto LABEL_73;
          }
          v39 = -1;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v33 = 1225593LL;
LABEL_71:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225621LL, v33);
          }
        }
      }
      v20 = -1073741675;
    }
LABEL_73:
    if ( !v36 )
    {
      if ( v23 )
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
      else
        ExFreePoolWithTag(Entry, 0);
      Entry = 0LL;
    }
    if ( v20 != -2147483643 || !v11 )
      break;
    v19 = v40;
  }
  *a7 = Entry;
  *a8 = v23;
  if ( a9 )
    *a9 = v41;
  return v20;
}
