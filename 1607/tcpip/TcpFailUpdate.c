/*
 * XREFs of TcpFailUpdate @ 0x1C012EC84
 * Callers:
 *     TcpOffloadComplete @ 0x1C012F62C (TcpOffloadComplete.c)
 *     TcpUpdateComplete @ 0x1C0131360 (TcpUpdateComplete.c)
 * Callees:
 *     OlmReinstateOption @ 0x1C0126AB8 (OlmReinstateOption.c)
 */

__int64 __fastcall TcpFailUpdate(__int64 a1, __int64 a2)
{
  __int16 v2; // r9
  __int64 result; // rax

  v2 = *(_WORD *)(a2 + 8);
  if ( (v2 & 0x10) != 0 )
  {
    result = *(_QWORD *)(a1 + 672);
    *(_WORD *)(result + 84) |= 4u;
  }
  if ( (*(_BYTE *)(a1 + 577) & 8) != 0 && (v2 & 4) != 0 )
  {
    OlmReinstateOption(a1, 6, 3);
    *(_WORD *)(*(_QWORD *)(a1 + 672) + 84LL) |= 1u;
    result = *(_QWORD *)(a1 + 672);
    *(_WORD *)(result + 84) |= 1u;
  }
  if ( (v2 & 8) != 0 )
  {
    result = *(_QWORD *)(a1 + 672);
    *(_WORD *)(result + 84) |= 2u;
  }
  return result;
}
