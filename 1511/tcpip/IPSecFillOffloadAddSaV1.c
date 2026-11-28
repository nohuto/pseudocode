/*
 * XREFs of IPSecFillOffloadAddSaV1 @ 0x1C0202C7C
 * Callers:
 *     IPSecPlumbSa @ 0x1C01FFD94 (IPSecPlumbSa.c)
 * Callees:
 *     IPSecGetDestAddrFromSadbSa @ 0x1C01F68B4 (IPSecGetDestAddrFromSadbSa.c)
 *     IPSecIsSaUDPESP @ 0x1C01F6B64 (IPSecIsSaUDPESP.c)
 *     IPSecFillSecAssocAndKeyV1 @ 0x1C0202E00 (IPSecFillSecAssocAndKeyV1.c)
 */

__int64 __fastcall IPSecFillOffloadAddSaV1(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 result; // rax
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  unsigned __int16 v10; // r11
  char v11; // si
  unsigned int v12; // ecx
  int v13; // r9d
  __int64 v14; // r8
  unsigned __int32 v15; // eax
  unsigned int *v16; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = 0LL;
  IPSecGetDestAddrFromSadbSa(a1, &v16);
  result = IPSecIsSaUDPESP(v3);
  if ( (_DWORD)result )
  {
    if ( v8 < 0xC8 )
      return result;
    v5 = 1;
    *(_DWORD *)v7 = _byteswap_ulong(*(_DWORD *)(v6 + 940));
    v11 = 1;
    v2 = v7;
    v12 = *v16;
    *(_DWORD *)(v7 + 4) = -1;
    *(_DWORD *)(v7 + 12) = -1;
    *(_WORD *)(v7 + 180) = -27631;
    *(_DWORD *)(v7 + 8) = _byteswap_ulong(v12);
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_DWORD *)(v7 + 176) = 1;
    *(_QWORD *)(v7 + 184) = 0LL;
    if ( (*(_DWORD *)(v9 + 464) & 2) != 0 )
      *(_WORD *)(v7 + 32) |= 1u;
    else
      *(_WORD *)(v7 + 32) |= 2u;
    *(_WORD *)(v7 + 34) = v10;
    v13 = v7 + 36;
    v14 = v7 + 196;
  }
  else
  {
    if ( v8 < 0xB8 )
      return result;
    v1 = v7;
    v15 = _byteswap_ulong(*(_DWORD *)(v6 + 940));
    if ( (*(_DWORD *)(v6 + 464) & 0x100) != 0 )
    {
      *(_DWORD *)(v7 + 24) = v15;
      *(_DWORD *)(v7 + 28) = _byteswap_ulong(*v16);
    }
    else
    {
      *(_DWORD *)v7 = v15;
      *(_DWORD *)(v7 + 8) = _byteswap_ulong(*v16);
    }
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_DWORD *)(v7 + 4) = -1;
    v11 = 0;
    *(_DWORD *)(v7 + 12) = -1;
    if ( (*(_DWORD *)(v9 + 464) & 2) != 0 )
    {
      v5 = 1;
      *(_WORD *)(v7 + 32) |= 1u;
    }
    else
    {
      *(_WORD *)(v7 + 32) |= 2u;
    }
    *(_WORD *)(v7 + 34) = v10;
    v13 = v7 + 36;
    v14 = v7 + 180;
  }
  result = IPSecFillSecAssocAndKeyV1(v9, v5, v10, v13, v14);
  if ( v11 )
    *(_DWORD *)(v2 + 192) = result;
  else
    *(_DWORD *)(v1 + 176) = result;
  return result;
}
