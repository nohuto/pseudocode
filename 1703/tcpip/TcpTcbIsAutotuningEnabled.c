/*
 * XREFs of TcpTcbIsAutotuningEnabled @ 0x1C0131890
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C01286E0 (TcpApplySynOptionsToSynTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbIsAutotuningEnabled(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = 192LL;
  if ( *(_DWORD *)(a1 + 192) == -2 )
    v2 = 188LL;
  return *(_DWORD *)(v2 + a1) && (!a2 || (*(_BYTE *)(a2 + 600) & 0x18) != 8);
}
