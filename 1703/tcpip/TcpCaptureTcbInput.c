/*
 * XREFs of TcpCaptureTcbInput @ 0x1C013108C
 * Callers:
 *     TcpCopyDelegatedState @ 0x1C012CCE0 (TcpCopyDelegatedState.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpRtbNotifyInputReleased @ 0x1C00B7940 (TcpRtbNotifyInputReleased.c)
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
