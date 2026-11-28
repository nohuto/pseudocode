/*
 * XREFs of PciBridgeInterface_Constructor @ 0x1C0034360
 * Callers:
 *     <none>
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C0001AFC (PciSubtractiveDecodeBridge.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciDeviceResourcesToBridgeResources @ 0x1C0031538 (PciDeviceResourcesToBridgeResources.c)
 *     PciGetSavedSlotInformation @ 0x1C00329DC (PciGetSavedSlotInformation.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C0032AE0 (PciDeviceRequirementsToBridgeRequirements.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0036050 (PciIsDeviceFeatureEnabled.c)
 */

__int64 __fastcall PciBridgeInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, char *a5)
{
  __int64 result; // rax
  unsigned __int16 v7; // si
  __int64 v8; // r9
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  char *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int128 v15; // xmm0
  __int64 v16; // rax
  char v17; // al
  char *v18; // r8
  __int64 v19; // rcx
  unsigned __int8 v20; // al
  __int16 v21; // ax
  int v22; // [rsp+30h] [rbp-158h] BYREF
  _DWORD v23[3]; // [rsp+34h] [rbp-154h] BYREF
  _BYTE v24[24]; // [rsp+40h] [rbp-148h] BYREF
  _BYTE v25[260]; // [rsp+58h] [rbp-130h] BYREF
  int v26; // [rsp+15Ch] [rbp-2Ch]

  if ( a4 < 0x4D8u )
    return 3221225473LL;
  v7 = 1288;
  if ( a4 <= 0x508u )
    v7 = a4;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) > 1u )
    return 3221225485LL;
  memset(a5, 0, v7);
  *(_DWORD *)a5 = 131104;
  *((_QWORD *)a5 + 2) = PciRefDereferenceNoop;
  *((_QWORD *)a5 + 3) = PciRefDereferenceNoop;
  *((_QWORD *)a5 + 1) = a1;
  a5[248] = *(_BYTE *)(a1 + 50);
  a5[249] = *(_BYTE *)(a1 + 56);
  *((_DWORD *)a5 + 66) ^= (*((_DWORD *)a5 + 66) ^ (4 * *(_QWORD *)(a1 + 1440))) & 8;
  *((_DWORD *)a5 + 66) ^= (*((_DWORD *)a5 + 66) ^ (*(_DWORD *)(a1 + 1440) >> 10)) & 0x10;
  *((_DWORD *)a5 + 66) ^= (*((_DWORD *)a5 + 66) ^ (*(_DWORD *)(a1 + 1440) >> 10)) & 0x20;
  v9 = *((_DWORD *)a5 + 66) ^ (*((_DWORD *)a5 + 66) ^ (*(_DWORD *)(a1 + 1440) >> 10)) & 0x40;
  *((_DWORD *)a5 + 66) = v9;
  if ( (*(_QWORD *)(a1 + 1456) & 0x4000000000000LL) != 0 )
    *((_DWORD *)a5 + 66) = v9 | 0x1000000;
  if ( (*(_BYTE *)(a1 + 1456) & 0x20) != 0 )
    *((_DWORD *)a5 + 66) |= 0x100u;
  if ( (*(_QWORD *)(a1 + 1456) & 0x40000000000LL) != 0 )
    *((_DWORD *)a5 + 66) |= 0x4000u;
  v10 = *((_DWORD *)a5 + 66) ^ (*((_DWORD *)a5 + 66) ^ (*(_DWORD *)(a1 + 1448) << 6)) & 0x80;
  *((_DWORD *)a5 + 66) = v10;
  if ( *(_QWORD *)(a1 + 136) )
  {
    if ( (*(_DWORD *)(a1 + 1456) & 0x100000) != 0 )
      *((_DWORD *)a5 + 66) = v10 | 0x200;
    v11 = *((_DWORD *)a5 + 66) ^ (*((_DWORD *)a5 + 66) ^ (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 96LL) << 10)) & 0x400;
    *((_DWORD *)a5 + 66) = v11;
    if ( (*(_DWORD *)(a1 + 1456) & 0x8000000) != 0 )
      *((_DWORD *)a5 + 66) = v11 | 0x1000;
    if ( (*(_DWORD *)(a1 + 1456) & 0x10000000) != 0 )
      *((_DWORD *)a5 + 66) |= 0x2000u;
    *((_WORD *)a5 + 125) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 112LL);
    *((_WORD *)a5 + 126) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 198LL);
    *((_WORD *)a5 + 127) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 202LL);
    a5[258] = (unsigned int)PciIsDeviceFeatureEnabled(a1, L"AcsNotRequired") == 2;
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, L"DoNotUseAcs") == 2 )
      *((_WORD *)a5 + 126) = 0;
    if ( (*(_QWORD *)(a1 + 1456) & 0x1000000000000LL) != 0 )
      *((_DWORD *)a5 + 66) |= 0x800000u;
    v12 = a5 + 268;
    v13 = *(_QWORD *)(a1 + 136) + 552LL;
    v14 = 7LL;
    do
    {
      v12 += 128;
      v15 = *(_OWORD *)v13;
      v13 += 128LL;
      *((_OWORD *)v12 - 8) = v15;
      *((_OWORD *)v12 - 7) = *(_OWORD *)(v13 - 112);
      *((_OWORD *)v12 - 6) = *(_OWORD *)(v13 - 96);
      *((_OWORD *)v12 - 5) = *(_OWORD *)(v13 - 80);
      *((_OWORD *)v12 - 4) = *(_OWORD *)(v13 - 64);
      *((_OWORD *)v12 - 3) = *(_OWORD *)(v13 - 48);
      *((_OWORD *)v12 - 2) = *(_OWORD *)(v13 - 32);
      *((_OWORD *)v12 - 1) = *(_OWORD *)(v13 - 16);
      --v14;
    }
    while ( v14 );
    *(_OWORD *)v12 = *(_OWORD *)v13;
    *((_OWORD *)v12 + 1) = *(_OWORD *)(v13 + 16);
    *((_OWORD *)v12 + 2) = *(_OWORD *)(v13 + 32);
    *((_OWORD *)v12 + 3) = *(_OWORD *)(v13 + 48);
    *((_QWORD *)v12 + 8) = *(_QWORD *)(v13 + 64);
    *((_DWORD *)v12 + 18) = *(_DWORD *)(v13 + 72);
    if ( v7 == 1288 && (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 40LL) & 0xFu) >= 2 )
    {
      *((_QWORD *)a5 + 155) = PciBridgeInterface_GetPowerParameters;
      *((_QWORD *)a5 + 156) = PciBridgeInterface_AriForwardingEnable;
      *((_QWORD *)a5 + 157) = PciBridgeInterface_ObffControl;
      *((_QWORD *)a5 + 160) = PciBridgeInterface_SetLtrEnable;
    }
    *((_WORD *)a5 + 128) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 1568LL);
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 128);
    if ( v16 )
      *((_WORD *)a5 + 128) = *(_WORD *)(v16 + 42);
  }
  *((_QWORD *)a5 + 158) = PciBridgeInterface_Delay;
  *((_QWORD *)a5 + 159) = PciBridgeInterface_Stall;
  if ( (*(_BYTE *)(a1 + 1440) & 2) != 0 )
  {
    a5[259] = *(_BYTE *)(a1 + 1024);
    a5[260] = *(_BYTE *)(a1 + 1025);
  }
  *((_DWORD *)a5 + 66) ^= (*((_DWORD *)a5 + 66) ^ (*(_DWORD *)(a1 + 1440) >> 9)) & 0x800;
  result = PciGetSavedSlotInformation(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 28), (__int64)L"BiosConfig", v8, v24);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, L"EnableAllBridgeInterrupts") == 2 )
      *((_DWORD *)a5 + 66) |= 0x10000u;
    result = PciDeviceRequirementsToBridgeRequirements(a1, a1 + 424, (__int64)(a5 + 152));
    if ( (int)result >= 0 )
    {
      v17 = v26;
      if ( (v26 & 1) != 0 )
        a5[216] = 1;
      if ( (v17 & 2) != 0 )
        a5[152] = 1;
      if ( (v17 & 4) != 0 )
        a5[184] = 1;
      v18 = a5 + 32;
      if ( (*(_QWORD *)(a1 + 1440) & 0x8000000000LL) != 0 )
      {
        result = PciDeviceResourcesToBridgeResources(a1, a1 + 160, (__int64)v18);
        if ( (int)result < 0 )
          return result;
      }
      else
      {
        result = PciDeviceResourcesToBridgeResources(a1, (__int64)v25, (__int64)v18);
        if ( (int)result < 0 )
          return result;
      }
      if ( PciSubtractiveDecodeBridge(a1) )
      {
        *((_DWORD *)a5 + 66) |= 1u;
        if ( (*(_DWORD *)(a1 + 1456) & 0x800LL) != 0 && (*(_BYTE *)(a1 + 1440) & 4) != 0 )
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
        PciReadDeviceConfig(v19, &v22, v20 + 36, 4u);
        v21 = v22;
        if ( (v22 & 0x200000) != 0 )
          *((_DWORD *)a5 + 66) |= 0x40000u;
        if ( (v21 & 0x40) != 0 )
          *((_DWORD *)a5 + 66) |= 0x80000u;
        if ( (v21 & 0x80u) != 0 )
          *((_DWORD *)a5 + 66) |= 0x100000u;
        if ( (v21 & 0x100) != 0 )
          *((_DWORD *)a5 + 66) |= 0x200000u;
        if ( (v21 & 0x200) != 0 )
          *((_DWORD *)a5 + 66) |= 0x400000u;
        PciReadDeviceConfig(a1, v23, *(unsigned __int8 *)(a1 + 56) + 20, 4u);
        *((_WORD *)a5 + 131) = v23[0] >> 19;
      }
      if ( (*(_BYTE *)(a1 + 1022) & 4) != 0 )
        *((_DWORD *)a5 + 66) |= 2u;
      if ( (*(_BYTE *)(a1 + 1022) & 0x18) == 8 )
        *((_DWORD *)a5 + 66) |= 4u;
      if ( (*(_QWORD *)(a1 + 1456) & 0x80000000000LL) != 0 )
        *((_DWORD *)a5 + 66) |= 0x8000u;
      *((_DWORD *)a5 + 66) ^= (*((_DWORD *)a5 + 66) ^ (HIDWORD(*(_QWORD *)(a1 + 1440)) << 17)) & 0x20000;
      return 0LL;
    }
  }
  return result;
}
