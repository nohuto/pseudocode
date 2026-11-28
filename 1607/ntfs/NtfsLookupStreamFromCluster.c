/*
 * XREFs of NtfsLookupStreamFromCluster @ 0x1C0198B34
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     RtlULongAdd @ 0x1C00060BC (RtlULongAdd.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsIterateMft @ 0x1C00C40D0 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsLookupStreamFromCluster(__int64 a1, _IRP *a2)
{
  int v4; // edi
  struct _ERESOURCE *v5; // r14
  unsigned __int32 v6; // ebx
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  ULONG *v9; // rbx
  unsigned int v10; // ecx
  struct _ERESOURCE *v11; // r12
  int v12; // ecx
  unsigned int v13; // r8d
  __int64 v14; // rdx
  int v15; // eax
  PVOID *i; // r12
  ULONG v17; // r13d
  char v18; // r9
  __int64 v19; // rax
  PVOID v20; // rbx
  void *v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // r14
  signed __int32 v26; // [rsp+44h] [rbp-84h]
  struct _ERESOURCE *v27[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v28; // [rsp+58h] [rbp-70h] BYREF
  __int64 v29; // [rsp+60h] [rbp-68h] BYREF
  PVOID v30[12]; // [rsp+68h] [rbp-60h] BYREF
  char v31; // [rsp+D8h] [rbp+10h]
  __int64 v32; // [rsp+E0h] [rbp+18h]
  __int64 v33; // [rsp+E8h] [rbp+20h] BYREF

  v32 = *((_QWORD *)a2 + 23);
  v4 = 0;
  v5 = 0LL;
  v31 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v32 + 48),
                       (__int64)v27,
                       &v29,
                       (__int64)&v28,
                       (__int64)&v33,
                       1) != 4 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1207943LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1207944LL;
LABEL_84:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
      return v6;
    }
    return v6;
  }
  if ( !v33 || (*(_WORD *)(v33 + 104) & 0x200) == 0 )
  {
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1207953LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1207954LL;
      goto LABEL_84;
    }
    return v6;
  }
  v8 = *(unsigned int *)(v32 + 16);
  if ( (unsigned int)v8 >= 0x10 )
  {
    if ( *(_DWORD *)(v32 + 8) < 0xCu )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1207971LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 1207972LL;
        goto LABEL_84;
      }
      return v6;
    }
    v9 = (ULONG *)*((_QWORD *)a2 + 3);
    if ( *v9 )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1207984LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 1207985LL;
        goto LABEL_84;
      }
      return v6;
    }
    v10 = v9[1];
    if ( v10 - 1 > 0x1FFFFFFB || v8 < 8 * (unsigned __int64)(v10 - 1) + 16 )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208002LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 1208003LL;
        goto LABEL_84;
      }
      return v6;
    }
    v11 = v27[0];
    NtfsAcquireSharedVcb(a1, v27[0], 1);
    v12 = 0;
    v13 = v9[1];
    if ( v13 )
    {
      while ( 1 )
      {
        v14 = *(_QWORD *)&v9[2 * v12 + 2];
        if ( v14 < 0 || v14 >= (__int64)v11[2].Reserved2 )
          break;
        if ( ++v12 >= v13 )
          goto LABEL_34;
      }
      ExReleaseResourceLite(v11 + 21);
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208017LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 1208018LL;
        goto LABEL_84;
      }
      return v6;
    }
LABEL_34:
    ExReleaseResourceLite(v11 + 21);
    memset(v30, 0, 0x20uLL);
    v30[3] = v9;
    v30[2] = &v30[1];
    v30[1] = &v30[1];
    v15 = NtfsIterateMft(a1, (__int64)v11, v30, 1LL, NtfsLookupLcnWorker, (__int64)v30);
    if ( v15 == -1073741807 )
      v15 = 0;
    v26 = v15;
    if ( v15 < 0 )
    {
LABEL_69:
      while ( 1 )
      {
        v24 = v30[1];
        if ( v30[1] == &v30[1] )
          break;
        v20 = v30[1];
        v21 = (void *)*((_QWORD *)v30[1] + 5);
        if ( v21 )
          ExFreePoolWithTag(v21, 0);
        v22 = *v24;
        v23 = (_QWORD *)v24[1];
        if ( *(_QWORD **)(*v24 + 8LL) != v24 || (_QWORD *)*v23 != v24 )
          __fastfail(3u);
        *v23 = v22;
        *(_QWORD *)(v22 + 8) = v23;
        ExFreePoolWithTag(v20, 0);
      }
      if ( NtfsStatusDebugFlags && v26 )
        NtfsStatusTraceAndDebugInternal(a1, v26, 1208189LL);
      v6 = v26;
      LOBYTE(v4) = v26 >= 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v26, 1u, v4);
      return v6;
    }
    if ( v30[1] == &v30[1] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 1208062LL);
      v26 = -1073741809;
      goto LABEL_69;
    }
    memset(v9, 0, *(unsigned int *)(v32 + 8));
    *(_QWORD *)v9 = 16LL;
    v9[2] = 16;
    *((_QWORD *)a2 + 7) = 16LL;
    for ( i = (PVOID *)v30[1]; ; i = (PVOID *)*i )
    {
      if ( i == &v30[1] )
      {
        if ( v5 )
          LODWORD(v5->SystemResourcesList.Flink) = 0;
        if ( v31 || (v19 = v9[2], (unsigned int)v19 > *(_DWORD *)(v32 + 8)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1208157LL);
          v26 = -2147483643;
          v19 = *(unsigned int *)(v32 + 8);
        }
        *((_QWORD *)a2 + 7) = v19;
        goto LABEL_69;
      }
      v17 = (*((unsigned __int16 *)i + 16) + 39) & 0xFFFFFFF8;
      ++v9[1];
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_3869668667_63043495_FeatureDescriptorDetails) )
      {
        if ( v31 )
          continue;
        if ( RtlULongAdd(v9[2], v17, v9 + 2) )
        {
          v18 = 1;
          v31 = 1;
        }
      }
      else
      {
        v9[2] += v17;
        v18 = v31;
      }
      if ( !v18 && v9[2] <= *(_DWORD *)(v32 + 8) )
      {
        if ( v5 )
          v5 = (struct _ERESOURCE *)((char *)v5 + LODWORD(v5->SystemResourcesList.Flink));
        else
          v5 = (struct _ERESOURCE *)((char *)v9 + *v9);
        v27[1] = v5;
        LODWORD(v5->SystemResourcesList.Flink) = v17;
        HIDWORD(v5->SystemResourcesList.Flink) = *((_DWORD *)i + 6);
        v5->SystemResourcesList.Blink = 0LL;
        v5->OwnerTable = (POWNER_ENTRY)i[2];
        memmove(&v5->ActiveCount, i[5], *((unsigned __int16 *)i + 16));
        *(&v5->ActiveCount + ((unsigned __int64)*((unsigned __int16 *)i + 16) >> 1)) = 0;
      }
    }
  }
  v6 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1207965LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v7 = 1207966LL;
    goto LABEL_84;
  }
  return v6;
}
