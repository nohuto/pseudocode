/*
 * XREFs of TcpPrepareOffloadAbortRequest @ 0x1C0130F98
 * Callers:
 *     TcpOffloadAbortRequest @ 0x1C012F474 (TcpOffloadAbortRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPrepareOffloadAbortRequest(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 result; // rax
  char v6; // [rsp+28h] [rbp-10h]

  v3 = FsbAllocate(TcpOffloadRequestPool, a2);
  v4 = v3;
  if ( !v3 )
    return 0LL;
  v6 = 0;
  result = NetioAllocateAndReferenceNetBufferAndNetBufferList(TcpOffloadAbortRequestComplete, v3, 0LL, 0LL, 0, v6);
  if ( !result )
  {
    FsbFree(v4);
    return 0LL;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 480) + 16LL) = 1;
  *(_QWORD *)(v4 + 16) = a1;
  *(_DWORD *)(result + 140) = -1071443967;
  return result;
}
