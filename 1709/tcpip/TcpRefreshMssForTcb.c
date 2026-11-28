/*
 * XREFs of TcpRefreshMssForTcb @ 0x1C00AA3C4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpRecomputeMss @ 0x1C00AA318 (TcpRecomputeMss.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpRefreshMssForTcb(__int64 a1, unsigned int a2)
{
  int v2; // r9d
  __int64 v3; // rax
  unsigned int v4; // r8d
  __int64 v5; // rdx
  unsigned int v6; // eax

  v2 = 1240;
  if ( (*(_BYTE *)(a1 + 603) & 4) == 0 || !a2 )
  {
    a2 = 556;
    if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
      a2 = 1240;
  }
  LOBYTE(v3) = -(*(_BYTE *)(a1 + 601) & 0x10);
  v4 = (*(_BYTE *)(a1 + 601) & 0x10) != 0 ? 32 : 20;
  if ( a2 <= v4 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( *(_WORD *)(v3 + 24) != 23 )
      v2 = 556;
    *(_DWORD *)(a1 + 164) = v2 - v4;
  }
  else
  {
    *(_DWORD *)(a1 + 164) = a2 - v4;
  }
  if ( (*(_BYTE *)(a1 + 584) & 2) != 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL);
    v6 = *(_DWORD *)(a1 + 164);
    if ( *(_DWORD *)(v5 + 116) < v6 )
      *(_DWORD *)(v5 + 116) = v6;
    LODWORD(v3) = *(_DWORD *)(a1 + 164);
    if ( *(_DWORD *)(v5 + 120) > (unsigned int)v3 )
      *(_DWORD *)(v5 + 120) = v3;
  }
  return v3;
}
