/*
 * XREFs of NtfsCallQueryTieringRegionIoctl @ 0x1C0197D38
 * Callers:
 *     NtfsQueryTieringRegionInfo @ 0x1C0186BA4 (NtfsQueryTieringRegionInfo.c)
 *     NtfsQueryRegionInfo @ 0x1C01A0A88 (NtfsQueryRegionInfo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     RtlULongAdd @ 0x1C000AA40 (RtlULongAdd.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl2 @ 0x1C00FD248 (NtfsDeviceIoControl2.c)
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
  int v13; // r8d
  unsigned int v14; // esi
  unsigned int v16; // edi
  NTSTATUS v17; // ebx
  int v18; // r8d
  char v19; // r15
  unsigned int *PoolWithTag; // rbx
  _DWORD *v21; // rcx
  unsigned int v22; // eax
  unsigned int i; // edx
  unsigned int v24; // eax
  unsigned __int64 v25; // rcx
  NTSTATUS v26; // edi
  ULONG v27; // r9d
  int v28; // r8d
  NTSTATUS v29; // edx
  NTSTATUS v30; // eax
  const void *v31; // r10
  size_t v32; // r11
  char v33; // al
  LARGE_INTEGER *v34; // [rsp+20h] [rbp-58h]
  unsigned int v35; // [rsp+28h] [rbp-50h]
  char v36; // [rsp+30h] [rbp-48h]
  NTSTATUS v37; // [rsp+34h] [rbp-44h]
  int v38; // [rsp+38h] [rbp-40h]
  unsigned int v39; // [rsp+3Ch] [rbp-3Ch]
  unsigned int *Entry; // [rsp+40h] [rbp-38h]

  v10 = a3;
  v11 = 1;
  pulResult = 0;
  v39 = 0;
  *a7 = 0LL;
  v12 = 16LL * a5;
  if ( v12 > 0xFFFFFFFF )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v13 = 1223235;
LABEL_79:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741675, v13);
      return 3221225621LL;
    }
    return 3221225621LL;
  }
  v14 = v12 + 16;
  if ( (int)v12 + 16 < (unsigned int)v12 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v13 = 1223248;
      goto LABEL_79;
    }
    return 3221225621LL;
  }
  if ( v14 <= 0x20 )
    v14 = 32;
  if ( a2 && a2 < v14 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1223278);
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
  if ( v17 < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return (unsigned int)v17;
    v18 = 1223290;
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
  if ( v17 < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return (unsigned int)v17;
    v18 = 1223314;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
    return (unsigned int)v17;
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
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 1223374);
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
    v37 = NtfsDeviceIoControl2(*(_QWORD *)(a1 + 208), 2987012, PoolWithTag, v16, v34, v35);
    v17 = v37;
    if ( (_BYTE)NtfsStatusDebugFlags && v37 )
      NtfsStatusTraceAndDebugInternal(0LL, v37, 1223440);
    if ( (int)(v37 + 0x80000000) < 0 || v37 == -2147483643 )
    {
      v39 = Entry[8];
      v25 = 32LL * *(unsigned int *)((char *)Entry + Entry[7] + 24);
      if ( v25 > 0xFFFFFFFF )
      {
        pulResult = -1;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741675, 1223501);
        v17 = -1073741675;
      }
      else
      {
        pulResult = 32 * *(unsigned int *)((char *)Entry + Entry[7] + 24);
        v26 = RtlULongAdd(v25, 0x40u, (ULONG *)&pulResult);
        if ( v26 < 0 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
          {
LABEL_54:
            v17 = v26;
            goto LABEL_66;
          }
          v28 = 1223513;
          v29 = v26;
LABEL_53:
          NtfsStatusTraceAndDebugInternal(0LL, v29, v28);
          goto LABEL_54;
        }
        v30 = RtlULongAdd(pulResult, v27, (ULONG *)&pulResult);
        v26 = v30;
        if ( v30 < 0 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_54;
          v28 = 1223525;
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
  return (unsigned int)v17;
}
