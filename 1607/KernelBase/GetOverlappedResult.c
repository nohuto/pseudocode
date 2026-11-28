/*
 * XREFs of GetOverlappedResult @ 0x180030750
 * Callers:
 *     BasepCopyFileExW @ 0x1800499F0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 *     BasepDisableLocalFileBuffering @ 0x1800774CC (BasepDisableLocalFileBuffering.c)
 *     BasepCheckCopyChunkFile @ 0x18009BB84 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18009C648 (BasepCsvCheckCopyChunkFile.c)
 *     BasepRemotePrefetchSource @ 0x18009D230 (BasepRemotePrefetchSource.c)
 *     BasepWriteRestartState @ 0x18009D51C (BasepWriteRestartState.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180026C90 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall GetOverlappedResult(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        BOOL bWait)
{
  int v4; // r9d
  DWORD v7; // ebp
  unsigned __int64 v8; // r14
  BOOL v9; // ebx
  void (__fastcall *v10)(int *); // rax
  void *hEvent; // r14
  ULONG v13; // ecx
  DWORD v14; // eax
  signed __int32 v15[14]; // [rsp+0h] [rbp-38h] BYREF
  int v16; // [rsp+58h] [rbp+20h] BYREF

  v4 = -bWait;
  v7 = -(v4 != 0);
  v8 = (unsigned __int64)hFile | 1;
  v9 = 0;
  if ( v4 )
  {
    v16 = 1;
    v10 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
    if ( v10 )
      v10(&v16);
    hEvent = (void *)(v8 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( !v16 && lpOverlapped->Internal != 259 )
      goto LABEL_8;
    if ( lpOverlapped->Internal != 259 )
      v7 = 100;
    if ( lpOverlapped->hEvent )
      hEvent = lpOverlapped->hEvent;
    v14 = WaitForSingleObjectEx(hEvent, v7, 0);
    if ( !v14 || v14 == 258 )
      goto LABEL_8;
    if ( v14 != 192 )
      return v9;
    v13 = v14;
LABEL_12:
    RtlSetLastWin32Error(v13);
    return v9;
  }
  if ( LODWORD(lpOverlapped->Internal) == 259 )
  {
    v13 = 996;
    goto LABEL_12;
  }
  _InterlockedOr(v15, 0);
LABEL_8:
  *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
  if ( SLODWORD(lpOverlapped->Internal) >= 0 )
    return 1;
  BaseSetLastNTError(lpOverlapped->Internal);
  return v9;
}
