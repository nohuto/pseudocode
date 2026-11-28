/*
 * XREFs of WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00043DC
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C0004024 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00046B0 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleCaptureTokenIdByHandle @ 0x1C0004FA4 (WfpAleCaptureTokenIdByHandle.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 */

__int64 __fastcall WfpAleSetLogonIdMappedLocalTokenInformation(PKSPIN_LOCK SpinLock, HANDLE a2)
{
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+78h] [rbp+10h] BYREF
  KSPIN_LOCK v8; // [rsp+80h] [rbp+18h]

  v8 = 0LL;
  LOBYTE(v7) = 1;
  v4 = WfpAleCaptureTokenIdByHandle(a2);
  if ( !v4 )
  {
    v4 = WfpAleAcquireTokenInformationFromToken(0LL, a2, (__int64)&v7);
    if ( !v4 )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      SpinLock[57] = v8;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  if ( a2 && (_BYTE)v7 )
    ObCloseHandle(a2, 0);
  if ( v4 )
    WfpReportError(v4, "WfpAleSetLogonIdMappedLocalTokenInformation");
  return v4;
}
