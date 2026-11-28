/*
 * XREFs of IPSecFillOffloadAddSaV1 @ 0x1C023CCB4
 * Callers:
 *     IPSecPlumbSa @ 0x1C02394F4 (IPSecPlumbSa.c)
 * Callees:
 *     IPSecFillSecAssocAndKeyV1 @ 0x1C023CE34 (IPSecFillSecAssocAndKeyV1.c)
 */

__int64 __fastcall IPSecFillOffloadAddSaV1(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 v5; // rdi
  __int64 v6; // rsi
  unsigned __int16 v7; // r10
  char v8; // bl
  __int64 v9; // rax
  unsigned __int32 v10; // eax

  result = *(unsigned int *)(a1 + 120);
  v4 = 1016LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( (_DWORD)result != 4 )
    v4 = 1028LL;
  v7 = *(_WORD *)(a1 + 184);
  if ( (_DWORD)result != 4 )
    goto LABEL_13;
  if ( *(_WORD *)(a1 + 1022) || (result = 0LL, *(_WORD *)(a1 + 1020)) )
    result = 1LL;
  if ( (_DWORD)result )
  {
    if ( a2 < 0xC8 )
      return result;
    v8 = 1;
    *(_DWORD *)a3 = _byteswap_ulong(*(_DWORD *)(a1 + 1012));
    v6 = a3;
    *(_DWORD *)(a3 + 8) = _byteswap_ulong(*(_DWORD *)(v4 + a1));
    *(_DWORD *)(a3 + 4) = -1;
    *(_DWORD *)(a3 + 12) = -1;
    *(_WORD *)(a3 + 180) = -27631;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 176) = 1;
    *(_QWORD *)(a3 + 184) = 0LL;
    if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
      *(_WORD *)(a3 + 32) |= 1u;
    else
      *(_WORD *)(a3 + 32) |= 2u;
    v9 = 196LL;
  }
  else
  {
LABEL_13:
    if ( a2 < 0xB8 )
      return result;
    v5 = a3;
    v10 = _byteswap_ulong(*(_DWORD *)(a1 + 1012));
    if ( (*(_DWORD *)(a1 + 504) & 0x100) != 0 )
    {
      *(_DWORD *)(a3 + 24) = v10;
      *(_DWORD *)(a3 + 28) = _byteswap_ulong(*(_DWORD *)(v4 + a1));
    }
    else
    {
      *(_DWORD *)a3 = v10;
      *(_DWORD *)(a3 + 8) = _byteswap_ulong(*(_DWORD *)(v4 + a1));
    }
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 4) = -1;
    v8 = 0;
    *(_DWORD *)(a3 + 12) = -1;
    if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
      *(_WORD *)(a3 + 32) |= 1u;
    else
      *(_WORD *)(a3 + 32) |= 2u;
    v9 = 180LL;
  }
  *(_WORD *)(a3 + 34) = v7;
  result = IPSecFillSecAssocAndKeyV1(a1, a2, v7, (int)a3 + 36, a3 + v9);
  if ( v8 )
    *(_DWORD *)(v6 + 192) = result;
  else
    *(_DWORD *)(v5 + 176) = result;
  return result;
}
