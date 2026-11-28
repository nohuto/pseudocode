/*
 * XREFs of TcpCopyCachedState @ 0x1C0128144
 * Callers:
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 *     TcpUpdateOffload @ 0x1C012ADA4 (TcpUpdateOffload.c)
 * Callees:
 *     OlmQueryResetOption @ 0x1C012028C (OlmQueryResetOption.c)
 */

char __fastcall TcpCopyCachedState(__int64 a1, _DWORD *a2)
{
  int v3; // edx
  __int64 v4; // r11
  __int64 v5; // rax
  __int64 v6; // r11

  a2[1] = 0;
  *a2 = 44;
  a2[3] = *(_DWORD *)(a1 + 536);
  if ( OlmQueryResetOption(a1, 0xFFFF, 4098) )
    *(_WORD *)(v4 + 8) |= 0x10u;
  if ( (*(_BYTE *)(a1 + 569) & 8) != 0 )
  {
    *(_WORD *)(v4 + 8) |= 1u;
    *(_DWORD *)(v4 + 24) = *(_DWORD *)(a1 + 540);
    *(_DWORD *)(v4 + 28) = *(_DWORD *)(a1 + 544);
    *(_BYTE *)(v4 + 20) = 10;
    if ( OlmQueryResetOption(a1, v3, 8) || OlmQueryResetOption(a1, 65532, -1744830460) || OlmQueryResetOption(a1, 6, 3) )
      *(_WORD *)(v4 + 8) |= 4u;
  }
  *(_DWORD *)(v4 + 32) = *(_DWORD *)(a1 + 548);
  LOBYTE(v5) = OlmQueryResetOption(a1, 6, 5);
  if ( (_BYTE)v5 )
    *(_WORD *)(v6 + 8) |= 8u;
  if ( (*(_BYTE *)(a1 + 568) & 0x40) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 672);
    if ( (*(_DWORD *)(v5 + 80) & 0x400000) == 0 )
      *(_WORD *)(v6 + 8) |= 2u;
  }
  return v5;
}
