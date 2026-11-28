/*
 * XREFs of IpSecEspInitOutbound @ 0x1C020A55C
 * Callers:
 *     IppAddEspHeader @ 0x1C0170DC0 (IppAddEspHeader.c)
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C0079810 (WfpErrorToNtStatus.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C02001C0 (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C0201760 (IPSecTracePacketProcessingFailure.c)
 *     IPSecGenerateIV @ 0x1C020F50C (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C020F5D4 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C020F778 (IPSecInitConf.c)
 *     IPSecProcessAuth @ 0x1C020F8A4 (IPSecProcessAuth.c)
 */

__int64 __fastcall IpSecEspInitOutbound(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v3; // r12
  unsigned int v4; // r15d
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 inited; // rax
  __int64 v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // r13
  int v11; // r15d
  unsigned int v12; // eax
  __int64 IV; // rax
  __int64 v14; // rax
  int v15; // r11d
  unsigned __int8 v16; // al
  __int64 v17; // rax
  unsigned int v18; // r12d
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int8 v21; // dl
  int v22; // eax
  unsigned int v24; // edi
  int v25; // [rsp+40h] [rbp-28h] BYREF
  int v26; // [rsp+44h] [rbp-24h]
  int v27[2]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v28; // [rsp+50h] [rbp-18h] BYREF
  __int64 v29; // [rsp+58h] [rbp-10h] BYREF
  int v33; // [rsp+C8h] [rbp+60h]

  v3 = a1;
  v28 = 0LL;
  *(_QWORD *)v27 = 0LL;
  v29 = 0LL;
  v25 = 0;
  v4 = 0;
  v5 = 0LL;
  v26 = 0;
  v6 = 0LL;
  v33 = 1;
  inited = IPSecDoCommonPerTransformInitOutboundProcessing(a1, &v28, (__int64 *)v27, &v29, a2 + 1, &v25, a2);
  v8 = v28;
  v9 = inited;
  v10 = v29;
  if ( inited )
    goto LABEL_29;
  if ( v25 == 2 )
  {
    v5 = *(_QWORD *)(v29 + 8);
    v11 = *((unsigned __int8 *)&unk_1C01C8BC9 + 192 * *(unsigned __int8 *)(v5 + 1));
  }
  else
  {
    if ( v25 == 3 )
    {
      v6 = *(_QWORD *)(v29 + 8);
      goto LABEL_8;
    }
    v5 = *(_QWORD *)(v29 + 8);
    v6 = v5 + 48;
    v11 = (unsigned __int8)byte_1C01CA3F8[48 * *(unsigned __int8 *)(v5 + 49)];
  }
  v4 = v11 + 8;
LABEL_8:
  *(_QWORD *)(v28 + 320) = v6;
  *(_QWORD *)(v8 + 352) = v5;
  if ( (*(_DWORD *)v8 & 0x1000) != 0 )
  {
    v12 = (*(_DWORD *)(*(_QWORD *)(v3 + 8) + 84LL) + (*(_DWORD *)(v3 + 160) & 0xFFFFFu) - 1)
        / (*(_DWORD *)(v3 + 160) & 0xFFFFFu);
    v33 = v12;
  }
  else
  {
    v12 = 1;
  }
  if ( v6 )
  {
    IV = IPSecGenerateIV(
           v27[0],
           0,
           v6,
           (unsigned __int8)byte_1C01CA3F8[48 * *(unsigned __int8 *)(v6 + 1)],
           v12,
           (PUCHAR)(v8 + 388));
    v9 = IV;
    if ( IV )
      goto LABEL_29;
    memmove(a2 + 2, (const void *)(v8 + 388), (unsigned __int8)byte_1C01CA3F8[48 * *(unsigned __int8 *)(v6 + 1)]);
    v14 = *(unsigned __int8 *)(v6 + 1);
    v15 = *(_DWORD *)v8 & 0x200;
    v26 = 1;
    IPSecInitConf(v6, (_DWORD)a2, v8 + 388, (unsigned __int8)byte_1C01CA3FB[48 * v14], v8 + 440, v8 + 104, v15);
  }
  if ( !v5 )
  {
LABEL_23:
    if ( a3 )
    {
      v21 = 1;
      if ( *(_DWORD *)(v8 + 364) )
      {
        v22 = 1;
        do
        {
          *(_BYTE *)(v22 - 1 + a3) = v21++;
          v22 = v21;
        }
        while ( (unsigned int)v21 <= *(_DWORD *)(v8 + 364) );
      }
    }
    return 0LL;
  }
  v16 = *((_BYTE *)&unk_1C01C8BC9 + 192 * *(unsigned __int8 *)(v5 + 1));
  if ( v16 && !v26 )
  {
    v17 = IPSecGenerateIV(v27[0], v5, 0, v16, v33, (PUCHAR)(v8 + 388));
    v9 = v17;
    if ( v17 )
      goto LABEL_29;
    memmove(a2 + 2, (const void *)(v8 + 388), *((unsigned __int8 *)&unk_1C01C8BC9 + 192 * *(unsigned __int8 *)(v5 + 1)));
  }
  v18 = *(_DWORD *)v8 & 0x200;
  v19 = IPSecInitAuth(v5, v6, v8 + 328, v8 + 388, v18);
  v9 = v19;
  if ( !v19 )
  {
    v20 = IPSecProcessAuth(v8 + 328, a2, v4, v18);
    v9 = v20;
    if ( !v20 )
    {
      if ( (*(_DWORD *)v8 & 0x1000) == 0 )
        *(_DWORD *)(v8 + 380) += v4;
      goto LABEL_23;
    }
  }
  v3 = a1;
LABEL_29:
  IPSecTracePacketProcessingFailure((int)"IpSecEspInitOutbound", v3, *(__int64 *)v27, v10);
  v24 = WfpErrorToNtStatus(v9);
  IPSecFireDiagEvent((_BYTE *)(v8 + 8), 0LL, 0LL, 0, *(_DWORD *)(v10 + 4), v24, v3);
  if ( dword_1C01D37C4 )
    __debugbreak();
  return v24;
}
