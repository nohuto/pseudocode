/*
 * XREFs of NtfsProcessTreeForRename @ 0x1C00EF470
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C00EF4CC (NtfsCheckScbForLinkRemoval.c)
 */

__int64 __fastcall NtfsProcessTreeForRename(PVOID Context, _IRP *Irp, int a3, char a4, CLFS_LSN *a5)
{
  unsigned __int32 v7; // ebx
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+20h] BYREF

  LOBYTE(v12) = a4;
  v7 = NtfsCheckScbForLinkRemoval((int)Context, a3, 0, (int)&v11, (__int64)&v12, a5);
  if ( v7 == 259 )
  {
    v9 = *((_QWORD *)Irp + 7);
    if ( v9 && v12 >= v9 )
    {
      v7 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 999066);
    }
    else
    {
      v10 = v11;
      *((_QWORD *)Irp + 7) = v12;
      v7 = FsRtlCheckOplock(
             (POPLOCK)(v10 + 88),
             Irp,
             Context,
             NtfsOplockComplete,
             (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
      if ( !v7 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 999091);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 999091LL);
      }
    }
  }
  return v7;
}
