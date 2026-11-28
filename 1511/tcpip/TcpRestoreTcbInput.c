/*
 * XREFs of TcpRestoreTcbInput @ 0x1C012C8B8
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C01180FC (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpEnqueueTcbInput @ 0x1C012C7D0 (TcpEnqueueTcbInput.c)
 */

void __fastcall TcpRestoreTcbInput(__int64 a1, _QWORD *a2)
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
  *(_QWORD *)(v3 + 368) += v5;
  TcpEnqueueTcbInput(a1, v3 + 344, (__int64)a2, v4);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpRtbNotifyInputBuffered(v3, v5, LockArray_high, MicrosecondCount / 0x3E8);
}
