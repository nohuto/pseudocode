/*
 * XREFs of NtfsInitiateFileMetadataOptimization @ 0x1C01C9400
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C004AD44 (NtfsInitializeIrpContextExtension.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01AAE2C (NtfsIsFrsConsolidationAllowedOnFile.c)
 */

__int64 __fastcall NtfsInitiateFileMetadataOptimization(__int64 a1, _IRP *a2)
{
  int v4; // eax
  __int64 v5; // r9
  int v6; // ebx
  bool v7; // zf
  __int64 v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // esi
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r9
  bool v16; // sf
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  __int64 v19; // [rsp+88h] [rbp+10h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF
  __int64 v21; // [rsp+98h] [rbp+20h] BYREF

  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
         (__int64)&v18,
         &v21,
         (__int64)&v19,
         (__int64)&v20,
         1);
  v6 = 0;
  if ( v4 == 2 )
  {
    v7 = *(_DWORD *)(v19 + 240) == 128;
LABEL_5:
    if ( !v7 )
      goto LABEL_33;
    goto LABEL_8;
  }
  if ( v4 != 3 )
  {
    v7 = v4 == 6;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(v19 + 240) != 160 )
    goto LABEL_33;
LABEL_8:
  if ( v4 == 6 && *(_DWORD *)(v19 + 240) != 160
    || !v20
    || (*(_WORD *)(v20 + 104) & 0x300) == 0
    || (v8 = v21, (*(_DWORD *)(v21 + 16) & 2) != 0) && (*(_DWORD *)(v20 + 8) & 0x1000) == 0 )
  {
LABEL_33:
    v11 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1227451LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = 1227452LL;
      goto LABEL_37;
    }
    return v11;
  }
  if ( !NtfsIsFrsConsolidationAllowedOnFile((unsigned int *)(v21 + 8)) )
  {
    v11 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1227457LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v10, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = 1227458LL;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
      return v11;
    }
    return v11;
  }
  if ( !*(_QWORD *)(a1 + 440) )
    NtfsInitializeIrpContextExtension(a1);
  v13 = *(_QWORD *)(a1 + 440);
  if ( *(_DWORD *)(v13 + 8) )
  {
LABEL_28:
    v14 = NtfsConsolidateAllFileRecords(a1, 0LL, v9);
    v11 = v14;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v16 = v14 < 0;
      if ( !v14 )
      {
LABEL_32:
        LOBYTE(v6) = !v16;
        LOBYTE(v15) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v11, v15, v6);
        return v11;
      }
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v14, 1227485LL);
    }
    v16 = (v11 & 0x80000000) != 0;
    goto LABEL_32;
  }
  if ( (*(_DWORD *)(v8 + 16) & 0xC) == 0 )
  {
    *(_QWORD *)v13 = *(_QWORD *)(v8 + 8);
    goto LABEL_28;
  }
  v11 = -1073741397;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225899LL, 1227476LL);
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741397, v10, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v12 = 1227477LL;
    goto LABEL_37;
  }
  return v11;
}
