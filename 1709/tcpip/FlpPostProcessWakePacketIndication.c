/*
 * XREFs of FlpPostProcessWakePacketIndication @ 0x1C01A4780
 * Callers:
 *     FlStatus @ 0x1C0009300 (FlStatus.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C00923D0 (NetioRestoreNetBuffer.c)
 *     McTemplateK0xzqbbqbbqhh @ 0x1C01A5C98 (McTemplateK0xzqbbqbbqhh.c)
 *     McTemplateK0xzqbbqqqhh @ 0x1C01A5DE8 (McTemplateK0xzqbbqqqhh.c)
 */

__int64 __fastcall FlpPostProcessWakePacketIndication(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _NET_BUFFER *v4; // rbx
  __int16 v9; // cx
  __int64 result; // rax
  char v11; // dl
  char v12; // cl
  __int16 v13; // bx
  __int16 v14; // r11
  int v15; // r10d
  int v16; // r9d
  int v17; // r8d
  char v18; // dl
  __int16 v19; // di
  __int16 v20; // bx
  int v21; // r11d
  __int64 v22; // rdx
  _OWORD v23[2]; // [rsp+70h] [rbp-28h] BYREF

  v4 = *(struct _NET_BUFFER **)(a2 + 8);
  NetioRestoreNetBuffer(v4);
  IoFreeMdl(v4->MdlChain);
  *(_DWORD *)(a2 + 64) = 0;
  NetioFreeNetBufferAndNetBufferList(a2, 0LL);
  v9 = *(_WORD *)(a4 + 14);
  memset(v23, 0, 24);
  result = *(unsigned int *)(a1 + 936);
  DWORD1(v23[1]) = *(_DWORD *)(a1 + 936);
  LOWORD(v23[0]) = v9;
  if ( v9 == 2 )
  {
    v11 = *(_BYTE *)(a4 + 12);
    v12 = v11 & 1;
    if ( (v11 & 1) != 0 )
    {
      result = *(unsigned int *)(a4 + 32);
      DWORD1(v23[0]) = *(_DWORD *)(a4 + 32);
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      result = (unsigned int)dword_1C01F6F34;
      if ( (dword_1C01F6F34 & 0x1000000) != 0 )
      {
        if ( (v11 & 2) != 0 )
          v13 = *(_WORD *)(a4 + 54);
        else
          LOBYTE(v13) = 0;
        if ( (v11 & 2) != 0 )
          v14 = *(_WORD *)(a4 + 52);
        else
          LOBYTE(v14) = 0;
        if ( (v11 & 2) != 0 )
          v15 = *(_DWORD *)(a4 + 48);
        else
          LOBYTE(v15) = 0;
        if ( v12 )
          v16 = *(_DWORD *)(a4 + 32);
        else
          LOBYTE(v16) = 0;
        if ( v12 )
          v17 = *(_DWORD *)(a4 + 16);
        else
          v17 = 0;
        result = McTemplateK0xzqbbqqqhh(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (int)a3 + 14,
                   v17,
                   *(_QWORD *)(a1 + 928),
                   a3 + 14,
                   *(unsigned __int8 *)(a1 + 986),
                   a4,
                   a4 + 6,
                   v17,
                   v16,
                   v15,
                   v14,
                   v13);
      }
    }
  }
  else if ( v9 == 23 )
  {
    v18 = *(_BYTE *)(a4 + 12);
    if ( (v18 & 1) != 0 )
      *(_OWORD *)((char *)v23 + 4) = *(_OWORD *)(a4 + 32);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      result = (unsigned int)dword_1C01F6F34;
      if ( (dword_1C01F6F34 & 0x1000000) != 0 )
      {
        if ( (v18 & 2) != 0 )
          v19 = *(_WORD *)(a4 + 54);
        else
          v19 = 0;
        if ( (v18 & 2) != 0 )
          v20 = *(_WORD *)(a4 + 52);
        else
          LOBYTE(v20) = 0;
        if ( (v18 & 2) != 0 )
          v21 = *(_DWORD *)(a4 + 48);
        else
          LOBYTE(v21) = 0;
        result = McTemplateK0xzqbbqbbqhh(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (int)a3 + 14,
                   16 * (v18 & 1u),
                   *(_QWORD *)(a1 + 928),
                   a3 + 14,
                   *(unsigned __int8 *)(a1 + 986),
                   a4,
                   a4 + 6,
                   16 * (v18 & 1u),
                   (a4 + 16) & -(__int64)((v18 & 1) != 0),
                   (a4 + 32) & -(__int64)((v18 & 1) != 0),
                   v21,
                   v20,
                   v19,
                   v23[0],
                   *(_QWORD *)&v23[1]);
      }
    }
  }
  if ( (*(_BYTE *)(a4 + 12) & 2) != 0 )
  {
    v22 = *(unsigned __int16 *)(a4 + 54);
    LOWORD(v22) = __ROR2__(v22, 8);
    result = NetioNcmTrackIsLegitimateWake(v23, v22);
    if ( *(_BYTE *)(a4 + 56) || (_BYTE)result )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 884));
    else
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 880));
  }
  return result;
}
