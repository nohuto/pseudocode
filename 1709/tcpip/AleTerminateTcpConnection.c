/*
 * XREFs of AleTerminateTcpConnection @ 0x1C0004138
 * Callers:
 *     AleAbortConnectionWorkQueueRoutine @ 0x1C00040F0 (AleAbortConnectionWorkQueueRoutine.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 */

__int64 __fastcall AleTerminateTcpConnection(int a1, __int64 a2, __int16 a3, int a4, int a5, __int16 a6)
{
  unsigned __int16 v7; // bx
  char v9; // [rsp+40h] [rbp-48h] BYREF
  char v10; // [rsp+5Ch] [rbp-2Ch] BYREF

  v7 = a1;
  INETADDR_SETSOCKADDR(a1, (unsigned int)&v9, **(_QWORD **)(a2 + 16), *(_DWORD *)(*(_QWORD *)(a2 + 16) + 8LL), a3);
  INETADDR_SETSOCKADDR(v7, (unsigned int)&v10, a4, a5, a6);
  return NsiSetAllParameters(1LL, 2LL, &NPI_MS_TCP_MODULEID);
}
