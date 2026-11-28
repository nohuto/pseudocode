/*
 * XREFs of IppInitializeProtocolSettings @ 0x1C00ADE7C
 * Callers:
 *     IppStartProtocolManager @ 0x1C00ADD00 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C003D8E0 (WfpAleEndpointCreationHandler.c)
 *     IppValidateGlobalRwParameters @ 0x1C00AD190 (IppValidateGlobalRwParameters.c)
 *     IppUpdateGlobalRwParameters @ 0x1C00AD2CC (IppUpdateGlobalRwParameters.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1)
{
  char v1; // al
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ett
  unsigned __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  int v9; // ebx
  _BYTE v11[144]; // [rsp+60h] [rbp-A8h] BYREF

  v1 = IppIsServerSKU;
  if ( IppIsServerSKU )
  {
    *(_DWORD *)(a1 + 17584) = 0x8000;
    *(_DWORD *)(a1 + 17580) = 1024;
  }
  if ( (int *)a1 == &Ipv6Global )
  {
    if ( v1 )
      *(_DWORD *)(a1 + 17676) = 0;
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(&Ipv6Global) )
      *(_DWORD *)(a1 + 17684) = *(_DWORD *)(a1 + 17680);
    v3 = *(unsigned int *)(a1 + 17696);
    do
    {
      v4 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v5 = IppRandomValue;
    }
    while ( v5 != _InterlockedCompareExchange(&IppRandomValue, v4, IppRandomValue) );
    v6 = (unsigned __int64)(v3 * v4) >> 32;
    *(_DWORD *)(a1 + 17684) -= v6;
    *(_DWORD *)(a1 + 17700) = v6;
  }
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
         (PSLIST_ENTRY *)(a1 + 20528));
  if ( v9 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      42LL,
      &WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids,
      (unsigned int)v9);
  }
  return (unsigned int)v9;
}
