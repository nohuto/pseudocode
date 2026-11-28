/*
 * XREFs of TcpCaptureTcbInput @ 0x1C012C758
 * Callers:
 *     TcpCopyDelegatedState @ 0x1C012823C (TcpCopyDelegatedState.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpRtbNotifyInputReleased @ 0x1C00B5CF8 (TcpRtbNotifyInputReleased.c)
 */

__int64 __fastcall TcpCaptureTcbInput(__int64 *a1)
{
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 result; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpRtbNotifyInputReleased((__int64)a1, a1[46], LockArray_high, MicrosecondCount / 0x3E8);
  result = a1[49];
  a1[49] = 0LL;
  a1[50] = 0LL;
  a1[46] = 0LL;
  return result;
}
