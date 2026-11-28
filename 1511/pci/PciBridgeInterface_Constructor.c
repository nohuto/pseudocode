/*
 * XREFs of PciBridgeInterface_Constructor @ 0x1C002F260
 * Callers:
 *     <none>
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C0002480 (PciSubtractiveDecodeBridge.c)
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0009240 (memset.c)
 *     PciGetSavedSlotInformation @ 0x1C002D7A4 (PciGetSavedSlotInformation.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C002D8A0 (PciDeviceRequirementsToBridgeRequirements.c)
 *     PciDeviceResourcesToBridgeResources @ 0x1C002D938 (PciDeviceResourcesToBridgeResources.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0030A20 (PciIsDeviceFeatureEnabled.c)
 */

__int64 __fastcall PciBridgeInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, char *a5)
{
  unsigned __int16 v5; // si
  __int64 result; // rax
  __int64 v8; // r9
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  char *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int128 v17; // xmm0
  char v18; // al
  __int64 v19; // rcx
  unsigned __int8 v20; // al
  __int16 v21; // ax
  unsigned int v22; // [rsp+30h] [rbp-158h] BYREF
  _DWORD v23[3]; // [rsp+34h] [rbp-154h] BYREF
  _BYTE v24[24]; // [rsp+40h] [rbp-148h] BYREF
  _BYTE v25[260]; // [rsp+58h] [rbp-130h] BYREF
  int v26; // [rsp+15Ch] [rbp-2Ch]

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
  *((_QWORD *)a5 + 3) = PciRefDereferenceNoop;
  *((_QWORD *)a5 + 1) = a1;
  a5[248] = *(_BYTE *)(a1 + 50);
  a5[249] = *(_BYTE *)(a1 + 56);
  *((_DWORD *)a5 + 66) ^= (*((_DWORD *)a5 + 66) ^ (8 * ((*(unsigned __int8 *)(a1 + 1432) >> 1) & 1))) & 8;
  v9 = *((_DWORD *)a5 + 66) ^ ((unsigned __int8)*((_DWORD *)a5 + 66) ^ (unsigned __int8)(16
                                                                                       * ((*(_DWORD *)(a1 + 1432) & 0x4000LL) != 0))) & 0x10;
  *((_DWORD *)a5 + 66) = v9;
  v10 = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(32 * ((*(_DWORD *)(a1 + 1432) & 0x8000LL) != 0))) & 0x20;
  *((_DWORD *)a5 + 66) = v10;
  v11 = v10 ^ ((unsigned __int8)v10 ^ ((HIWORD(*(_DWORD *)(a1 + 1432)) & 1) << 6)) & 0x40;
  *((_DWORD *)a5 + 66) = v11;
  if ( (*(_BYTE *)(a1 + 1448) & 0x20) != 0 )
    *((_DWORD *)a5 + 66) = v11 | 0x100;
  if ( (*(_QWORD *)(a1 + 1448) & 0x40000000000LL) != 0 )
    *((_DWORD *)a5 + 66) |= 0x4000u;
  v12 = *((_DWORD *)a5 + 66) ^ (*((_DWORD *)a5 + 66) ^ (*(_DWORD *)(a1 + 1440) << 6)) & 0x80;
  *((_DWORD *)a5 + 66) = v12;
  if ( *(_QWORD *)(a1 + 136) )
  {
    if ( (*(_DWORD *)(a1 + 1448) & 0x100000) != 0 )
      *((_DWORD *)a5 + 66) = v12 | 0x200;
    v13 = *((_DWORD *)a5 + 66) ^ (*((_DWORD *)a5 + 66) ^ (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 96LL) << 10)) & 0x400;
    *((_DWORD *)a5 + 66) = v13;
    if ( (*(_DWORD *)(a1 + 1448) & 0x8000000) != 0 )
      *((_DWORD *)a5 + 66) = v13 | 0x1000;
    if ( (*(_DWORD *)(a1 + 1448) & 0x10000000) != 0 )
      *((_DWORD *)a5 + 66) |= 0x2000u;
    *((_WORD *)a5 + 125) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 112LL);
    *((_WORD *)a5 + 126) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 198LL);
    *((_WORD *)a5 + 127) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 200LL);
    a5[258] = (unsigned int)PciIsDeviceFeatureEnabled(a1, L"AcsNotRequired") == 2;
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, L"DoNotUseAcs") == 2 )
      *((_WORD *)a5 + 126) = 0;
    v14 = a5 + 268;
    v15 = *(_QWORD *)(a1 + 136) + 552LL;
    v16 = 7LL;
    do
    {
      v14 += 128;
      v17 = *(_OWORD *)v15;
      v15 += 128LL;
      *((_OWORD *)v14 - 8) = v17;
      *((_OWORD *)v14 - 7) = *(_OWORD *)(v15 - 112);
      *((_OWORD *)v14 - 6) = *(_OWORD *)(v15 - 96);
      *((_OWORD *)v14 - 5) = *(_OWORD *)(v15 - 80);
      *((_OWORD *)v14 - 4) = *(_OWORD *)(v15 - 64);
      *((_OWORD *)v14 - 3) = *(_OWORD *)(v15 - 48);
      *((_OWORD *)v14 - 2) = *(_OWORD *)(v15 - 32);
      *((_OWORD *)v14 - 1) = *(_OWORD *)(v15 - 16);
      --v16;
    }
    while ( v16 );
    *(_OWORD *)v14 = *(_OWORD *)v15;
    *((_OWORD *)v14 + 1) = *(_OWORD *)(v15 + 16);
    *((_OWORD *)v14 + 2) = *(_OWORD *)(v15 + 32);
    *((_OWORD *)v14 + 3) = *(_OWORD *)(v15 + 48);
    *((_QWORD *)v14 + 8) = *(_QWORD *)(v15 + 64);
    *((_DWORD *)v14 + 18) = *(_DWORD *)(v15 + 72);
    if ( v5 == 1280 && (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 40LL) & 0xFu) >= 2 )
    {
      *((_QWORD *)a5 + 155) = PciBridgeInterface_GetPowerParameters;
      *((_QWORD *)a5 + 156) = PciBridgeInterface_AriForwardingEnable;
      *((_QWORD *)a5 + 157) = PciBridgeInterface_ObffControl;
    }
    *((_WORD *)a5 + 128) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 1568LL);
  }
  *((_QWORD *)a5 + 158) = PciBridgeInterface_Delay;
  *((_QWORD *)a5 + 159) = PciBridgeInterface_Stall;
  if ( (*(_BYTE *)(a1 + 1432) & 2) != 0 )
  {
    a5[259] = *(_BYTE *)(a1 + 1024);
    a5[260] = *(_BYTE *)(a1 + 1025);
  }
  *((_DWORD *)a5 + 66) ^= (*((_DWORD *)a5 + 66) ^ (((*(_DWORD *)(a1 + 1432) >> 20) & 1) << 11)) & 0x800;
  result = PciGetSavedSlotInformation(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 28), (__int64)L"BiosConfig", v8, v24);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, L"EnableAllBridgeInterrupts") == 2 )
      *((_DWORD *)a5 + 66) |= 0x10000u;
    result = PciDeviceRequirementsToBridgeRequirements(a1, a1 + 424, (__int64)(a5 + 152));
    if ( (int)result >= 0 )
    {
      v18 = v26;
      if ( (v26 & 1) != 0 )
        a5[216] = 1;
      if ( (v18 & 2) != 0 )
        a5[152] = 1;
      if ( (v18 & 4) != 0 )
        a5[184] = 1;
      result = PciDeviceResourcesToBridgeResources(a1, (__int64)v25, (__int64)(a5 + 32));
      if ( (int)result >= 0 )
      {
        if ( PciSubtractiveDecodeBridge(a1) )
        {
          *((_DWORD *)a5 + 66) |= 1u;
          if ( (*(_DWORD *)(a1 + 1448) & 0x800LL) != 0 && (*(_BYTE *)(a1 + 1432) & 4) != 0 )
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
        v20 = *(_BYTE *)(a1 + 56);
        if ( v20 )
        {
          PciReadDeviceConfig(v19, v23, v20 + 36, 4u);
          v21 = v23[0];
          if ( (v23[0] & 0x200000) != 0 )
            *((_DWORD *)a5 + 66) |= 0x40000u;
          if ( (v21 & 0x40) != 0 )
            *((_DWORD *)a5 + 66) |= 0x80000u;
          if ( (v21 & 0x80u) != 0 )
            *((_DWORD *)a5 + 66) |= 0x100000u;
          if ( (v21 & 0x100) != 0 )
            *((_DWORD *)a5 + 66) |= 0x200000u;
          if ( (v21 & 0x200) != 0 )
            *((_DWORD *)a5 + 66) |= 0x400000u;
          PciReadDeviceConfig(a1, &v22, *(unsigned __int8 *)(a1 + 56) + 20, 4u);
          *((_WORD *)a5 + 131) = (v22 >> 19) & 0x1FFF;
        }
        if ( (*(_BYTE *)(a1 + 1022) & 4) != 0 )
          *((_DWORD *)a5 + 66) |= 2u;
        if ( (*(_BYTE *)(a1 + 1022) & 0x18) == 8 )
          *((_DWORD *)a5 + 66) |= 4u;
        if ( (*(_QWORD *)(a1 + 1448) & 0x80000000000LL) != 0 )
          *((_DWORD *)a5 + 66) |= 0x8000u;
        *((_DWORD *)a5 + 66) ^= (*((_DWORD *)a5 + 66) ^ ((HIDWORD(*(_QWORD *)(a1 + 1432)) & 1) << 17)) & 0x20000;
        return 0LL;
      }
    }
  }
  return result;
}
