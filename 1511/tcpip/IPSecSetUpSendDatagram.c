/*
 * XREFs of IPSecSetUpSendDatagram @ 0x1C01FB7A8
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C01FB2C8 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 *     IPSecGetDestAddrFromSadbSa @ 0x1C01F68B4 (IPSecGetDestAddrFromSadbSa.c)
 *     IPSecTunnelPopulateDestAddrIntoAddressBuffer @ 0x1C01FBB40 (IPSecTunnelPopulateDestAddrIntoAddressBuffer.c)
 *     IPSecTunnelPopulateSrcAddrIntoAddressBuffer @ 0x1C01FBB64 (IPSecTunnelPopulateSrcAddrIntoAddressBuffer.c)
 */

__int64 __fastcall IPSecSetUpSendDatagram(
        __int64 a1,
        int a2,
        _BYTE *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        _DWORD *a9)
{
  _QWORD *v9; // rdi
  _DWORD *v14; // rbx
  __int64 v15; // r11
  bool v16; // cf
  unsigned __int8 v17; // al
  int v18; // eax
  __int64 v19; // r8
  __int16 v20; // ax
  __int64 v21; // rcx
  __int64 v22; // r11
  __int64 v23; // r11
  int v24; // r10d
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 result; // rax
  __int64 v28; // [rsp+40h] [rbp+8h] BYREF

  v9 = a8;
  v28 = 0LL;
  memset(a8, 0, 0xD0uLL);
  v14 = a9;
  memset(a9, 0, 0x30uLL);
  v15 = a6;
  v16 = *(_DWORD *)(a6 + 120) != 4;
  v14[3] = 21;
  v14[2] = v16 ? 0x29 : 0;
  *(_QWORD *)v14 = 24LL;
  if ( a4 )
    v17 = a3[7];
  else
    v17 = a3[8];
  v14[4] = v17;
  if ( a2 && v17 )
    v14[4] = v17 - 1;
  v16 = *(_DWORD *)(v15 + 120) != 4;
  *((_QWORD *)v14 + 3) = 24LL;
  v14[9] = 3;
  v14[8] = v16 ? 0x29 : 0;
  if ( a4 )
    LOBYTE(v18) = 16 * *a3 + ((*(_DWORD *)a3 >> 12) & 0xC);
  else
    v18 = (unsigned __int8)a3[1] >> 2;
  v19 = a7;
  v14[10] = (unsigned __int8)v18;
  v20 = 41;
  v9[23] = v14;
  if ( !a4 )
    v20 = 4;
  *((_DWORD *)v9 + 44) = 48;
  *((_DWORD *)v9 + 32) = 0;
  *((_WORD *)v9 + 28) = v20;
  v9[3] = a5;
  *v9 = a1;
  v16 = *(_DWORD *)(v15 + 120) != 4;
  a8 = (_QWORD *)(v15 + 940);
  IPSecTunnelPopulateSrcAddrIntoAddressBuffer(v15 + 940, v16 ? 0x29 : 0, v19, &v28);
  v21 = v28;
  *((_DWORD *)v9 + 36) = 0;
  v9[17] = v21;
  IPSecGetDestAddrFromSadbSa(v22, &a8);
  IPSecTunnelPopulateDestAddrIntoAddressBuffer(a8, *(_DWORD *)(v23 + 120) != v24 ? 0x29 : 0, v25, &v28);
  v26 = v28;
  result = 0xFFFFLL;
  *((_WORD *)v9 + 24) = -1;
  v9[19] = v26;
  *((_DWORD *)v9 + 42) = 1;
  return result;
}
