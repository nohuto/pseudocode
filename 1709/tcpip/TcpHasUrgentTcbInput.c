/*
 * XREFs of TcpHasUrgentTcbInput @ 0x1C0137974
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 *     OlmOffloadPermittedState @ 0x1C012C534 (OlmOffloadPermittedState.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpHasUrgentTcbInput(__int64 a1)
{
  bool result; // al
  __int64 v2; // rdx

  if ( (*(_WORD *)(a1 + 120) & 0x100) != 0 || (*(_DWORD *)(a1 + 116) & 0x21000000) != 0 )
    return 1;
  if ( (*(_BYTE *)(a1 + 602) & 0x10) != 0 )
    return *(_QWORD *)(a1 + 440) != a1 + 416;
  v2 = *(_QWORD *)(a1 + 480);
  result = 0;
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 24) )
      return 1;
  }
  return result;
}
