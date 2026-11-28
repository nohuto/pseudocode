/*
 * XREFs of IPSecFillOffloadAddSaV1 @ 0x1C0228AC0
 * Callers:
 *     IPSecPlumbSa @ 0x1C0225914 (IPSecPlumbSa.c)
 * Callees:
 *     IPSecFillSecAssocAndKeyV1 @ 0x1C0228C40 (IPSecFillSecAssocAndKeyV1.c)
 */

void __fastcall IPSecFillOffloadAddSaV1(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rdi
  __int64 v5; // rsi
  unsigned __int16 v6; // r10
  int v7; // eax
  char v8; // bl
  __int64 v9; // rax
  unsigned __int32 v10; // eax
  int v11; // eax

  v3 = 956LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( *(_DWORD *)(a1 + 120) == 4 )
    v3 = 944LL;
  v6 = *(_WORD *)(a1 + 184);
  if ( *(_DWORD *)(a1 + 120) != 4 )
    goto LABEL_13;
  if ( *(_WORD *)(a1 + 950) || (v7 = 0, *(_WORD *)(a1 + 948)) )
    v7 = 1;
  if ( v7 )
  {
    if ( a2 < 0xC8 )
      return;
    v8 = 1;
    *(_DWORD *)a3 = _byteswap_ulong(*(_DWORD *)(a1 + 940));
    v5 = a3;
    *(_DWORD *)(a3 + 8) = _byteswap_ulong(*(_DWORD *)(v3 + a1));
    *(_DWORD *)(a3 + 4) = -1;
    *(_DWORD *)(a3 + 12) = -1;
    *(_WORD *)(a3 + 180) = -27631;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 176) = 1;
    *(_QWORD *)(a3 + 184) = 0LL;
    if ( (*(_DWORD *)(a1 + 464) & 2) != 0 )
      *(_WORD *)(a3 + 32) |= 1u;
    else
      *(_WORD *)(a3 + 32) |= 2u;
    v9 = a3 + 196;
  }
  else
  {
LABEL_13:
    if ( a2 < 0xB8 )
      return;
    v4 = a3;
    v10 = _byteswap_ulong(*(_DWORD *)(a1 + 940));
    if ( (*(_DWORD *)(a1 + 464) & 0x100) != 0 )
    {
      *(_DWORD *)(a3 + 24) = v10;
      *(_DWORD *)(a3 + 28) = _byteswap_ulong(*(_DWORD *)(v3 + a1));
    }
    else
    {
      *(_DWORD *)a3 = v10;
      *(_DWORD *)(a3 + 8) = _byteswap_ulong(*(_DWORD *)(v3 + a1));
    }
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 4) = -1;
    v8 = 0;
    *(_DWORD *)(a3 + 12) = -1;
    if ( (*(_DWORD *)(a1 + 464) & 2) != 0 )
      *(_WORD *)(a3 + 32) |= 1u;
    else
      *(_WORD *)(a3 + 32) |= 2u;
    v9 = a3 + 180;
  }
  *(_WORD *)(a3 + 34) = v6;
  v11 = IPSecFillSecAssocAndKeyV1(a1, a2, v6, (int)a3 + 36, v9);
  if ( v8 )
    *(_DWORD *)(v5 + 192) = v11;
  else
    *(_DWORD *)(v4 + 176) = v11;
}
