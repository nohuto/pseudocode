/*
 * XREFs of IPSecNsTranslateTransportHeaderWireToHost @ 0x1C01F5220
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C01F495C (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C01F4AB8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall IPSecNsTranslateTransportHeaderWireToHost(
        __int64 a1,
        int a2,
        __int64 a3,
        _WORD *a4,
        int a5,
        _DWORD *a6)
{
  __int16 v6; // ax
  int v8; // edx
  int v9; // r8d
  int v10; // edx
  unsigned int v11; // r9d
  unsigned __int16 v12; // ax
  int v13; // ecx
  int v14; // ecx
  unsigned __int16 v15; // ax
  int v16; // ecx
  int v17; // ecx
  unsigned __int16 v18; // ax
  _DWORD *result; // rax

  v6 = *(_WORD *)(a3 + 68);
  v8 = a2 - 1;
  if ( !v8 )
  {
    v17 = (unsigned __int16)a4[1];
    a4[2] = v6;
    v9 = *(_DWORD *)(a3 + 136);
    v10 = (unsigned __int16)~(_WORD)v17;
    v11 = (unsigned int)~v17 >> 16;
    v18 = ~(v10
          + v9
          + ((unsigned int)(v10 + v9) >> 16)
          + (((unsigned __int16)(v10 + v9) + ((unsigned int)(v10 + v9) >> 16)) >> 16));
    v13 = v18;
    a4[1] = v18;
    goto LABEL_11;
  }
  if ( v8 != 5 )
  {
    if ( a5 )
      *a4 = v6;
    else
      a4[1] = v6;
    v9 = *(_DWORD *)(a3 + 136);
    v10 = (unsigned __int16)~a4[3];
    v11 = (unsigned int)~(unsigned __int16)a4[3] >> 16;
    v12 = ~(v10
          + v9
          + ((unsigned int)(v10 + v9) >> 16)
          + (((unsigned __int16)(v10 + v9) + ((unsigned int)(v10 + v9) >> 16)) >> 16));
    v13 = v12;
    a4[3] = v12;
    goto LABEL_11;
  }
  if ( a5 )
  {
    v14 = (unsigned __int16)a4[8];
    *a4 = v6;
    v9 = *(_DWORD *)(a3 + 136);
    v10 = (unsigned __int16)~(_WORD)v14;
    v11 = (unsigned int)~v14 >> 16;
    v15 = ~(v10
          + v9
          + ((unsigned int)(v10 + v9) >> 16)
          + (((unsigned __int16)(v10 + v9) + ((unsigned int)(v10 + v9) >> 16)) >> 16));
    v13 = v15;
    a4[8] = v15;
LABEL_11:
    v16 = v9 + v10 + v11 + v13;
    goto LABEL_12;
  }
  a4[1] = v6;
  v16 = *(_DWORD *)(a3 + 136);
LABEL_12:
  result = a6;
  *a6 = v16;
  return result;
}
