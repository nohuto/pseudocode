/*
 * XREFs of GetOverlappedResult @ 0x180019FA0
 * Callers:
 *     BasepDisableLocalFileBuffering @ 0x18004476C (BasepDisableLocalFileBuffering.c)
 *     BasepCopyFileExW @ 0x180047EE0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180049F14 (BaseCopyStream.c)
 *     BasepRemotePrefetchSource @ 0x1800770AC (BasepRemotePrefetchSource.c)
 *     BasepCheckCopyChunkFile @ 0x18009CDC8 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18009D528 (BasepCsvCheckCopyChunkFile.c)
 *     BasepWriteRestartState @ 0x18009E260 (BasepWriteRestartState.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x18001AA50 (WaitForSingleObjectEx.c)
 *     GetOverlappedResult_Win7 @ 0x18001ABB0 (GetOverlappedResult_Win7.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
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
  void (__fastcall *v10)(int *); // r15
  void *hEvent; // r14
  DWORD v12; // eax
  ULONG v14; // ecx
  signed __int32 v15[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v16; // [rsp+20h] [rbp-18h]
  __int64 v17; // [rsp+28h] [rbp-10h]
  int v18; // [rsp+58h] [rbp+20h] BYREF

  v4 = -bWait;
  v7 = -(v4 != 0);
  v8 = (unsigned __int64)hFile | 1;
  v9 = 0;
  if ( v4 )
  {
    v18 = 1;
    v10 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL, v16, v17);
    if ( v10 )
    {
      if ( (char *)v10 == (char *)GetOverlappedResult_Win7 )
        GetOverlappedResult_Win7(&v18);
      else
        v10(&v18);
    }
    hEvent = (void *)(v8 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( !v18 && lpOverlapped->Internal != 259 )
      goto LABEL_13;
    if ( lpOverlapped->Internal != 259 )
      v7 = 100;
    if ( lpOverlapped->hEvent )
      hEvent = lpOverlapped->hEvent;
    v12 = WaitForSingleObjectEx(hEvent, v7, 0);
    if ( !v12 || v12 == 258 )
      goto LABEL_13;
    if ( v12 != 192 )
      return v9;
    v14 = v12;
LABEL_17:
    RtlSetLastWin32Error(v14);
    return v9;
  }
  if ( LODWORD(lpOverlapped->Internal) == 259 )
  {
    v14 = 996;
    goto LABEL_17;
  }
  _InterlockedOr(v15, 0);
LABEL_13:
  *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
  if ( SLODWORD(lpOverlapped->Internal) >= 0 )
    return 1;
  BaseSetLastNTError(LODWORD(lpOverlapped->Internal));
  return v9;
}
