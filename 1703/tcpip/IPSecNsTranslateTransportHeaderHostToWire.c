/*
 * XREFs of IPSecNsTranslateTransportHeaderHostToWire @ 0x1C021A128
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x1C0219DD4 (IPSecNsProcessOutboundSecurePacketCommon.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C0219E34 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall IPSecNsTranslateTransportHeaderHostToWire(
        int a1,
        __int64 a2,
        _WORD *a3,
        int a4,
        int a5,
        unsigned int *a6)
{
  __int16 v6; // ax
  int v8; // ecx
  int v9; // ecx
  int v10; // r8d
  int v11; // edx
  unsigned __int16 v12; // ax
  unsigned int v13; // ecx
  unsigned int *result; // rax
  unsigned int v15; // r9d
  unsigned int v16; // edx
  unsigned __int16 v17; // r8
  int v18; // ecx
  unsigned int v19; // edx
  unsigned int v20; // ecx
  int v21; // eax
  unsigned int v22; // r9d
  unsigned int v23; // r8d
  int v24; // edx
  unsigned int v25; // r8d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // edx

  v6 = *(_WORD *)(a2 + 66);
  v8 = a1 - 1;
  if ( !v8 )
  {
    a3[2] = v6;
    v27 = *(_DWORD *)(a2 + 140);
    v23 = v27;
    if ( !a4 && !a5 )
      goto LABEL_18;
    v28 = (unsigned __int16)~a3[1];
    v25 = v27 + v28 + ((unsigned int)~(unsigned __int16)a3[1] >> 16);
    v26 = (unsigned __int16)~(v28
                            + v27
                            + ((v28 + v27) >> 16)
                            + (((unsigned __int16)(v28 + v27) + ((v28 + v27) >> 16)) >> 16));
    a3[1] = v26;
LABEL_17:
    v23 = v26 + v25;
LABEL_18:
    result = a6;
    *a6 = v23;
    return result;
  }
  if ( v8 == 5 )
  {
    if ( a4 )
    {
      *a3 = v6;
      v13 = *(_DWORD *)(a2 + 140);
      goto LABEL_5;
    }
    a3[1] = v6;
    v22 = *(_DWORD *)(a2 + 140);
    v23 = v22;
    if ( !a5 )
      goto LABEL_18;
    v24 = (unsigned __int16)~a3[8];
    v25 = v22 + v24 + ((unsigned int)~(unsigned __int16)a3[8] >> 16);
    v26 = (unsigned __int16)~(v24
                            + v22
                            + ((v24 + v22) >> 16)
                            + (((unsigned __int16)(v24 + v22) + ((v24 + v22) >> 16)) >> 16));
    a3[8] = v26;
    goto LABEL_17;
  }
  if ( a4 )
  {
    v9 = (unsigned __int16)a3[3];
    *a3 = v6;
    v10 = *(_DWORD *)(a2 + 140);
    v11 = (unsigned __int16)~(_WORD)v9;
    v12 = ~(v11
          + v10
          + ((unsigned int)(v11 + v10) >> 16)
          + (((unsigned __int16)(v11 + v10) + ((unsigned int)(v11 + v10) >> 16)) >> 16));
    a3[3] = v12;
    v13 = v10 + v11 + ((unsigned int)~v9 >> 16) + v12;
LABEL_5:
    result = a6;
    *a6 = v13;
    return result;
  }
  a3[1] = v6;
  v15 = *(_DWORD *)(a2 + 140);
  v16 = v15;
  if ( a5 )
  {
    v17 = a3[3];
    if ( v17 )
    {
      v18 = (unsigned __int16)~v17;
      v19 = v15 + v18 + ((unsigned int)~v17 >> 16);
      v20 = (unsigned __int16)(v18 + v15) + ((v18 + v15) >> 16);
      v21 = (unsigned __int16)~(v20 + HIWORD(v20));
      a3[3] = v21;
      v16 = v21 + v19;
    }
  }
  result = a6;
  *a6 = v16;
  return result;
}
