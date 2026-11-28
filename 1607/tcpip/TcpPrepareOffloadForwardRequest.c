/*
 * XREFs of TcpPrepareOffloadForwardRequest @ 0x1C0131098
 * Callers:
 *     TcpDuplicateTcbDatagram @ 0x1C0131D50 (TcpDuplicateTcbDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPrepareOffloadForwardRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 result; // rax
  __int64 v8; // rax
  __int64 v9; // rbx

  v4 = FsbAllocate(TcpOffloadRequestPool, a2);
  v6 = v4;
  if ( !v4 )
    return 0LL;
  LOBYTE(v5) = 1;
  v8 = NetioAllocateAndReferenceCopyNetBufferListEx(a2, TcpOffloadForwardComplete, v4, v5);
  v9 = v8;
  if ( !v8 )
  {
    FsbFree(v6);
    return 0LL;
  }
  NetioCopyNetBufferListInformation(v8, a2);
  if ( *(int *)(a2 + 136) < 0 )
    *(_DWORD *)(v9 + 136) |= 0x80000000;
  *(_QWORD *)(v6 + 16) = a1;
  result = v9;
  *(_DWORD *)v6 = 3;
  *(_DWORD *)(v9 + 140) = 0;
  return result;
}
