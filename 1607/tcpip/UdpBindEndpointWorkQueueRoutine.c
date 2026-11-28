/*
 * XREFs of UdpBindEndpointWorkQueueRoutine @ 0x1C0093C30
 * Callers:
 *     UdpBindEndpoint @ 0x1C0093B90 (UdpBindEndpoint.c)
 * Callees:
 *     AleInspectBindRequest @ 0x1C001AB28 (AleInspectBindRequest.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0060D00 (UdpBindEndpointRequestInspectComplete.c)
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
    KeWaitForSingleObject((PVOID)(v3 + 272), Executive, 0, 0, 0LL);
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
