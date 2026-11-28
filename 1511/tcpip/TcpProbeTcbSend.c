/*
 * XREFs of TcpProbeTcbSend @ 0x1C00AEC00
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0058534 (TcpRetransmitTimeout.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C007D350 (OlmQueryBindingHandleByTcb.c)
 *     TcpUpdateTcbSend @ 0x1C00AEC48 (TcpUpdateTcbSend.c)
 */

void __fastcall TcpProbeTcbSend(__int64 a1)
{
  __int64 v2; // rdx
  __int64 BindingHandleByTcb; // rax
  __int64 v4; // rdx

  if ( (*(_WORD *)(a1 + 578) & 0x400) != 0 )
  {
    BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
    LOBYTE(v4) = 1;
    NetioNcmFastActiveReferenceRequest(11LL, v4, BindingHandleByTcb);
    *(_WORD *)(a1 + 578) &= ~0x400u;
  }
  v2 = *(unsigned int *)(a1 + 124);
  *(_DWORD *)(a1 + 116) |= 0x200000u;
  TcpUpdateTcbSend(a1, v2);
  *(_DWORD *)(a1 + 116) |= 0x10000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
