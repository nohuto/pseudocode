/*
 * XREFs of TcpProbeTcbSend @ 0x1C011B8C0
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0005828 (TcpRetransmitTimeout.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C001D69C (OlmQueryBindingHandleByTcb.c)
 *     TcpUpdateTcbSend @ 0x1C00BD0D0 (TcpUpdateTcbSend.c)
 */

void __fastcall TcpProbeTcbSend(__int64 a1)
{
  __int64 BindingHandleByTcb; // rax
  __int64 v3; // rdx
  int v4; // edx

  if ( (*(_WORD *)(a1 + 586) & 0x400) != 0 )
  {
    BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
    LOBYTE(v3) = 1;
    NetioNcmFastActiveReferenceRequest(11LL, v3, BindingHandleByTcb);
    *(_WORD *)(a1 + 586) &= ~0x400u;
  }
  v4 = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a1 + 116) |= 0x200000u;
  TcpUpdateTcbSend(a1, v4);
  *(_DWORD *)(a1 + 116) |= 0x10000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
