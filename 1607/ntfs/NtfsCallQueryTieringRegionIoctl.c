/*
 * XREFs of NtfsCallQueryTieringRegionIoctl @ 0x1C0191A1C
 * Callers:
 *     NtfsQueryTieringRegionInfo @ 0x1C017C7F0 (NtfsQueryTieringRegionInfo.c)
 *     NtfsQueryRegionInfo @ 0x1C019B6B4 (NtfsQueryRegionInfo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     RtlULongAdd @ 0x1C00060BC (RtlULongAdd.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeviceIoControl2 @ 0x1C00FD90C (NtfsDeviceIoControl2.c)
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
        _QWORD *a9,
        int pulResult)
{
  unsigned int v10; // r14d
  char v11; // r12
  unsigned __int64 v12; // rax
  __int64 v13; // r8
  unsigned int v14; // esi
  unsigned int v16; // edi
  unsigned __int32 v17; // ebx
  __int64 v18; // r8
  char v19; // r15
  unsigned int *PoolWithTag; // rbx
  _DWORD *v21; // rcx
  unsigned int v22; // eax
  unsigned int i; // edx
  unsigned int v24; // eax
  unsigned __int64 v25; // rcx
  NTSTATUS v26; // edi
  ULONG v27; // r9d
  __int64 v28; // r8
  unsigned __int32 v29; // edx
  NTSTATUS v30; // eax
  const void *v31; // r10
  size_t v32; // r11
  char v33; // al
  LARGE_INTEGER *v34; // [rsp+28h] [rbp-60h]
  __int64 v35; // [rsp+30h] [rbp-58h]
  char v36; // [rsp+40h] [rbp-48h]
  signed __int32 v37; // [rsp+44h] [rbp-44h]
  int v38; // [rsp+48h] [rbp-40h]
  unsigned int v39; // [rsp+4Ch] [rbp-3Ch]
  unsigned int *Entry; // [rsp+50h] [rbp-38h]

  v10 = a3;
  v11 = 1;
  pulResult = 0;
  v39 = 0;
  *a7 = 0LL;
  v12 = 16LL * a5;
  if ( v12 > 0xFFFFFFFF )
  {
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1224082LL;
LABEL_78:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, v13);
      return 3221225621LL;
    }
    return 3221225621LL;
  }
  v14 = v12 + 16;
  if ( (int)v12 + 16 < (unsigned int)v12 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1224095LL;
      goto LABEL_78;
    }
    return 3221225621LL;
  }
  if ( v14 <= 0x20 )
    v14 = 32;
  if ( a2 && a2 < v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1224125LL);
    return 3221225485LL;
  }
  v16 = v14 + 32;
  if ( v14 + 32 < v14 )
  {
    v16 = -1;
    v38 = -1;
    v17 = -1073741675;
  }
  else
  {
    v38 = v14 + 32;
    v17 = 0;
  }
  if ( (v17 & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1224137LL;
    goto LABEL_18;
  }
  if ( !a3 )
    goto LABEL_30;
  if ( a3 + 40 < a3 )
  {
    v10 = -1;
    v17 = -1073741675;
  }
  else
  {
    v10 = a3 + 40;
    v17 = 0;
  }
  if ( (v17 & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1224161LL;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
    return v17;
  }
  if ( v16 < v10 )
    v16 = v10;
  v38 = v16;
  v11 = 0;
  while ( 1 )
  {
LABEL_30:
    v36 = 0;
    if ( v17 == -2147483643 && v11 )
    {
      v11 = 0;
      v16 = pulResult;
      v38 = pulResult;
    }
    if ( v16 <= 0x400 )
    {
      v19 = 1;
      v16 = 1024;
      v38 = 1024;
      PoolWithTag = (unsigned int *)ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      Entry = PoolWithTag;
    }
    else
    {
      v19 = 0;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x6646744Eu);
      Entry = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 1224221LL);
        return 3221225626LL;
      }
    }
    memset(PoolWithTag, 0, v16);
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483637;
    PoolWithTag[2] = 1;
    PoolWithTag[3] = 32;
    PoolWithTag[4] = v14;
    v21 = (unsigned int *)((char *)PoolWithTag + PoolWithTag[3]);
    v21[1] = v14;
    *v21 = 32;
    v21[2] = a4;
    v22 = a5;
    v21[3] = a5;
    for ( i = 0; i < v22; ++i )
    {
      *(_OWORD *)&v21[4 * i + 4] = *(_OWORD *)(a6 + 16LL * i);
      v22 = a5;
    }
    v24 = v10;
    if ( !v10 )
      v24 = v16;
    LODWORD(v34) = v24;
    v37 = NtfsDeviceIoControl2(*(_QWORD *)(a1 + 216), a1, 2987012, PoolWithTag, v16, v34, v35);
    v17 = v37;
    if ( NtfsStatusDebugFlags && v37 )
      NtfsStatusTraceAndDebugInternal(0LL, v37, 1224288LL);
    if ( (int)(v37 + 0x80000000) < 0 || v37 == -2147483643 )
    {
      v39 = Entry[8];
      v25 = 32LL * *(unsigned int *)((char *)Entry + Entry[7] + 24);
      if ( v25 > 0xFFFFFFFF )
      {
        pulResult = -1;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, 1224349LL);
        v17 = -1073741675;
      }
      else
      {
        pulResult = 32 * *(unsigned int *)((char *)Entry + Entry[7] + 24);
        v26 = RtlULongAdd(v25, 0x40u, (ULONG *)&pulResult);
        if ( v26 < 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_54:
            v17 = v26;
            goto LABEL_66;
          }
          v28 = 1224361LL;
          v29 = v26;
LABEL_53:
          NtfsStatusTraceAndDebugInternal(0LL, v29, v28);
          goto LABEL_54;
        }
        v30 = RtlULongAdd(pulResult, v27, (ULONG *)&pulResult);
        v26 = v30;
        if ( v30 < 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_54;
          v28 = 1224373LL;
          v29 = v30;
          goto LABEL_53;
        }
        if ( v37 >= 0 || (v33 = 0, !v11) )
          v33 = 1;
        v36 = v33;
        if ( v33 )
          memmove(Entry, v31, v32);
      }
    }
LABEL_66:
    if ( !v36 )
    {
      if ( v19 )
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
      else
        ExFreePoolWithTag(Entry, 0);
      Entry = 0LL;
    }
    if ( v17 != -2147483643 || !v11 )
      break;
    v16 = v38;
  }
  *a7 = Entry;
  *a8 = v19;
  if ( a9 )
    *a9 = v39;
  return v17;
}
