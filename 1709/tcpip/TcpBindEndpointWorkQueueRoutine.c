/*
 * XREFs of TcpBindEndpointWorkQueueRoutine @ 0x1C012FC30
 * Callers:
 *     <none>
 * Callees:
 *     InetInspectBindEndpointRequest @ 0x1C0064BA4 (InetInspectBindEndpointRequest.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00717A0 (TcpBindEndpointRequestInspectComplete.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009F7E8 (IN6_IS_ADDR_V4MAPPED.c)
 */

void __fastcall TcpBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rbp
  _WORD *v4; // rsi
  __int64 v5; // rax
  __int16 v6; // cx
  int v7; // eax

  do
  {
    v2 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 8);
    KeWaitForSingleObject((PVOID)(v3 + 232), Executive, 0, 0, 0LL);
    v4 = (_WORD *)(v2 + 52);
    if ( *(_WORD *)(v2 + 52) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v2 + 60)) )
    {
      v5 = 20LL;
      if ( *v4 != 23 )
        v5 = 16LL;
      v6 = *(_WORD *)(v2 + 54);
      *(_DWORD *)(v2 + 56) = *(_DWORD *)(v5 + v2 + 52);
      *v4 = 2;
      *(_WORD *)(v2 + 54) = v6;
      *(_QWORD *)(v2 + 60) = 0LL;
      *(_BYTE *)(v2 + 81) = 1;
    }
    v7 = InetInspectBindEndpointRequest(
           v3,
           (int)TcpBindEndpointRequestInspectComplete,
           v2,
           *(_QWORD *)(v3 + 72),
           v2 + 52,
           v2 + 88,
           v2 + 80);
    if ( v7 != 259 )
      TcpBindEndpointRequestInspectComplete(v2, v7, *(_BYTE *)(v2 + 80), (__int128 *)(v2 + 52), *(_QWORD *)(v2 + 88));
  }
  while ( a1 );
}
