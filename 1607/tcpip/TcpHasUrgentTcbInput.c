/*
 * XREFs of TcpHasUrgentTcbInput @ 0x1C0133074
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     OlmOffloadPermittedState @ 0x1C0126150 (OlmOffloadPermittedState.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpHasUrgentTcbInput(__int64 a1)
{
  char v1; // al
  char v3; // cl
  __int64 v5; // r8

  v1 = *(_BYTE *)(a1 + 121);
  v3 = 1;
  if ( (v1 & 1) == 0 && (*(_DWORD *)(a1 + 116) & 0x21000000) == 0 )
  {
    if ( (*(_BYTE *)(a1 + 577) & 0x10) != 0 )
      return *(_QWORD *)(a1 + 408) != a1 + 384;
    v5 = *(_QWORD *)(a1 + 448);
    if ( !v5 || !*(_QWORD *)(v5 + 24) )
      return 0;
  }
  return v3;
}
