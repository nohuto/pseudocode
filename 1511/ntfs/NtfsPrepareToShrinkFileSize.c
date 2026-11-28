/*
 * XREFs of NtfsPrepareToShrinkFileSize @ 0x1C00FFC9C
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 */

__int64 NtfsPrepareToShrinkFileSize(__int64 a1, __int64 a2, __int64 *a3, ...)
{
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v9; // rcx
  _BYTE v10[24]; // [rsp+40h] [rbp-18h] BYREF
  char v11; // [rsp+68h] [rbp+10h] BYREF
  LARGE_INTEGER NewFileSize; // [rsp+78h] [rbp+20h] BYREF
  va_list NewFileSizea; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(NewFileSizea, a3);
  NewFileSize.QuadPart = va_arg(va1, _QWORD);
  if ( MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(a2 + 40), (PLARGE_INTEGER)NewFileSizea)
    && ((v5 = a3[64]) == 0
     || (*(_DWORD *)(a1 + 396) & 0x80008) != 0
     || (v9 = *(_QWORD *)(v5 + 112)) == 0
     || MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v9 + 16LL), (PLARGE_INTEGER)NewFileSizea)) )
  {
    if ( *(_QWORD *)(a3[34] + 16) && NewFileSize.QuadPart % 4096 )
    {
      if ( !a3[33] )
        NtfsCreateInternalAttributeStream(a1, (__int64)a3, 0, 0, (__int64)L"24", 0LL);
      NtfsReleaseFcb(a1, a3[21]);
      LOBYTE(v6) = *(_BYTE *)(a1 + 8);
      v7 = a3[33];
      NewFileSize.QuadPart &= 0xFFFFFFFFFFFFF000uLL;
      LOBYTE(v6) = v6 & 1;
      if ( !(unsigned __int8)CcCopyReadEx(v7, (LARGE_INTEGER *)NewFileSizea, 1LL, v6, &v11, v10, 0LL) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 994491);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 994491LL);
      }
      NtfsAcquireExclusiveScbEx(a1, (__int64)a3, 0);
    }
    return 0LL;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741245, 994445);
    return 3221226051LL;
  }
}
