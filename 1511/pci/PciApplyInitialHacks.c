/*
 * XREFs of PciApplyInitialHacks @ 0x1C002F950
 * Callers:
 *     PciProcessNewDevice @ 0x1C0031300 (PciProcessNewDevice.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C0002CF0 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0004B10 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 *     _TlgKeywordOn @ 0x1C0006048 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C000658C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     PciReconnectDevice @ 0x1C001114C (PciReconnectDevice.c)
 *     PciApplyBrokenVideoHack @ 0x1C004AF64 (PciApplyBrokenVideoHack.c)
 *     PciApplyIdeHacks @ 0x1C004AFAC (PciApplyIdeHacks.c)
 */

void __fastcall PciApplyInitialHacks(__int64 a1)
{
  __int64 v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  __int64 v4; // rax
  ULONGLONG v5; // rdx
  char v6; // al
  __int16 v7; // ax
  __int64 v8; // rdx
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  _BYTE v12[4]; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int16 v13; // [rsp+34h] [rbp-55h] BYREF
  int v14; // [rsp+38h] [rbp-51h] BYREF
  int v15; // [rsp+3Ch] [rbp-4Dh] BYREF
  int v16; // [rsp+40h] [rbp-49h] BYREF
  int v17; // [rsp+44h] [rbp-45h] BYREF
  int v18; // [rsp+48h] [rbp-41h] BYREF
  int v19; // [rsp+4Ch] [rbp-3Dh] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-39h] BYREF
  int *v21; // [rsp+70h] [rbp-19h]
  __int64 v22; // [rsp+78h] [rbp-11h]
  int *v23; // [rsp+80h] [rbp-9h]
  __int64 v24; // [rsp+88h] [rbp-1h]
  int *v25; // [rsp+90h] [rbp+7h]
  __int64 v26; // [rsp+98h] [rbp+Fh]
  int *v27; // [rsp+A0h] [rbp+17h]
  __int64 v28; // [rsp+A8h] [rbp+1Fh]
  int *v29; // [rsp+B0h] [rbp+27h]
  __int64 v30; // [rsp+B8h] [rbp+2Fh]
  int *v31; // [rsp+C0h] [rbp+37h]
  __int64 v32; // [rsp+C8h] [rbp+3Fh]

  PciReadDeviceConfig(a1, &v13, 4u, 2u);
  v2 = *(_QWORD *)(a1 + 1448);
  v3 = (const struct _TlgProvider_t *)v13;
  if ( (v2 & 0x20000000) != 0 )
  {
    *(_BYTE *)(a1 + 47) = 0;
    if ( ((unsigned __int8)v3 & 7) != 0 )
      *(_DWORD *)(a1 + 1032) = 1;
    else
      *(_DWORD *)(a1 + 1032) = 4;
  }
  if ( (v2 & 0x100000000LL) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 80);
    if ( !*(_QWORD *)(v8 + 96) && (*(_DWORD *)(v8 + 608) & 8) == 0 )
    {
      PciApplyBrokenVideoHack(*(_QWORD *)(a1 + 80));
      v3 = (const struct _TlgProvider_t *)v13;
    }
  }
  v4 = *(_QWORD *)(a1 + 1448);
  if ( (v4 & 0x400000) != 0 )
  {
    *(_DWORD *)(a1 + 40) = 0;
    *(_BYTE *)(a1 + 48) = 0;
  }
  v5 = 0x200000000LL;
  if ( (v4 & 0x200000000LL) != 0 )
    *(_WORD *)(a1 + 37) = -32760;
  if ( *(_BYTE *)(a1 + 37) == 1 && *(_BYTE *)(a1 + 38) == 1 )
  {
    PciApplyIdeHacks(a1);
    v3 = (const struct _TlgProvider_t *)v13;
  }
  v6 = *(_BYTE *)(a1 + 37);
  if ( !v6 && *(_BYTE *)(a1 + 38) == 1 || v6 == 3 && !*(_BYTE *)(a1 + 38) )
  {
    v7 = (unsigned __int8)v3 & 3 | 4;
    *(_WORD *)(a1 + 58) = v7;
    if ( v7 != 7 && (unsigned int)dword_1C00230D0 > 5 && TlgKeywordOn(v3, v5) )
    {
      v17 = (unsigned __int16)v9;
      v18 = *(unsigned __int16 *)(a1 + 32);
      v15 = *(unsigned __int16 *)(a1 + 34);
      v19 = *(unsigned __int8 *)(a1 + 36);
      v16 = *(unsigned __int16 *)(a1 + 40);
      v14 = *(unsigned __int16 *)(a1 + 42);
      v21 = &v17;
      v23 = &v18;
      v25 = &v15;
      v27 = &v19;
      v29 = &v16;
      v31 = &v14;
      v22 = 4LL;
      v24 = 4LL;
      v26 = 4LL;
      v28 = 4LL;
      v30 = 4LL;
      v32 = 4LL;
      TlgWrite(v9, &unk_1C001C387, v10, v11, 8u, &pData);
    }
  }
  if ( (*(_DWORD *)(a1 + 1448) & 0x80000) != 0 )
    *(_BYTE *)(a1 + 56) = 0;
  if ( *(_BYTE *)(a1 + 44) == 2 )
  {
    v14 = 0;
    PciWriteDeviceConfig(a1, (__int64)&v14, 0x44u, 4);
  }
  if ( *(_WORD *)(a1 + 32) == 4116 && *(_WORD *)(a1 + 34) == 149 )
  {
    PciDisconnectDevice(a1);
    PciReadDeviceConfig(a1, v12, 0xE0u, 1u);
    v12[0] = v12[0] & 0xFC | 1;
    PciWriteDeviceConfig(a1, (__int64)v12, 0xE0u, 1);
    PciReconnectDevice(a1);
  }
}
