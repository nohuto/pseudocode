/*
 * XREFs of EEL_PolicyUpdate_WriteEvent @ 0x1C02181E4
 * Callers:
 *     EEL_EtwEventHandler @ 0x1C013FAB0 (EEL_EtwEventHandler.c)
 * Callees:
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1C0019FE8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

TLG_STATUS __fastcall EEL_PolicyUpdate_WriteEvent(__int64 a1)
{
  int v1; // eax
  const WCHAR *v2; // rdx
  LPCWSTR v3; // r10
  int v4; // r11d
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  TLG_STATUS result; // eax
  int v8; // [rsp+30h] [rbp-D0h] BYREF
  int v9; // [rsp+34h] [rbp-CCh] BYREF
  int v10; // [rsp+38h] [rbp-C8h] BYREF
  int v11; // [rsp+3Ch] [rbp-C4h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+44h] [rbp-BCh] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-90h] BYREF
  int *v17; // [rsp+80h] [rbp-80h]
  int v18; // [rsp+88h] [rbp-78h]
  int v19; // [rsp+8Ch] [rbp-74h]
  _BYTE v20[16]; // [rsp+90h] [rbp-70h] BYREF
  int *v21; // [rsp+A0h] [rbp-60h]
  int v22; // [rsp+A8h] [rbp-58h]
  int v23; // [rsp+ACh] [rbp-54h]
  int *v24; // [rsp+B0h] [rbp-50h]
  int v25; // [rsp+B8h] [rbp-48h]
  int v26; // [rsp+BCh] [rbp-44h]
  int *v27; // [rsp+C0h] [rbp-40h]
  int v28; // [rsp+C8h] [rbp-38h]
  int v29; // [rsp+CCh] [rbp-34h]
  int *v30; // [rsp+D0h] [rbp-30h]
  int v31; // [rsp+D8h] [rbp-28h]
  int v32; // [rsp+DCh] [rbp-24h]
  int *v33; // [rsp+E0h] [rbp-20h]
  int v34; // [rsp+E8h] [rbp-18h]
  int v35; // [rsp+ECh] [rbp-14h]
  int *v36; // [rsp+F0h] [rbp-10h]
  int v37; // [rsp+F8h] [rbp-8h]
  int v38; // [rsp+FCh] [rbp-4h]

  if ( (unsigned int)dword_1C007E0A0 > 5 )
  {
    v1 = *(_DWORD *)(a1 + 8);
    v2 = *(const WCHAR **)a1;
    v14 = 0;
    v8 = v1;
    v9 = *(_DWORD *)(a1 + 24);
    v10 = *(_DWORD *)(a1 + 28);
    v11 = *(_DWORD *)(a1 + 32);
    v12 = *(_DWORD *)(a1 + 36);
    v13 = *(_DWORD *)(a1 + 40);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v2);
    v19 = 0;
    v17 = &v8;
    v18 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v3);
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v35 = 0;
    v38 = 0;
    v24 = &v10;
    v27 = &v11;
    v30 = &v12;
    v33 = &v13;
    v36 = &v14;
    v21 = &v9;
    v22 = v4;
    v25 = v4;
    v28 = v4;
    v31 = v4;
    v34 = v4;
    v37 = v4;
    return TlgWrite(
             (TraceLoggingHProvider)&dword_1C007E0A0,
             &unk_1C005C6CB,
             v5,
             v6,
             0xBu,
             (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
