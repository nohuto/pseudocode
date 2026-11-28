/*
 * XREFs of NtfsWalkAndUpdateSecurityStream @ 0x1C01B4CB0
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1C01B3690 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     NtfsHashSecurityDescriptor @ 0x1C000F720 (NtfsHashSecurityDescriptor.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002761A (_local_unwind_0.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050090 (NtfsPostVcbIsCorrupt.c)
 *     NtfsMapStream @ 0x1C00E776C (NtfsMapStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsPutData @ 0x1C00E98EC (NtOfsPutData.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C01B4A74 (NtfsUpdateSecurityIndexes.c)
 */

__int64 __fastcall NtfsWalkAndUpdateSecurityStream(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r15
  __int64 v5; // r12
  PVOID v6; // r8
  PVOID v7; // rcx
  char v8; // r13
  __int64 v9; // rax
  signed __int64 v10; // rdi
  __int64 v11; // r10
  signed __int64 v12; // r9
  __int64 v13; // r9
  ULONG v14; // esi
  __int64 v15; // r15
  unsigned int v16; // r14d
  unsigned int v17; // eax
  SIZE_T v18; // r12
  unsigned int v19; // ecx
  _DWORD *v21; // r12
  __int64 v22; // r9
  __int64 v23; // [rsp+0h] [rbp-C8h] BYREF
  char v24; // [rsp+30h] [rbp-98h]
  signed __int32 updated; // [rsp+34h] [rbp-94h]
  void *Source1; // [rsp+38h] [rbp-90h] BYREF
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  PVOID v28; // [rsp+48h] [rbp-80h] BYREF
  int v29; // [rsp+50h] [rbp-78h]
  signed __int64 i; // [rsp+58h] [rbp-70h]
  void *v31; // [rsp+60h] [rbp-68h]
  void *Source2; // [rsp+68h] [rbp-60h] BYREF
  ULONG NumChanges; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v34; // [rsp+74h] [rbp-54h]
  unsigned __int64 v35; // [rsp+78h] [rbp-50h]
  __int64 *v36; // [rsp+80h] [rbp-48h]
  __int64 v37; // [rsp+88h] [rbp-40h]
  ULONG v40; // [rsp+E0h] [rbp+18h]

  v36 = &v23;
  v4 = a2;
  v5 = (__int64)a1;
  updated = 0;
  Source1 = 0LL;
  Source2 = 0LL;
  v6 = 0LL;
  Bcb = 0LL;
  v7 = 0LL;
  v28 = 0LL;
  v35 = 0LL;
  v31 = *(void **)(a3 + 48);
  v8 = 0;
  v9 = *(_QWORD *)(a3 + 8);
  if ( *(_DWORD *)(v9 + 4) == 0x20000 )
  {
    v10 = *(_QWORD *)(v9 + 8);
    v35 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL) = v10;
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 24LL) = 0LL;
    *(_DWORD *)(a3 + 24) = 32;
    v6 = Bcb;
    v7 = v28;
  }
  else
  {
    v10 = 0LL;
  }
  for ( i = v10; ; i = v10 )
  {
LABEL_5:
    v11 = *(_QWORD *)(v4 + 104);
    v12 = *(_QWORD *)(v11 + 32);
    if ( v10 >= v12 )
      goto LABEL_72;
    if ( v10 % 0x80000 < 0x40000 )
      break;
    v10 = (v10 & 0xFFFFFFFFFFFC0000uLL) + 0x40000;
  }
  v13 = v12 - v10;
  if ( v13 > 0x80000 )
  {
    v14 = 0x40000 - v10 % 0x40000;
    goto LABEL_12;
  }
  if ( v13 > 0x40000 )
  {
    v14 = *(_DWORD *)(v11 + 32) - v10 - 0x40000;
LABEL_12:
    v40 = v14;
    NtfsMapStream(v5, v11, (LARGE_INTEGER)v10, v14, &Bcb, &Source1);
    NtfsMapStream(v5, *(_QWORD *)(v4 + 104), (LARGE_INTEGER)(v10 + 0x40000), v14, &v28, &Source2);
    v15 = 0LL;
    v29 = 0;
    while ( 1 )
    {
      if ( (unsigned int)v15 >= v14 )
        goto LABEL_66;
      v37 = (unsigned int)v15;
      if ( v15 + 20 > (unsigned __int64)v14 || !*((_DWORD *)Source1 + 4) )
        goto LABEL_66;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_3901988153_62618148_FeatureDescriptorDetails)
        && *((_DWORD *)Source1 + 4) > v14 - (unsigned int)v15 )
      {
        goto LABEL_61;
      }
      v16 = (*((_DWORD *)Source1 + 4) + 15) & 0xFFFFFFF0;
      if ( !*((_DWORD *)Source1 + 1) )
      {
        ++*(_QWORD *)(a3 + 80);
        goto LABEL_54;
      }
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_3901988153_62618148_FeatureDescriptorDetails) )
      {
        if ( *((_DWORD *)Source1 + 4) < 0x14u )
          goto LABEL_61;
      }
      else
      {
        v17 = *((_DWORD *)Source1 + 4);
        if ( v17 < 0x14 || (unsigned int)v15 + v17 > v14 )
          goto LABEL_61;
      }
      v18 = *((unsigned int *)Source1 + 4);
      if ( RtlCompareMemory(Source1, Source2, v18) != v18 )
      {
        v5 = (__int64)a1;
LABEL_61:
        v4 = a2;
        NtfsPostVcbIsCorrupt(
          v5,
          3221225888LL,
          (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL) + 8LL),
          *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL),
          0x20001F1DF0LL);
        if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 || !*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A0, 2039295LL);
          local_unwind_0();
          return 3221225888LL;
        }
