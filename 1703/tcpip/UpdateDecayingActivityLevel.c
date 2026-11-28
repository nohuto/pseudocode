/*
 * XREFs of UpdateDecayingActivityLevel @ 0x1C01265C0
 * Callers:
 *     OlmNotifyAcknowledgeComplete @ 0x1C0124DB0 (OlmNotifyAcknowledgeComplete.c)
 *     OlmNotifyReceiveComplete @ 0x1C01250D0 (OlmNotifyReceiveComplete.c)
 *     UpdateOffloadPriority @ 0x1C0126634 (UpdateOffloadPriority.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall UpdateDecayingActivityLevel(__int64 a1)
{
  unsigned __int64 MicrosecondCount; // r8
  __int64 result; // rax
  unsigned __int64 v4; // r8
  unsigned int v5; // r9d

  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  result = 0x624DD2F1A9FBE77LL * MicrosecondCount;
  v4 = MicrosecondCount / 0x3E8;
  v5 = v4 - *(_DWORD *)(a1 + 128);
  if ( v5 >= 0x64 )
  {
    *(_QWORD *)(a1 + 120) >>= v5 / 0x64;
    result = (unsigned int)v4 + 100 * (v5 / 0x64) - v5;
    *(_DWORD *)(a1 + 128) = result;
  }
  return result;
}
