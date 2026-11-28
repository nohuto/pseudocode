/*
 * XREFs of TcpCopyCachedState @ 0x1C01332C0
 * Callers:
 *     TcpInitiateOffload @ 0x1C0133748 (TcpInitiateOffload.c)
 *     TcpUpdateOffload @ 0x1C0135FE4 (TcpUpdateOffload.c)
 * Callees:
 *     OlmQueryResetOption @ 0x1C012CA38 (OlmQueryResetOption.c)
 */

char __fastcall TcpCopyCachedState(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r10
  __int64 v3; // r11
  __int64 v4; // rax
  __int64 v5; // r10
  __int64 v6; // r11

  a2[1] = 0;
  *a2 = 44;
  a2[3] = *(_DWORD *)(a1 + 568);
  if ( OlmQueryResetOption(a1, 0xFFFF, 4098) )
    *(_WORD *)(v2 + 8) |= 0x10u;
  if ( (*(_BYTE *)(v3 + 602) & 8) != 0 )
  {
    *(_WORD *)(v2 + 8) |= 1u;
    *(_DWORD *)(v2 + 24) = *(_DWORD *)(v3 + 572);
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(v3 + 576);
    *(_BYTE *)(v2 + 20) = *(_BYTE *)(v3 + 599);
    if ( OlmQueryResetOption(v3, 0xFFFF, 8)
      || OlmQueryResetOption(v3, 65532, -1744830460)
      || OlmQueryResetOption(v3, 6, 3) )
    {
      *(_WORD *)(v2 + 8) |= 4u;
    }
  }
  *(_DWORD *)(v2 + 32) = *(_DWORD *)(v3 + 580);
  LOBYTE(v4) = OlmQueryResetOption(v3, 6, 5);
  if ( (_BYTE)v4 )
    *(_WORD *)(v5 + 8) |= 8u;
  if ( (*(_BYTE *)(v6 + 601) & 0x40) == 0 )
  {
    v4 = *(_QWORD *)(v6 + 696);
    if ( (*(_DWORD *)(v4 + 80) & 0x400000) == 0 )
      *(_WORD *)(v5 + 8) |= 2u;
  }
  return v4;
}
