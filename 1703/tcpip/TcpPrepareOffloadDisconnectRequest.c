/*
 * XREFs of TcpPrepareOffloadDisconnectRequest @ 0x1C012F434
 * Callers:
 *     TcpOffloadDisconnectRequest @ 0x1C012DBE4 (TcpOffloadDisconnectRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPrepareOffloadDisconnectRequest(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 result; // rax
  char v5; // [rsp+28h] [rbp-10h]

  v2 = FsbAllocate(TcpOffloadRequestPool);
  v3 = v2;
  if ( !v2 )
    return 0LL;
  v5 = 0;
  result = NetioAllocateAndReferenceNetBufferAndNetBufferList(TcpOffloadDisconnectRequestComplete, v2, 0LL, 0LL, 0, v5);
  if ( !result )
  {
    FsbFree(v3);
    return 0LL;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 504) + 40LL) = 1;
  *(_QWORD *)(v3 + 16) = a1;
  *(_DWORD *)(result + 140) = -1071443967;
  return result;
}
