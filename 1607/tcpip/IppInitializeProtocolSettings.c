/*
 * XREFs of IppInitializeProtocolSettings @ 0x1C009C9D8
 * Callers:
 *     IppStartProtocolManager @ 0x1C009C860 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C006B4F0 (WfpAleEndpointCreationHandler.c)
 *     IppValidateGlobalRwParameters @ 0x1C009987C (IppValidateGlobalRwParameters.c)
 *     IppUpdateGlobalRwParameters @ 0x1C00999A4 (IppUpdateGlobalRwParameters.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     IppRegQueryDwordValue @ 0x1C01EF9B8 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // al
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ett
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 CurrentProcess; // rax
  int v12; // ebx
  _BYTE v14[128]; // [rsp+70h] [rbp-98h] BYREF

  v5 = IppIsServerSKU;
  if ( IppIsServerSKU )
  {
    *(_DWORD *)(a1 + 17568) = 0x8000;
    *(_DWORD *)(a1 + 17564) = 1024;
  }
  if ( (int *)a1 == &Ipv6Global )
  {
    if ( v5 )
      *(_DWORD *)(a1 + 17660) = 0;
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(&Ipv6Global, a2, a3, a4) )
      *(_DWORD *)(a1 + 17668) = *(_DWORD *)(a1 + 17664);
    v6 = *(unsigned int *)(a1 + 17680);
    do
    {
      v7 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v8 = IppRandomValue;
    }
    while ( v8 != _InterlockedCompareExchange(&IppRandomValue, v7, IppRandomValue) );
    v9 = (unsigned __int64)(v6 * v7) >> 32;
    *(_DWORD *)(a1 + 17668) -= v9;
    *(_DWORD *)(a1 + 17684) = v9;
  }
  if ( (int)IppRegQueryDwordValue(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters\\",
              L"MaxLoopbackQueueLength") >= 0 )
    *(_DWORD *)(a1 + 17612) = 50000;
  memset(v14, 255, sizeof(v14));
  if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL, 0LL, 0, v14, 128, 0LL, 0, 0LL, 0) >= 0
    && (int)IppValidateGlobalRwParameters((int *)a1, (__int64)v14) >= 0 )
  {
    IppUpdateGlobalRwParameters(a1, (__int64)v14);
  }
  CurrentProcess = PsGetCurrentProcess(v10);
  v12 = WfpAleEndpointCreationHandler(
          0LL,
          *(_WORD *)(a1 + 28),
          2,
          *(_DWORD *)(a1 + 24),
          CurrentProcess,
          0LL,
          0LL,
          0LL,
          (PSLIST_ENTRY *)(a1 + 20520));
  if ( v12 < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      41LL,
      &WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids,
      (unsigned int)v12);
  }
  return (unsigned int)v12;
}
