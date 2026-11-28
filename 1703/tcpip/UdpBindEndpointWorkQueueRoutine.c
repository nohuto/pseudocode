/*
 * XREFs of UdpBindEndpointWorkQueueRoutine @ 0x1C00AB200
 * Callers:
 *     UdpBindEndpoint @ 0x1C00AB15C (UdpBindEndpoint.c)
 * Callees:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000C4E0 (UdpBindEndpointRequestInspectComplete.c)
 *     AleInspectBindRequest @ 0x1C0075F48 (AleInspectBindRequest.c)
 */

void __fastcall UdpBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  int v4; // eax

  do
  {
    v2 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 8);
    KeWaitForSingleObject((PVOID)(v3 + 280), Executive, 0, 0, 0LL);
    v4 = AleInspectBindRequest(
           *(_QWORD *)(v3 + 64),
           (__int64)UdpBindEndpointRequestInspectComplete,
           v2,
           (unsigned __int16 *)(v2 + 52),
           (_QWORD *)(v2 + 88),
           (_BYTE *)(v2 + 80));
    if ( v4 != 259 )
      UdpBindEndpointRequestInspectComplete(v2, v4, *(_BYTE *)(v2 + 80), v2 + 52, *(_QWORD *)(v2 + 88));
  }
  while ( a1 );
}
