/*
 * XREFs of TcpRestoreTcbInput @ 0x1C01379C4
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C00A90BC (TcpRtbNotifyInputBuffered.c)
 *     TcpEnqueueTcbInput @ 0x1C00A9478 (TcpEnqueueTcbInput.c)
 */

__int64 __fastcall TcpRestoreTcbInput(__int64 a1, _QWORD *a2)
{
  unsigned int LockArray_high; // esi
  __int64 v3; // rdi
  __int64 v4; // r9
  __int64 v5; // rbx
  _QWORD *v6; // rax
  unsigned __int64 MicrosecondCount; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = a1;
  v4 = (__int64)a2;
  v5 = *(unsigned int *)(a2[1] + 24LL);
  v6 = (_QWORD *)*a2;
  while ( v6 )
  {
    v4 = (__int64)v6;
    a1 = *(unsigned int *)(v6[1] + 24LL);
    v6 = (_QWORD *)*v6;
    v5 += a1;
  }
  *(_QWORD *)(v3 + 400) += v5;
  TcpEnqueueTcbInput(a1, v3 + 376, (__int64)a2, v4);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  return TcpRtbNotifyInputBuffered(v3, v5, LockArray_high, MicrosecondCount / 0x3E8);
}
