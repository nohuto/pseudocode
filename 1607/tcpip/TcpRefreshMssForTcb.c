/*
 * XREFs of TcpRefreshMssForTcb @ 0x1C0084800
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     TcpRecomputeMss @ 0x1C0084768 (TcpRecomputeMss.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpRefreshMssForTcb(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  int v3; // r9d
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned int v6; // eax

  v2 = 20;
  v3 = 556;
  if ( (*(_BYTE *)(a1 + 578) & 4) == 0 || !a2 )
  {
    a2 = 556;
    if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
      a2 = 1240;
  }
  result = 32LL;
  if ( (*(_BYTE *)(a1 + 576) & 0x10) != 0 )
    v2 = 32;
  if ( a2 <= v2 )
  {
    result = *(_QWORD *)(a1 + 16);
    if ( *(_WORD *)(result + 24) == 23 )
      v3 = 1240;
    *(_DWORD *)(a1 + 164) = v3 - v2;
  }
  else
  {
    *(_DWORD *)(a1 + 164) = a2 - v2;
  }
  if ( (*(_BYTE *)(a1 + 560) & 2) != 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL);
    v6 = *(_DWORD *)(a1 + 164);
    if ( *(_DWORD *)(v5 + 132) < v6 )
      *(_DWORD *)(v5 + 132) = v6;
    result = *(unsigned int *)(a1 + 164);
    if ( *(_DWORD *)(v5 + 136) > (unsigned int)result )
      *(_DWORD *)(v5 + 136) = result;
  }
  return result;
}
