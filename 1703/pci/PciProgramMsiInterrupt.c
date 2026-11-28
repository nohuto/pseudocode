/*
 * XREFs of PciProgramMsiInterrupt @ 0x1C00045E0
 * Callers:
 *     PciProgramInterruptResource @ 0x1C00033E0 (PciProgramInterruptResource.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     PciProcessInterruptMessageData @ 0x1C00092A4 (PciProcessInterruptMessageData.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 */

__int64 __fastcall PciProgramMsiInterrupt(__int64 a1, __int64 a2)
{
  __int128 v3; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int64 result; // rax
  __int64 v9; // r8
  int *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r8d
  int v15; // r8d
  int *v16; // rdx
  __int64 v17; // r8
  _WORD v18[5]; // [rsp+30h] [rbp-59h] BYREF
  __int16 v19; // [rsp+3Ah] [rbp-4Fh] BYREF
  int v20; // [rsp+3Ch] [rbp-4Dh] BYREF
  int v21; // [rsp+40h] [rbp-49h] BYREF
  int v22; // [rsp+44h] [rbp-45h] BYREF
  int v23; // [rsp+48h] [rbp-41h] BYREF
  __int16 v24; // [rsp+50h] [rbp-39h] BYREF
  _DWORD v25[2]; // [rsp+58h] [rbp-31h] BYREF
  int v26; // [rsp+60h] [rbp-29h] BYREF
  __int128 v27; // [rsp+68h] [rbp-21h]
  __int128 v28; // [rsp+78h] [rbp-11h]
  __int128 v29; // [rsp+88h] [rbp-1h]
  __int128 v30; // [rsp+98h] [rbp+Fh]
  __int128 v31; // [rsp+A8h] [rbp+1Fh]
  __int64 v32; // [rsp+B8h] [rbp+2Fh]

  v3 = *(_OWORD *)(a2 + 32);
  v27 = *(_OWORD *)(a2 + 16);
  v5 = *(_OWORD *)(a2 + 48);
  v26 = 1;
  v28 = v3;
  v6 = *(_OWORD *)(a2 + 64);
  v29 = v5;
  v7 = *(_OWORD *)(a2 + 80);
  v30 = v6;
  *(_QWORD *)&v6 = *(_QWORD *)(a2 + 96);
  v31 = v7;
  v32 = v6;
  result = PciProcessInterruptMessageData(a1, (unsigned int)&v26, 0, (unsigned int)v25, (__int64)&v24);
  if ( (int)result >= 0 )
  {
    PciReadDeviceConfig(a1, &v19, (unsigned int)*(unsigned __int8 *)(a1 + 52) + 2, 2LL);
    v9 = (unsigned int)*(unsigned __int8 *)(a1 + 52) + 4;
    v20 = v25[0];
    PciWriteDeviceConfig(a1, &v20, v9, 4LL);
    v10 = &v21;
    v11 = (unsigned int)*(unsigned __int8 *)(a1 + 52) + 8;
    v12 = a1;
    if ( (v19 & 0x80u) != 0 )
    {
      v21 = v25[1];
      PciWriteDeviceConfig(a1, &v21, v11, 4LL);
      v10 = &v22;
      v14 = *(unsigned __int8 *)(a1 + 52);
      v12 = a1;
      LOWORD(v22) = v24;
      v11 = (unsigned int)(v14 + 12);
    }
    else
    {
      LOWORD(v21) = v24;
    }
    PciWriteDeviceConfig(v12, v10, v11, 2LL);
    if ( (v19 & 0x100) != 0 )
    {
      v15 = *(unsigned __int8 *)(a1 + 52);
      if ( (v19 & 0x80u) == 0 )
      {
        v22 = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v16 = &v22;
        v17 = (unsigned int)(v15 + 12);
      }
      else
      {
        v23 = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v16 = &v23;
        v17 = (unsigned int)(v15 + 16);
      }
      PciWriteDeviceConfig(a1, v16, v17, 4LL);
    }
    v13 = (unsigned int)*(unsigned __int8 *)(a1 + 52) + 2;
    v19 = v19 & 0xFF8F | (16 * (*(_BYTE *)(a2 + 8) & 7)) | 1;
    PciWriteDeviceConfig(a1, &v19, v13, 2LL);
    if ( (*(_DWORD *)(a1 + 1448) & 0x200000) != 0 )
    {
      PciReadDeviceConfig(a1, v18, 4LL, 2LL);
      v18[0] &= ~0x400u;
      PciWriteDeviceConfig(a1, v18, 4LL, 2LL);
    }
    return 0LL;
  }
  return result;
}
