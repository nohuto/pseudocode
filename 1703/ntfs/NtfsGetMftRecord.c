/*
 * XREFs of NtfsGetMftRecord @ 0x1C01B5678
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00418F4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsMapStream @ 0x1C00D9A00 (NtfsMapStream.c)
 */

__int64 __fastcall NtfsGetMftRecord(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int *v6; // r15
  unsigned int v7; // ecx
  __int64 v8; // rbx
  __int64 v9; // r14
  __int64 v10; // rax
  ULONG *v11; // r8
  ULONG v12; // r12d
  int v13; // ebx
  unsigned int v14; // eax
  PVOID v15; // rdx
  LARGE_INTEGER v16; // r8
  __int64 v17; // rdx
  ULONG v18; // ebx
  int i; // edx
  __int64 v20; // rbx
  __int64 v21; // r9
  unsigned __int32 v23; // ebx
  __int64 v24; // r8
  PVOID Bcb; // [rsp+48h] [rbp-D0h] BYREF
  PVOID v26; // [rsp+50h] [rbp-C8h] BYREF
  int v27; // [rsp+58h] [rbp-C0h]
  __int64 v28; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-B0h] BYREF
  int v30; // [rsp+70h] [rbp-A8h]
  void *Src; // [rsp+78h] [rbp-A0h] BYREF
  unsigned int v32; // [rsp+80h] [rbp-98h]
  ULONG *v33; // [rsp+88h] [rbp-90h]
  unsigned int *v34; // [rsp+90h] [rbp-88h]
  __int64 *v35; // [rsp+A0h] [rbp-78h]
  PULONG BitMapBuffer; // [rsp+A8h] [rbp-70h] BYREF
  char v37[8]; // [rsp+B0h] [rbp-68h] BYREF
  _QWORD v38[2]; // [rsp+B8h] [rbp-60h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+C8h] [rbp-50h] BYREF
  unsigned int v40; // [rsp+130h] [rbp+18h]
  unsigned __int32 v41; // [rsp+138h] [rbp+20h]

  v26 = 0LL;
  Bcb = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 1197161LL);
  v4 = *((_QWORD *)a2 + 23);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v29, v38, (__int64)v37, (__int64)&v28, 1);
  if ( !v28 || (*(_WORD *)(v28 + 104) & 0x200) == 0 )
  {
    v23 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1197174LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v23;
    v24 = 1197175LL;
    goto LABEL_51;
  }
  v6 = (unsigned int *)*((_QWORD *)a2 + 3);
  v7 = *(_DWORD *)(v4 + 8);
  v34 = v6;
  if ( *(_DWORD *)(v4 + 16) < 8u || v7 < 0x10 )
  {
    v23 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1197195LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v23;
    v24 = 1197196LL;
LABEL_51:
    NtfsStatusTraceAndDebugInternal(0LL, v23, v24);
    return v23;
  }
  v40 = v7 - 12;
  v8 = *v6;
  LODWORD(v28) = v8;
  v27 = v8;
  *(_DWORD *)(a1 + 8) |= 1u;
  v9 = v29;
  NtfsAcquireSharedVcb(a1, v29, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 1197226LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1197226LL);
  }
  v35 = (__int64 *)(v9 + 48);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL), *(_QWORD *)(v9 + 48), 0);
  v10 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 40LL);
  v11 = (ULONG *)(v9 + 352);
  v33 = (ULONG *)(v9 + 352);
  if ( v8 >= v10 / *(unsigned int *)(v9 + 352) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1197240LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1197240LL);
  }
  v6[2] = *(_DWORD *)(v9 + 352);
  v12 = *v11;
  if ( v40 < *v11 )
  {
    v13 = -2147483643;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1197257LL);
      v11 = v33;
    }
    v9 = v29;
    v14 = v27;
    v12 = v40;
  }
  else
  {
    v13 = 0;
    v14 = v28;
  }
  v41 = v13;
  LODWORD(v33) = v13;
  if ( v14 )
  {
    v15 = Bcb;
    while ( v14 )
    {
      v27 = v14 & 0x7FFF;
      v30 = v27;
      LODWORD(v28) = v14 - v27;
      v32 = v14 - v27;
      v16.QuadPart = (v14 >> 3) & 0x1FFFF000;
      v38[1] = v16.QuadPart;
      v17 = *(_QWORD *)(v9 + 200);
      v18 = *(_DWORD *)(v17 + 40) - v16.LowPart;
      if ( v18 > 0x1000 )
        v18 = 4096;
      NtfsMapStream(a1, v17, v16, v18, &Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v18);
      for ( i = v27; i >= 0; v30 = i )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)i) )
        {
          v20 = i + (int)v28;
          NtfsMapStream(
            a1,
            *(_QWORD *)(v9 + 48),
            (LARGE_INTEGER)(v20 << *(_DWORD *)(v9 + 484)),
            *(_DWORD *)(v9 + 352),
            &v26,
            &Src);
          memmove(v6 + 3, Src, v12);
          *(_QWORD *)v6 = v20;
          goto LABEL_22;
        }
        --i;
      }
      v15 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v15 = 0LL;
        Bcb = 0LL;
      }
      v14 = v28 - 1;
    }
  }
  else
  {
    NtfsMapStream(a1, *v35, 0LL, *v11, &v26, &Src);
    memmove(v6 + 3, Src, v12);
    *(_QWORD *)v6 = 0LL;
LABEL_22:
    v15 = Bcb;
  }
  *((_QWORD *)a2 + 7) = v12 + 12;
  if ( v15 )
  {
    CcUnpinData(v15);
    Bcb = 0LL;
  }
  if ( v26 )
  {
    CcUnpinData(v26);
    v26 = 0LL;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL), (__int64)v11);
  ExReleaseResourceLite((PERESOURCE)(v9 + 2232));
  if ( NtfsStatusDebugFlags && v41 )
    NtfsStatusTraceAndDebugInternal(a1, v41, 1197413LL);
  LOBYTE(v21) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v41, v21, (int)v33 >= 0);
  return v41;
}
