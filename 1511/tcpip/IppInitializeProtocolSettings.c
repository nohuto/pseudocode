/*
 * XREFs of IppInitializeProtocolSettings @ 0x1C008FA1C
 * Callers:
 *     IppStartProtocolManager @ 0x1C008F8B0 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C000B1A0 (WfpAleEndpointCreationHandler.c)
 *     IppUpdateGlobalRwParameters @ 0x1C008FC44 (IppUpdateGlobalRwParameters.c)
 *     IppValidateGlobalRwParameters @ 0x1C008FF30 (IppValidateGlobalRwParameters.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ett
  unsigned __int64 v6; // rcx
  __int64 v7; // rcx
  struct _KPROCESS *CurrentProcess; // rax
  int v9; // ebx
  _BYTE v11[128]; // [rsp+60h] [rbp-98h] BYREF

  if ( (int *)a1 == &Ipv6Global )
  {
    if ( IppIsServerSKU )
      *(_DWORD *)(a1 + 17376) = 0;
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) )
      *(_DWORD *)(a1 + 17384) = *(_DWORD *)(a1 + 17380);
    v3 = *(unsigned int *)(a1 + 17396);
    do
    {
      v4 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v5 = IppRandomValue;
    }
    while ( v5 != _InterlockedCompareExchange(&IppRandomValue, v4, IppRandomValue) );
    v6 = (unsigned __int64)(v3 * v4) >> 32;
    *(_DWORD *)(a1 + 17384) -= v6;
    *(_DWORD *)(a1 + 17400) = v6;
  }
  memset(v11, 255, 0x7CuLL);
  if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL) >= 0 && (int)IppValidateGlobalRwParameters(a1, v11) >= 0 )
    IppUpdateGlobalRwParameters(a1, v11);
  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(v7);
  v9 = WfpAleEndpointCreationHandler(
         0LL,
         *(_WORD *)(a1 + 28),
         2,
         *(_DWORD *)(a1 + 24),
         CurrentProcess,
         0LL,
         0LL,
         0LL,
         (PSLIST_ENTRY *)(a1 + 20488));
  if ( v9 < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      40LL,
      &WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids,
      (unsigned int)v9);
  }
  return (unsigned int)v9;
}
