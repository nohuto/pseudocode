/*
 * XREFs of UdpBindEndpointWorkQueueRoutine @ 0x1C0064AF0
 * Callers:
 *     UdpBindEndpoint @ 0x1C0064A48 (UdpBindEndpoint.c)
 * Callees:
 *     InetInspectBindEndpointRequest @ 0x1C0064BA4 (InetInspectBindEndpointRequest.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0076240 (UdpBindEndpointRequestInspectComplete.c)
 */

__int64 __fastcall UdpBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rbx
  __int64 result; // rax
  int v5; // r8d

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2[1];
    KeWaitForSingleObject((PVOID)(v3 + 280), Executive, 0, 0, 0LL);
    result = InetInspectBindEndpointRequest(
               v3,
               (unsigned int)UdpBindEndpointRequestInspectComplete,
               (_DWORD)v2,
               *(_QWORD *)(v3 + 64),
               (__int64)v2 + 52,
               (__int64)(v2 + 11),
               (__int64)(v2 + 10));
    if ( (_DWORD)result != 259 )
    {
      LOBYTE(v5) = *((_BYTE *)v2 + 80);
      result = UdpBindEndpointRequestInspectComplete((_DWORD)v2, result, v5, (int)v2 + 52, v2[11]);
    }
  }
  while ( a1 );
  return result;
}
