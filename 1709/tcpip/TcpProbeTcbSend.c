/*
 * XREFs of TcpProbeTcbSend @ 0x1C009E124
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C002F690 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpUpdateTcbSend @ 0x1C009E254 (TcpUpdateTcbSend.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C00A0724 (OlmQueryBindingHandleByTcb.c)
 */

void __fastcall TcpProbeTcbSend(__int64 a1)
{
  __int64 v2; // rdx
  __int64 BindingHandleByTcb; // rax
  __int64 v4; // rdx

  if ( *(char *)(a1 + 610) < 0 )
  {
    BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
    LOBYTE(v4) = 1;
    NetioNcmFastActiveReferenceRequest(11LL, v4, BindingHandleByTcb);
    *(_WORD *)(a1 + 610) &= ~0x80u;
  }
  v2 = *(unsigned int *)(a1 + 124);
  *(_DWORD *)(a1 + 116) |= 0x200000u;
  TcpUpdateTcbSend(a1, v2);
  *(_DWORD *)(a1 + 116) |= 0x10000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
