/*
 * XREFs of IppInitializeProtocolSettings @ 0x1C0099CF0
 * Callers:
 *     IppStartProtocolManager @ 0x1C0099B70 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0012890 (WfpAleEndpointCreationHandler.c)
 *     IppValidateGlobalRwParameters @ 0x1C0098DC8 (IppValidateGlobalRwParameters.c)
 *     IppUpdateGlobalRwParameters @ 0x1C0098F04 (IppUpdateGlobalRwParameters.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     IppRegQueryDwordValue @ 0x1C0204300 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1)
{
  char v2; // al
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ett
  unsigned __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  int v9; // ebx
  _BYTE v11[144]; // [rsp+70h] [rbp-A8h] BYREF

  v2 = IppIsServerSKU;
  if ( IppIsServerSKU )
  {
    *(_DWORD *)(a1 + 17584) = 0x8000;
    *(_DWORD *)(a1 + 17580) = 1024;
  }
  if ( (int *)a1 == &Ipv6Global )
  {
    if ( v2 )
      *(_DWORD *)(a1 + 17680) = 0;
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(&Ipv6Global) )
      *(_DWORD *)(a1 + 17688) = *(_DWORD *)(a1 + 17684);
    v3 = *(unsigned int *)(a1 + 17700);
    do
    {
      v4 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v5 = IppRandomValue;
    }
    while ( v5 != _InterlockedCompareExchange(&IppRandomValue, v4, IppRandomValue) );
    v6 = (unsigned __int64)(v3 * v4) >> 32;
    *(_DWORD *)(a1 + 17688) -= v6;
    *(_DWORD *)(a1 + 17704) = v6;
  }
  if ( (int)IppRegQueryDwordValue(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              L"MaxLoopbackQueueLength") >= 0 )
    *(_DWORD *)(a1 + 17632) = 50000;
  memset(v11, 255, 0x84uLL);
  if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL, 0LL, 0, v11, 132, 0LL, 0, 0LL, 0) >= 0
    && (int)IppValidateGlobalRwParameters((int *)a1, (__int64)v11) >= 0 )
  {
    IppUpdateGlobalRwParameters(a1, (__int64)v11);
  }
  CurrentProcess = PsGetCurrentProcess(v7);
  v9 = WfpAleEndpointCreationHandler(
         0LL,
         *(_WORD *)(a1 + 28),
         2,
         *(_DWORD *)(a1 + 24),
         CurrentProcess,
         0LL,
         0LL,
         0LL,
         (PSLIST_ENTRY *)(a1 + 20544));
  if ( v9 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      41LL,
      &WPP_7036126468c03afe084778ea5ff420f7_Traceguids,
      (unsigned int)v9);
  }
  return (unsigned int)v9;
}
