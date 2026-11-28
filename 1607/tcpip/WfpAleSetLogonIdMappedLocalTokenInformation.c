/*
 * XREFs of WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0076738
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C007630C (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C006C120 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleCaptureTokenIdByHandle @ 0x1C00767E4 (WfpAleCaptureTokenIdByHandle.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 */

__int64 __fastcall WfpAleSetLogonIdMappedLocalTokenInformation(PKSPIN_LOCK SpinLock, HANDLE TokenHandle)
{
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+78h] [rbp+10h] BYREF
  char *v8; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int8 v9; // [rsp+88h] [rbp+20h] BYREF

  v8 = 0LL;
  LOBYTE(v7) = 1;
  v4 = WfpAleCaptureTokenIdByHandle(TokenHandle);
  if ( !v4 )
  {
    v4 = WfpAleAcquireTokenInformationFromToken(0LL, TokenHandle, &v9, &v8, &v7);
    if ( !v4 )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      SpinLock[57] = (KSPIN_LOCK)v8;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  if ( TokenHandle && (_BYTE)v7 )
    ObCloseHandle(TokenHandle, 0);
  if ( v4 )
    WfpReportError(v4, "WfpAleSetLogonIdMappedLocalTokenInformation");
  return v4;
}
