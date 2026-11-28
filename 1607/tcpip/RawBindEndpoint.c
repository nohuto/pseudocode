/*
 * XREFs of RawBindEndpoint @ 0x1C0080D00
 * Callers:
 *     RawActivateEndpoint @ 0x1C0080C54 (RawActivateEndpoint.c)
 *     RawIoControlEndpoint @ 0x1C008271C (RawIoControlEndpoint.c)
 * Callees:
 *     RawBindEndpointWorkQueueRoutine @ 0x1C0080DD0 (RawBindEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall RawBindEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int64 v8; // rax
  __int128 v9; // xmm0
  ULONGLONG v11; // rax
  _OSVERSIONINFOEXW VersionInfo; // [rsp+20h] [rbp-138h] BYREF

  if ( *(_DWORD *)(a1 + 64) == 6 )
  {
    memset(&VersionInfo.dwMajorVersion, 0, 0x118uLL);
    VersionInfo.dwOSVersionInfoSize = 156;
    VersionInfo.wProductType = 1;
    v11 = VerSetConditionMask(0LL, 0x80u, 1u);
    if ( RtlVerifyVersionInfo(&VersionInfo, 0x80u, v11) != -1073741735 )
      return 3221225485LL;
  }
  v8 = FsbAllocate(RawEndpointWorkQueueContextPool, a2);
  if ( !v8 )
    return 3221225495LL;
  *(_QWORD *)(v8 + 8) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *(_QWORD *)(v8 + 16) = a2;
  *(_QWORD *)(v8 + 24) = a3;
  v9 = *a4;
  if ( (unsigned __int16)*a4 == 2 )
  {
    *(_OWORD *)(v8 + 52) = v9;
  }
  else
  {
    *(_OWORD *)(v8 + 52) = v9;
    *(_QWORD *)(v8 + 68) = *((_QWORD *)a4 + 2);
    *(_DWORD *)(v8 + 76) = *((_DWORD *)a4 + 6);
  }
  *(_BYTE *)(v8 + 80) = 0;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&RawBindEndpointWorkQueue, v8);
  }
  else
  {
    *(_QWORD *)v8 = 0LL;
    RawBindEndpointWorkQueueRoutine(v8);
  }
  return 259LL;
}
