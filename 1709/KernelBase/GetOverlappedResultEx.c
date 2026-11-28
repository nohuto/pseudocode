/*
 * XREFs of GetOverlappedResultEx @ 0x180015400
 * Callers:
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x180062D00 (BasepCopyFileExW.c)
 *     BasepRemotePrefetchSource @ 0x180081C04 (BasepRemotePrefetchSource.c)
 *     BasepDisableLocalFileBuffering @ 0x180081D88 (BasepDisableLocalFileBuffering.c)
 *     BasepCheckCopyChunkFile @ 0x1800AEDD8 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800AF818 (BasepCsvCheckCopyChunkFile.c)
 *     BasepWriteRestartState @ 0x1800B0938 (BasepWriteRestartState.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180013B20 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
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
  __int64 Internal_low; // rcx
  DWORD v13; // eax
  ULONG v14; // ecx
  signed __int32 v15[14]; // [rsp+0h] [rbp-38h] BYREF
  int v16; // [rsp+58h] [rbp+20h] BYREF

  v5 = dwMilliseconds;
  hEvent = (unsigned __int64)hFile;
  if ( !dwMilliseconds )
  {
    if ( LODWORD(lpOverlapped->Internal) == 259 )
    {
      v14 = 996;
      goto LABEL_27;
    }
    _InterlockedOr(v15, 0);
    goto LABEL_7;
  }
  v9 = 1;
  v16 = 1;
  if ( ((unsigned __int8)hFile & 1) != 0 )
  {
    v10 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
    if ( v10 )
      v10(&v16);
    hEvent &= ~1uLL;
    v9 = 0;
    if ( !v16 && lpOverlapped->Internal != 259 )
      goto LABEL_7;
  }
  if ( lpOverlapped->Internal != 259 && !v9 )
    v5 = 100;
  if ( lpOverlapped->hEvent )
    hEvent = (unsigned __int64)lpOverlapped->hEvent;
  v13 = WaitForSingleObjectEx((HANDLE)hEvent, v5, bAlertable);
  switch ( v13 )
  {
    case 0u:
LABEL_7:
      *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
      Internal_low = LODWORD(lpOverlapped->Internal);
      if ( (int)Internal_low >= 0 )
        return 1;
      BaseSetLastNTError(Internal_low);
      return 0;
    case 0x102u:
      if ( v9 )
        goto LABEL_25;
      goto LABEL_7;
    case 0xC0u:
LABEL_25:
      v14 = v13;
LABEL_27:
      RtlSetLastWin32Error(v14);
      break;
  }
  return 0;
}
