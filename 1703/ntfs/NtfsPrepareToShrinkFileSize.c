/*
 * XREFs of NtfsPrepareToShrinkFileSize @ 0x1C00A2A6C
 * Callers:
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 */

__int64 NtfsPrepareToShrinkFileSize(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rcx
  unsigned __int32 v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rcx
  _BYTE v13[24]; // [rsp+40h] [rbp-18h] BYREF
  char v14; // [rsp+70h] [rbp+18h] BYREF
  LARGE_INTEGER NewFileSize; // [rsp+78h] [rbp+20h] BYREF
  va_list NewFileSizea; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(NewFileSizea, a3);
  NewFileSize.QuadPart = va_arg(va1, _QWORD);
  if ( *(_DWORD *)(a3 + 200) )
  {
    v10 = -1073740747;
    if ( NtfsStatusDebugFlags )
    {
      v11 = 994876LL;
LABEL_18:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    }
    return v10;
  }
  if ( !MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(a2 + 40), (PLARGE_INTEGER)NewFileSizea)
    || (v6 = *(_QWORD *)(a3 + 512)) != 0
    && (*(_DWORD *)(a1 + 396) & 0x80008) == 0
    && (v12 = *(_QWORD *)(v6 + 112)) != 0
    && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v12 + 16LL), (PLARGE_INTEGER)NewFileSizea) )
  {
    v10 = -1073741245;
    if ( NtfsStatusDebugFlags )
    {
      v11 = 994912LL;
      goto LABEL_18;
    }
    return v10;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) && NewFileSize.QuadPart % 4096 )
  {
    if ( !*(_QWORD *)(a3 + 264) )
      NtfsCreateInternalAttributeStream(a1, a3, 0, 0, (__int64)L"24", 0LL);
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168), v5);
    LOBYTE(v7) = *(_BYTE *)(a1 + 8);
    v8 = *(_QWORD *)(a3 + 264);
    NewFileSize.QuadPart &= 0xFFFFFFFFFFFFF000uLL;
    LOBYTE(v7) = v7 & 1;
    if ( !(unsigned __int8)CcCopyReadEx(v8, (LARGE_INTEGER *)NewFileSizea, 1LL, v7, &v14, v13, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 994958LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 994958LL);
    }
    NtfsAcquireExclusiveScbEx(a1, a3, 0);
  }
  return 0LL;
}
