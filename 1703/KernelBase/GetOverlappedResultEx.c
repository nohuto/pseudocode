/*
 * XREFs of GetOverlappedResultEx @ 0x18003F310
 * Callers:
 *     GetOverlappedResult @ 0x18003F2E0 (GetOverlappedResult.c)
 *     BasepCopyFileExW @ 0x18004D960 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 *     BasepRemotePrefetchSource @ 0x180083828 (BasepRemotePrefetchSource.c)
 *     BasepDisableLocalFileBuffering @ 0x1800839A8 (BasepDisableLocalFileBuffering.c)
 *     BasepCheckCopyChunkFile @ 0x1800AD304 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800ADA68 (BasepCsvCheckCopyChunkFile.c)
 *     BasepWriteRestartState @ 0x1800AEB44 (BasepWriteRestartState.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180038240 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     GetOverlappedResult_Win7 @ 0x1800743B0 (GetOverlappedResult_Win7.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall GetOverlappedResultEx(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  DWORD v5; // esi
  unsigned __int64 hEvent; // rbp
  int v9; // r14d
  void (__fastcall *v10)(int *); // rax
  ULONG v12; // ecx
  DWORD v13; // eax
  signed __int32 v14[14]; // [rsp+0h] [rbp-38h] BYREF
  int v15; // [rsp+58h] [rbp+20h] BYREF

  v5 = dwMilliseconds;
  hEvent = (unsigned __int64)hFile;
  if ( dwMilliseconds )
  {
    v9 = 1;
    v15 = 1;
    if ( ((unsigned __int8)hFile & 1) == 0 )
      goto LABEL_31;
    v10 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
    if ( v10 )
    {
      if ( (char *)v10 == (char *)GetOverlappedResult_Win7 )
        GetOverlappedResult_Win7(&v15);
      else
        v10(&v15);
    }
    hEvent &= ~1uLL;
    v9 = 0;
    if ( v15 || lpOverlapped->Internal == 259 )
    {
LABEL_31:
      if ( lpOverlapped->Internal != 259 && !v9 )
        v5 = 100;
      if ( lpOverlapped->hEvent )
        hEvent = (unsigned __int64)lpOverlapped->hEvent;
      v13 = WaitForSingleObjectEx((HANDLE)hEvent, v5, bAlertable);
      if ( v13 )
      {
        if ( v13 != 258 )
        {
          if ( v13 != 192 )
            return 0;
          goto LABEL_28;
        }
        if ( v9 )
        {
LABEL_28:
          v12 = v13;
          goto LABEL_13;
        }
      }
    }
  }
  else
  {
    if ( LODWORD(lpOverlapped->Internal) == 259 )
    {
      v12 = 996;
LABEL_13:
      RtlSetLastWin32Error(v12);
      return 0;
    }
    _InterlockedOr(v14, 0);
  }
  *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
  if ( SLODWORD(lpOverlapped->Internal) >= 0 )
    return 1;
  BaseSetLastNTError(lpOverlapped->Internal);
  return 0;
}
