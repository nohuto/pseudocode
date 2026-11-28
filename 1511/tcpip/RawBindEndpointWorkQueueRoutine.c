/*
 * XREFs of RawBindEndpointWorkQueueRoutine @ 0x1C009F010
 * Callers:
 *     RawBindEndpoint @ 0x1C009EF48 (RawBindEndpoint.c)
 * Callees:
 *     AleInspectBindRequest @ 0x1C0078C8C (AleInspectBindRequest.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C009F0B0 (RawBindEndpointRequestInspectComplete.c)
 */

__int64 __fastcall RawBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // r8

  do
  {
    v2 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 8);
    KeWaitForSingleObject((PVOID)(v3 + 224), Executive, 0, 0, 0LL);
    result = AleInspectBindRequest(
               *(_QWORD *)(v3 + 88),
               (__int64)RawBindEndpointRequestInspectComplete,
               v2,
               (unsigned __int16 *)(v2 + 52),
               0LL,
               (_BYTE *)(v2 + 80));
    if ( (_DWORD)result != 259 )
    {
      LOBYTE(v5) = *(_BYTE *)(v2 + 80);
      result = RawBindEndpointRequestInspectComplete(v2, (unsigned int)result, v5, v2 + 52, 0LL);
    }
  }
  while ( a1 );
  return result;
}
