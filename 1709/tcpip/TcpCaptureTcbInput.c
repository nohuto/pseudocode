/*
 * XREFs of TcpCaptureTcbInput @ 0x1C01378F8
 * Callers:
 *     TcpCopyDelegatedState @ 0x1C01333C4 (TcpCopyDelegatedState.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpRtbNotifyInputReleased @ 0x1C01285F4 (TcpRtbNotifyInputReleased.c)
 */

__int64 __fastcall TcpCaptureTcbInput(__int64 *a1)
{
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 result; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpRtbNotifyInputReleased((__int64)a1, a1[50], LockArray_high, MicrosecondCount / 0x3E8);
  result = a1[53];
  a1[53] = 0LL;
  a1[54] = 0LL;
  a1[50] = 0LL;
  return result;
}
