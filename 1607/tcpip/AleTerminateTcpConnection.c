/*
 * XREFs of AleTerminateTcpConnection @ 0x1C0144A60
 * Callers:
 *     AleAbortConnectionWorkQueueRoutine @ 0x1C0143410 (AleAbortConnectionWorkQueueRoutine.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 */

__int64 __fastcall AleTerminateTcpConnection(
        __int16 a1,
        __int64 a2,
        unsigned __int16 a3,
        int *a4,
        unsigned int a5,
        unsigned __int16 a6)
{
  _BYTE v9[28]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v10[44]; // [rsp+5Ch] [rbp-2Ch] BYREF

  INETADDR_SETSOCKADDR(a1, (__int64)v9, **(int ***)(a2 + 16), *(_DWORD *)(*(_QWORD *)(a2 + 16) + 8LL), a3);
  INETADDR_SETSOCKADDR(a1, (__int64)v10, a4, a5, a6);
  return NsiSetAllParameters(1LL, 2LL, &NPI_MS_TCP_MODULEID);
}
