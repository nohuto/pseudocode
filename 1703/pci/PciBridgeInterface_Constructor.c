/*
 * XREFs of PciBridgeInterface_Constructor @ 0x1C002FC20
 * Callers:
 *     <none>
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C000217C (PciSubtractiveDecodeBridge.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     PciDeviceResourcesToBridgeResources @ 0x1C00301C8 (PciDeviceResourcesToBridgeResources.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C0030228 (PciDeviceRequirementsToBridgeRequirements.c)
 *     PciGetSavedSlotInformation @ 0x1C00302C8 (PciGetSavedSlotInformation.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0035610 (PciIsDeviceFeatureEnabled.c)
 */

__int64 __fastcall PciBridgeInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, char *a5)
{
  unsigned __int16 v5; // si
  int v7; // r9d
  int v8; // ebp
  int v9; // edx
  int v10; // eax
  unsigned int v11; // ecx
  int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  int v15; // eax
  unsigned int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  char *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int128 v22; // xmm0
  int v23; // ecx
  __int64 result; // rax
  char v25; // al
  unsigned __int8 v26; // al
  __int16 v27; // ax
  __int64 v28; // rax
  int v29; // [rsp+30h] [rbp-158h] BYREF
  _DWORD v30[3]; // [rsp+34h] [rbp-154h] BYREF
  _BYTE v31[24]; // [rsp+40h] [rbp-148h] BYREF
  _BYTE v32[260]; // [rsp+58h] [rbp-130h] BYREF
  int v33; // [rsp+15Ch] [rbp-2Ch]

  v5 = a4;
  if ( a4 < 0x4D8u )
    return 3221225473LL;
  if ( a4 > 0x500u )
    v5 = 1280;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) > 1u )
    return 3221225485LL;
  memset(a5, 0, v5);
  *(_DWORD *)a5 = 131104;
  *((_QWORD *)a5 + 2) = PciRefDereferenceNoop;
  v8 = 0;
  *((_QWORD *)a5 + 3) = PciRefDereferenceNoop;
  v9 = 32;
  *((_QWORD *)a5 + 1) = a1;
  a5[248] = *(_BYTE *)(a1 + 50);
  a5[249] = *(_BYTE *)(a1 + 56);
  if ( (*(_BYTE *)(a1 + 1432) & 2) != 0 )
    v10 = 8;
  else
    v10 = 0;
  v11 = v10 | *((_DWORD *)a5 + 66) & 0xFFFFFFF7;
  *((_DWORD *)a5 + 66) = v11;
  if ( (*(_DWORD *)(a1 + 1432) & 0x4000LL) != 0 )
    v12 = 16;
  else
    v12 = 0;
  v13 = v12 | v11 & 0xFFFFFFEF;
  *((_DWORD *)a5 + 66) = v13;
  if ( (*(_DWORD *)(a1 + 1432) & 0x8000LL) == 0 )
    v9 = 0;
  v14 = v9 | v13 & 0xFFFFFFDF;
  *((_DWORD *)a5 + 66) = v14;
  if ( (*(_DWORD *)(a1 + 1432) & 0x10000) != 0 )
    v15 = 64;
  else
    v15 = 0;
  v16 = v15 | v14 & 0xFFFFFFBF;
  *((_DWORD *)a5 + 66) = v16;
  if ( (*(_BYTE *)(a1 + 1448) & 0x20) != 0 )
    *((_DWORD *)a5 + 66) = v16 | 0x100;
  if ( (*(_QWORD *)(a1 + 1448) & 0x40000000000LL) != 0 )
    *((_DWORD *)a5 + 66) |= 0x4000u;
  v17 = *((_DWORD *)a5 + 66) ^ (*((_DWORD *)a5 + 66) ^ (*(_DWORD *)(a1 + 1440) << 6)) & 0x80;
  *((_DWORD *)a5 + 66) = v17;
  if ( *(_QWORD *)(a1 + 136) )
  {
    if ( (*(_DWORD *)(a1 + 1448) & 0x100000) != 0 )
      *((_DWORD *)a5 + 66) = v17 | 0x200;
    v18 = *((_DWORD *)a5 + 66) ^ (*((_DWORD *)a5 + 66) ^ (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 96LL) << 10)) & 0x400;
    *((_DWORD *)a5 + 66) = v18;
    if ( (*(_DWORD *)(a1 + 1448) & 0x8000000) != 0 )
      *((_DWORD *)a5 + 66) = v18 | 0x1000;
    if ( (*(_DWORD *)(a1 + 1448) & 0x10000000) != 0 )
      *((_DWORD *)a5 + 66) |= 0x2000u;
    *((_WORD *)a5 + 125) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 112LL);
    *((_WORD *)a5 + 126) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 198LL);
    *((_WORD *)a5 + 127) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 202LL);
    a5[258] = (unsigned int)PciIsDeviceFeatureEnabled(a1, L"AcsNotRequired") == 2;
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, L"DoNotUseAcs") == 2 )
      *((_WORD *)a5 + 126) = 0;
    if ( (*(_QWORD *)(a1 + 1448) & 0x1000000000000LL) != 0 )
      *((_DWORD *)a5 + 66) |= 0x800000u;
    v19 = a5 + 268;
    v20 = *(_QWORD *)(a1 + 136) + 552LL;
    v21 = 7LL;
    do
    {
      v19 += 128;
      v22 = *(_OWORD *)v20;
      v20 += 128LL;
      *((_OWORD *)v19 - 8) = v22;
      *((_OWORD *)v19 - 7) = *(_OWORD *)(v20 - 112);
      *((_OWORD *)v19 - 6) = *(_OWORD *)(v20 - 96);
      *((_OWORD *)v19 - 5) = *(_OWORD *)(v20 - 80);
      *((_OWORD *)v19 - 4) = *(_OWORD *)(v20 - 64);
      *((_OWORD *)v19 - 3) = *(_OWORD *)(v20 - 48);
      *((_OWORD *)v19 - 2) = *(_OWORD *)(v20 - 32);
      *((_OWORD *)v19 - 1) = *(_OWORD *)(v20 - 16);
      --v21;
    }
    while ( v21 );
    *(_OWORD *)v19 = *(_OWORD *)v20;
    *((_OWORD *)v19 + 1) = *(_OWORD *)(v20 + 16);
    *((_OWORD *)v19 + 2) = *(_OWORD *)(v20 + 32);
    *((_OWORD *)v19 + 3) = *(_OWORD *)(v20 + 48);
    *((_QWORD *)v19 + 8) = *(_QWORD *)(v20 + 64);
    *((_DWORD *)v19 + 18) = *(_DWORD *)(v20 + 72);
    if ( v5 == 1280 && (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 40LL) & 0xFu) >= 2 )
    {
      *((_QWORD *)a5 + 155) = PciBridgeInterface_GetPowerParameters;
      *((_QWORD *)a5 + 156) = PciBridgeInterface_AriForwardingEnable;
      *((_QWORD *)a5 + 157) = PciBridgeInterface_ObffControl;
    }
    *((_WORD *)a5 + 128) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 1568LL);
  }
  else
  {
    v28 = *(_QWORD *)(a1 + 128);
    if ( v28 )
      *((_WORD *)a5 + 128) = *(_WORD *)(v28 + 42);
  }
  *((_QWORD *)a5 + 158) = PciBridgeInterface_Delay;
  *((_QWORD *)a5 + 159) = PciBridgeInterface_Stall;
  if ( (*(_BYTE *)(a1 + 1432) & 2) != 0 )
  {
    a5[259] = *(_BYTE *)(a1 + 1024);
    a5[260] = *(_BYTE *)(a1 + 1025);
  }
  if ( (*(_DWORD *)(a1 + 1432) & 0x100000) != 0 )
    v23 = 2048;
  else
    v23 = 0;
  *((_DWORD *)a5 + 66) = v23 | *((_DWORD *)a5 + 66) & 0xFFFFF7FF;
  result = PciGetSavedSlotInformation(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 28), (int)L"BiosConfig", v7, v31);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, L"EnableAllBridgeInterrupts") == 2 )
      *((_DWORD *)a5 + 66) |= 0x10000u;
    result = PciDeviceRequirementsToBridgeRequirements(a1, a1 + 424, a5 + 152);
    if ( (int)result >= 0 )
    {
      v25 = v33;
      if ( (v33 & 1) != 0 )
        a5[216] = 1;
      if ( (v25 & 2) != 0 )
        a5[152] = 1;
      if ( (v25 & 4) != 0 )
        a5[184] = 1;
      result = PciDeviceResourcesToBridgeResources(a1, v32, a5 + 32);
      if ( (int)result >= 0 )
      {
        if ( PciSubtractiveDecodeBridge(a1) )
        {
          *((_DWORD *)a5 + 66) |= 1u;
          if ( (*(_QWORD *)(a1 + 1448) & 0x800LL) != 0 && (*(_BYTE *)(a1 + 1432) & 4) != 0 )
          {
            if ( (*(_BYTE *)(a1 + 1016) & 1) != 0 )
              a5[216] = 1;
            if ( (*(_BYTE *)(a1 + 1016) & 2) != 0 )
            {
              a5[152] = 1;
              a5[184] = 1;
            }
          }
        }
        v26 = *(_BYTE *)(a1 + 56);
        if ( v26 )
        {
          PciReadDeviceConfig(a1, &v29, v26 + 36, 4u);
          v27 = v29;
          if ( (v29 & 0x200000) != 0 )
            *((_DWORD *)a5 + 66) |= 0x40000u;
          if ( (v27 & 0x40) != 0 )
            *((_DWORD *)a5 + 66) |= 0x80000u;
          if ( (v27 & 0x80u) != 0 )
            *((_DWORD *)a5 + 66) |= 0x100000u;
          if ( (v27 & 0x100) != 0 )
            *((_DWORD *)a5 + 66) |= 0x200000u;
          if ( (v27 & 0x200) != 0 )
            *((_DWORD *)a5 + 66) |= 0x400000u;
          PciReadDeviceConfig(a1, v30, *(unsigned __int8 *)(a1 + 56) + 20, 4u);
          *((_WORD *)a5 + 131) = (v30[0] >> 19) & 0x1FFF;
        }
        if ( (*(_BYTE *)(a1 + 1022) & 4) != 0 )
          *((_DWORD *)a5 + 66) |= 2u;
        if ( (*(_BYTE *)(a1 + 1022) & 0x18) == 8 )
          *((_DWORD *)a5 + 66) |= 4u;
        if ( (*(_QWORD *)(a1 + 1448) & 0x80000000000LL) != 0 )
          *((_DWORD *)a5 + 66) |= 0x8000u;
        if ( (*(_QWORD *)(a1 + 1432) & 0x100000000LL) != 0 )
          v8 = 0x20000;
        *((_DWORD *)a5 + 66) = v8 | *((_DWORD *)a5 + 66) & 0xFFFDFFFF;
        return 0LL;
      }
    }
  }
  return result;
}
