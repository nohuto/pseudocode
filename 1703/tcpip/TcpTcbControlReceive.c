/*
 * XREFs of TcpTcbControlReceive @ 0x1C00BBDC0
 * Callers:
 *     TcpMatchControlReceive @ 0x1C00BBC44 (TcpMatchControlReceive.c)
 * Callees:
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C011A0B0 (TcpRefreshMssAndRetransmitTcbSend.c)
 */

__int64 __fastcall TcpTcbControlReceive(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // ax
  bool v5; // zf
  KSPIN_LOCK *v6; // rcx

  v3 = *(_WORD *)(a1 + 24);
  if ( v3 == 23 )
  {
    v5 = *(_BYTE *)(a3 + 152) == 2;
  }
  else
  {
    if ( v3 != 2 || *(_BYTE *)(a3 + 152) != 3 )
    {
      v6 = (KSPIN_LOCK *)a2;
      goto LABEL_4;
    }
    v5 = *(_BYTE *)(a3 + 153) == 4;
  }
  v6 = (KSPIN_LOCK *)a2;
  if ( v5 )
  {
    TcpRefreshMssAndRetransmitTcbSend(a2, *(_QWORD *)(a3 + 72));
    return TcpDereferenceTcb(a2);
  }
LABEL_4:
  KeReleaseSpinLockFromDpcLevel(v6);
  return TcpDereferenceTcb(a2);
}