LABEL_67:
        v6 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v6 = 0LL;
          Bcb = 0LL;
        }
        v7 = v28;
        if ( v28 )
        {
          CcUnpinData(v28);
          v7 = 0LL;
          v28 = 0LL;
          v6 = Bcb;
        }
        v10 = (v10 & 0xFFFFFFFFFFFC0000uLL) + 0x80000;
        i = v10;
        goto LABEL_5;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) == 0x20000 )
      {
        v19 = v16 + *(_DWORD *)(a3 + 24);
        if ( v19 > *(_DWORD *)(a3 + 4) )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
          {
            *(_DWORD *)(a3 + 24) = v19;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 2039118LL);
            updated = -2147483643;
            v10 = i;
          }
          v8 = 1;
          v24 = 1;
          v5 = (__int64)a1;
LABEL_66:
          v4 = a2;
          goto LABEL_67;
        }
      }
      v34 = v18 - 20;
      if ( !SeValidSecurityDescriptor(v18 - 20, (char *)Source1 + 20) )
        break;
      if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 1 )
      {
        v5 = (__int64)a1;
        if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 )
          goto LABEL_54;
LABEL_42:
        memmove((void *)(*(_QWORD *)(a3 + 16) + *(unsigned int *)(a3 + 24)), Source1, *((unsigned int *)Source1 + 4));
        memset(
          (void *)(*(_QWORD *)(a3 + 16) + (unsigned int)(*(_DWORD *)(a3 + 24) + *((_DWORD *)Source1 + 4))),
          0,
          v16 - *((_DWORD *)Source1 + 4));
        *(_DWORD *)(a3 + 24) += v16;
        *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL) = v10 + v16 + v37;
        ++*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a3 + 16) + 24LL) += v16;
        if ( v35 && *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) >= v35 )
        {
          v8 = 1;
          v24 = 1;
        }
        goto LABEL_54;
      }
      if ( *((_DWORD *)Source1 + 4) > *(_DWORD *)(a3 + 56)
        || (v21 = v31,
            memmove(v31, Source1, *((unsigned int *)Source1 + 4)),
            updated = RtlReplaceSidInSd(v21 + 5, *(PSID *)(a3 + 32), *(PSID *)(a3 + 40), &NumChanges),
            updated < 0) )
      {
        ++*(_QWORD *)(a3 + 72);
LABEL_53:
        v5 = (__int64)a1;
        goto LABEL_54;
      }
      if ( !NumChanges )
        goto LABEL_53;
      *v21 = NtfsHashSecurityDescriptor(v21 + 5, v34);
      v22 = (__int64)v21;
      v5 = (__int64)a1;
      updated = NtfsUpdateSecurityIndexes(a1, a2, (__int64)Source1, v22);
      if ( updated < 0 )
      {
LABEL_50:
        ++*(_QWORD *)(a3 + 72);
        goto LABEL_54;
      }
      NtOfsPutData((__int64)a1, *(_QWORD *)(a2 + 104), *((_QWORD *)v31 + 1), *((_DWORD *)v31 + 4), (char *)v31);
      NtOfsPutData(
        (__int64)a1,
        *(_QWORD *)(a2 + 104),
        *((_QWORD *)v31 + 1) + 0x40000LL,
        *((_DWORD *)v31 + 4),
        (char *)v31);
      ++*(_QWORD *)(a3 + 64);
      if ( *(_QWORD *)(a3 + 64) == 5 * (*(_QWORD *)(a3 + 64) / 5uLL) )
        NtfsCheckpointCurrentTransaction((__int64)a1);
LABEL_54:
      ++*(_QWORD *)(a3 + 88);
      if ( v8 )
      {
        if ( NtfsStatusDebugFlags )
        {
          if ( updated )
            NtfsStatusTraceAndDebugInternal(0LL, updated, 2039403LL);
        }
        local_unwind_0();
        return (unsigned int)updated;
      }
      v15 = v16 + (unsigned int)v15;
      v29 = v15;
      Source1 = (char *)Source1 + v16;
      Source2 = (char *)Source2 + v16;
      updated = 0;
    }
    v5 = (__int64)a1;
    NtfsPostVcbIsCorrupt(
      (__int64)a1,
      3221225593LL,
      (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL),
      0x21001F1E0CLL);
    if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 )
      goto LABEL_50;
    if ( *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
    {
      local_unwind_0();
      return 0LL;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000079, 2039333LL);
    updated = -1073741703;
    v8 = 1;
    v24 = 1;
    v10 = i;
    v14 = v40;
    LODWORD(v15) = v29;
    goto LABEL_42;
  }
LABEL_72:
  if ( v6 )
  {
    CcUnpinData(v6);
    Bcb = 0LL;
    v7 = v28;
  }
  if ( v7 )
  {
    CcUnpinData(v7);
    v28 = 0LL;
  }
  if ( NtfsStatusDebugFlags && updated )
    NtfsStatusTraceAndDebugInternal(0LL, updated, 2039443LL);
  return (unsigned int)updated;
}
