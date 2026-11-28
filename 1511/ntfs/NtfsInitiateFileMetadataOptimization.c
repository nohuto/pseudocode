/*
 * XREFs of NtfsInitiateFileMetadataOptimization @ 0x1C019D064
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C00447BC (NtfsInitializeIrpContextExtension.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C0180CE8 (NtfsIsFrsConsolidationAllowedOnFile.c)
 */

__int64 __fastcall NtfsInitiateFileMetadataOptimization(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r9
  int v6; // ebx
  bool v7; // zf
  __int64 v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int32 v11; // esi
  int v12; // r8d
  __int64 v13; // rcx
  NTSTATUS v14; // eax
  __int64 v15; // r9
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+88h] [rbp+10h] BYREF
  __int64 v19; // [rsp+90h] [rbp+18h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
         (__int64)&v17,
         &v20,
         (__int64)&v18,
         (__int64)&v19,
         1);
  v6 = 0;
  if ( v4 == 2 )
  {
    v7 = *(_DWORD *)(v18 + 240) == 128;
LABEL_5:
    if ( !v7 )
      goto LABEL_32;
    goto LABEL_8;
  }
  if ( v4 != 3 )
  {
    v7 = v4 == 6;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(v18 + 240) != 160 )
    goto LABEL_32;
LABEL_8:
  if ( v4 == 6 && *(_DWORD *)(v18 + 240) != 160
    || !v19
    || (*(_WORD *)(v19 + 104) & 0x300) == 0
    || (v8 = v20, (*(_DWORD *)(v20 + 16) & 2) != 0) && (*(_DWORD *)(v19 + 8) & 0x1000) == 0 )
  {
LABEL_32:
    v11 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1225421);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = 1225422;
      goto LABEL_36;
    }
    return v11;
  }
  if ( !NtfsIsFrsConsolidationAllowedOnFile((unsigned int *)(v20 + 8)) )
  {
    v11 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1225427);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v10, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = 1225428;
LABEL_36:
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
    if ( (_BYTE)NtfsStatusDebugFlags && v14 )
      NtfsStatusTraceAndDebugInternal(a1, v14, 1225455);
    LOBYTE(v15) = 1;
    LOBYTE(v6) = (v11 & 0x80000000) == 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v11, v15, v6);
    return v11;
  }
  if ( (*(_DWORD *)(v8 + 16) & 0xC) == 0 )
  {
    *(_QWORD *)v13 = *(_QWORD *)(v8 + 8);
    goto LABEL_28;
  }
  v11 = -1073741397;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741397, 1225446);
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741397, v10, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v12 = 1225447;
    goto LABEL_36;
  }
  return v11;
}
