/*
 * XREFs of IPSecSetUpSendDatagram @ 0x1C0234850
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C0234394 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     IPSecTunnelPopulateDestAddrIntoAddressBuffer @ 0x1C0234C58 (IPSecTunnelPopulateDestAddrIntoAddressBuffer.c)
 *     IPSecTunnelPopulateSrcAddrIntoAddressBuffer @ 0x1C0234C80 (IPSecTunnelPopulateSrcAddrIntoAddressBuffer.c)
 */

bool __fastcall IPSecSetUpSendDatagram(
        __int64 a1,
        int a2,
        _BYTE *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        _QWORD *a9,
        _DWORD *a10)
{
  _QWORD *v10; // rsi
  _DWORD *v15; // rbx
  __int64 v16; // r10
  bool v17; // cf
  unsigned __int8 v18; // al
  int v19; // eax
  __int64 v20; // r8
  __int16 v21; // ax
  __int64 v22; // r8
  __int64 v23; // r10
  int v24; // r11d
  __int64 v25; // rcx
  int v26; // r9d
  bool v27; // zf
  __int64 v28; // rcx
  bool result; // al
  __int64 v30; // [rsp+50h] [rbp+8h] BYREF

  v10 = a9;
  v30 = 0LL;
  memset(a9, 0, 0xD8uLL);
  v15 = a10;
  memset(a10, 0, 0x30uLL);
  v16 = a6;
  v17 = *(_DWORD *)(a6 + 120) != 4;
  v15[3] = 21;
  *(_QWORD *)v15 = 24LL;
  v15[2] = v17 ? 0x29 : 0;
  if ( a4 )
    v18 = a3[7];
  else
    v18 = a3[8];
  v15[4] = v18;
  if ( a2 && v18 )
    v15[4] = v18 - 1;
  v17 = *(_DWORD *)(v16 + 120) != 4;
  *((_QWORD *)v15 + 3) = 24LL;
  v15[9] = 3;
  v15[8] = v17 ? 0x29 : 0;
  if ( a4 )
    LOBYTE(v19) = 16 * *a3 + ((*(_DWORD *)a3 >> 12) & 0xC);
  else
    v19 = (unsigned __int8)a3[1] >> 2;
  v20 = a8;
  v15[10] = (unsigned __int8)v19;
  v21 = 4;
  v10[24] = v15;
  if ( a4 )
    v21 = 41;
  *((_DWORD *)v10 + 46) = 48;
  *((_DWORD *)v10 + 34) = 0;
  *((_WORD *)v10 + 28) = v21;
  v10[3] = a5;
  *v10 = a1;
  IPSecTunnelPopulateSrcAddrIntoAddressBuffer(v16 + 1012, *(_DWORD *)(v16 + 120) != 4 ? 0x29 : 0, v20, &v30);
  *((_DWORD *)v10 + 38) = 0;
  v10[18] = v30;
  v25 = 1016LL;
  v26 = *(_DWORD *)(v23 + 120);
  if ( v26 != v24 )
    v25 = 1028LL;
  IPSecTunnelPopulateDestAddrIntoAddressBuffer(v23 + v25, v26 != v24 ? 0x29 : 0, v22, &v30);
  v27 = a7 == 0;
  v28 = v30;
  *((_WORD *)v10 + 24) = -1;
  result = !v27;
  *((_BYTE *)v10 + 204) = !v27;
  v10[20] = v28;
  *((_DWORD *)v10 + 44) = 1;
  *((_BYTE *)v10 + 205) = 0;
  return result;
}
