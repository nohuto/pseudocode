/*
 * XREFs of NtfsGetMftRecord @ 0x1C019BEB0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003F3E0 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsMapStream @ 0x1C00B2A6C (NtfsMapStream.c)
 */

__int64 __fastcall NtfsGetMftRecord(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // r9
  unsigned int *v7; // r15
  unsigned int v8; // ecx
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rax
  ULONG *v12; // r8
  ULONG v13; // r12d
  PVOID v14; // rdx
  LARGE_INTEGER v15; // r8
  __int64 v16; // rdx
  ULONG v17; // ebx
  int i; // edx
  __int64 v19; // rbx
  __int64 v20; // r9
  unsigned __int32 v21; // ebx
  int v22; // r8d
  unsigned int v24; // [rsp+44h] [rbp-D4h]
  int v25; // [rsp+44h] [rbp-D4h]
  PVOID Bcb; // [rsp+48h] [rbp-D0h] BYREF
  PVOID v27; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-C0h] BYREF
  int v29; // [rsp+60h] [rbp-B8h]
  void *Src; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-A8h] BYREF
  int v32; // [rsp+78h] [rbp-A0h]
  unsigned int *v33; // [rsp+80h] [rbp-98h]
  PULONG BitMapBuffer; // [rsp+88h] [rbp-90h] BYREF
  __int64 *v35; // [rsp+98h] [rbp-80h]
  ULONG *v36; // [rsp+A0h] [rbp-78h]
  _BYTE v37[8]; // [rsp+B0h] [rbp-68h] BYREF
  LARGE_INTEGER v38; // [rsp+B8h] [rbp-60h]
  __int64 v39; // [rsp+C0h] [rbp-58h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+C8h] [rbp-50h] BYREF
  unsigned int v41; // [rsp+130h] [rbp+18h]
  NTSTATUS v42; // [rsp+138h] [rbp+20h]

  v4 = 0;
  v27 = 0LL;
  Bcb = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 1196462);
  v5 = a2[23];
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v28, &v39, (__int64)v37, (__int64)&v31, 1);
  if ( !v31 || (*(_WORD *)(v31 + 104) & 0x200) == 0 )
  {
    v21 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1196475);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v21;
    v22 = 1196476;
LABEL_51:
    NtfsStatusTraceAndDebugInternal(0LL, v21, v22);
    return v21;
  }
  v7 = (unsigned int *)a2[3];
  v8 = *(_DWORD *)(v5 + 8);
  v33 = v7;
  if ( *(_DWORD *)(v5 + 16) < 8u || v8 < 0x10 )
  {
    v21 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1196496);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v21;
    v22 = 1196497;
    goto LABEL_51;
  }
  v41 = v8 - 12;
  v9 = *v7;
  v24 = *v7;
  *(_DWORD *)(a1 + 8) |= 1u;
  v10 = v28;
  NtfsAcquireSharedVcb(a1, v28, 1);
  if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 1196527);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1196527LL);
  }
  v35 = (__int64 *)(v10 + 48);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 48) + 168LL), *(_QWORD *)(v10 + 48), 0);
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 48) + 40LL);
  v12 = (ULONG *)(v10 + 344);
  v36 = (ULONG *)(v10 + 344);
  if ( v9 >= v11 / *(unsigned int *)(v10 + 344) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1196541);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1196541LL);
  }
  v7[2] = *(_DWORD *)(v10 + 344);
  v13 = *v12;
  if ( v41 < *v12 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1196558);
      v12 = v36;
    }
    v42 = -2147483643;
    v10 = v28;
    LODWORD(v9) = v24;
    v13 = v41;
  }
  else
  {
    v42 = 0;
  }
  if ( (_DWORD)v9 )
  {
    v14 = Bcb;
    while ( (_DWORD)v9 )
    {
      LODWORD(v31) = v9 & 0x7FFF;
      v29 = v31;
      v25 = v9 - v31;
      v32 = v9 - v31;
      v15.QuadPart = ((unsigned int)v9 >> 3) & 0x1FFFF000;
      v38 = v15;
      v16 = *(_QWORD *)(v10 + 192);
      v17 = *(_DWORD *)(v16 + 40) - v15.LowPart;
      if ( v17 > 0x1000 )
        v17 = 4096;
      NtfsMapStream(a1, v16, v15, v17, &Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v17);
      for ( i = v31; i >= 0; v29 = i )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)i) )
        {
          v19 = i + v25;
          NtfsMapStream(
            a1,
            *(_QWORD *)(v10 + 48),
            (LARGE_INTEGER)(v19 << *(_DWORD *)(v10 + 476)),
            *(_DWORD *)(v10 + 344),
            &v27,
            &Src);
          memmove(v7 + 3, Src, v13);
          *(_QWORD *)v7 = v19;
          goto LABEL_22;
        }
        --i;
      }
      v14 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v14 = 0LL;
        Bcb = 0LL;
      }
      LODWORD(v9) = v25 - 1;
    }
  }
  else
  {
    NtfsMapStream(a1, *v35, 0LL, *v12, &v27, &Src);
    memmove(v7 + 3, Src, v13);
    *(_QWORD *)v7 = 0LL;
LABEL_22:
    v14 = Bcb;
  }
  a2[7] = v13 + 12;
  if ( v14 )
  {
    CcUnpinData(v14);
    Bcb = 0LL;
  }
  if ( v27 )
  {
    CcUnpinData(v27);
    v27 = 0LL;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 48) + 168LL));
  ExReleaseResourceLite((PERESOURCE)(v10 + 2176));
  if ( (_BYTE)NtfsStatusDebugFlags && v42 )
    NtfsStatusTraceAndDebugInternal(a1, v42, 1196714);
  v21 = v42;
  LOBYTE(v4) = v42 >= 0;
  LOBYTE(v20) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v42, v20, v4);
  return v21;
}
