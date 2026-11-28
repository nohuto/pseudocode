/*
 * XREFs of NtfsProcessTreeForRename @ 0x1C015C590
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C015C5F4 (NtfsCheckScbForLinkRemoval.c)
 */

__int64 __fastcall NtfsProcessTreeForRename(PVOID Context, _IRP *Irp, __int64 a3, char a4, CLFS_LSN *a5)
{
  unsigned __int32 v7; // ebx
  unsigned __int64 v9; // rcx
  __int64 v10; // [rsp+30h] [rbp-18h]
  unsigned int v11; // [rsp+68h] [rbp+20h] BYREF

  LOBYTE(v11) = a4;
  v7 = NtfsCheckScbForLinkRemoval((int)Context, (__int64)&v11, a5);
  if ( v7 == 259 )
  {
    v9 = *((_QWORD *)Irp + 7);
    if ( v9 && v11 >= v9 )
    {
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 999674LL);
    }
    else
    {
      *((_QWORD *)Irp + 7) = v11;
      v7 = FsRtlCheckOplock(
             (POPLOCK)(v10 + 88),
             Irp,
             Context,
             NtfsOplockComplete,
             (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
      if ( !v7 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000D8, 999699LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 999699LL);
      }
    }
  }
  return v7;
}
