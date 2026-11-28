/*
 * XREFs of IPSecFillOffloadAddSaV2 @ 0x1C0203354
 * Callers:
 *     IPSecPlumbSa @ 0x1C01FFD94 (IPSecPlumbSa.c)
 * Callees:
 *     IPSecGetDestAddrFromSadbSa @ 0x1C01F68B4 (IPSecGetDestAddrFromSadbSa.c)
 *     IPSecIsSaUDPESP @ 0x1C01F6B64 (IPSecIsSaUDPESP.c)
 *     IPSecFillSecAssocAndKeyV2 @ 0x1C020341C (IPSecFillSecAssocAndKeyV2.c)
 */

__int64 __fastcall IPSecFillOffloadAddSaV2(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r10
  unsigned int *v6; // rax
  __int128 v7; // xmm1
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  int v11; // r9d
  unsigned int *v13; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 11141504;
  IPSecGetDestAddrFromSadbSa(a1, &v13);
  *(_DWORD *)(v4 + 4) = v3[46];
  if ( (v3[116] & 2) != 0 )
    *(_DWORD *)(v4 + 8) |= 1u;
  if ( v3[30] == 4 )
  {
    *(_DWORD *)(v4 + 12) = _byteswap_ulong(v3[235]);
    *(_DWORD *)(v4 + 16) = _byteswap_ulong(*v13);
  }
  else
  {
    v6 = v13;
    *(_OWORD *)(v4 + 12) = *(_OWORD *)(v3 + 235);
    v7 = *(_OWORD *)v6;
    *(_DWORD *)(v4 + 8) |= 0x10u;
    *(_OWORD *)(v4 + 28) = v7;
  }
  if ( (unsigned int)IPSecIsSaUDPESP(v5) )
    *(_DWORD *)(v10 + 56) = 1;
  *(_QWORD *)(v10 + 48) = 0LL;
  *(_DWORD *)(v10 + 156) = v11 - 176;
  *(_DWORD *)(v10 + 160) = 176;
  return IPSecFillSecAssocAndKeyV2(v9, v8, (unsigned __int16)v8, (int)v10 + 60, v10 + 176);
}
