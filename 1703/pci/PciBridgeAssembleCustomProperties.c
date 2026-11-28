/*
 * XREFs of PciBridgeAssembleCustomProperties @ 0x1C002F250
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C0036640 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C002F70C (ExpressCheckAcsHierarchyCompatibility.c)
 *     PciGetBridgeTypeProperty @ 0x1C002F80C (PciGetBridgeTypeProperty.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0035610 (PciIsDeviceFeatureEnabled.c)
 */

__int64 __fastcall PciBridgeAssembleCustomProperties(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  _DWORD *v3; // rbx
  __int64 v4; // r14
  __int64 v6; // rdi
  unsigned int v7; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned __int16 v15; // dx
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  char v17; // [rsp+38h] [rbp-40h]
  unsigned __int16 v18; // [rsp+80h] [rbp+8h] BYREF
  int v19; // [rsp+88h] [rbp+10h] BYREF
  int v20; // [rsp+90h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v3 = (_DWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a1 + 72);
  v6 = 34LL;
  do
  {
    v7 = *(_DWORD *)(*((_QWORD *)v3 - 3) + 16LL);
    if ( v7 >= 0xD || v7 < 6 )
    {
      switch ( v7 )
      {
        case 1u:
          if ( (int)PciGetBridgeTypeProperty(a1, &v19) >= 0 )
          {
            *(v3 - 1) = v19;
            *v3 = 0;
          }
          break;
        case 3u:
          *(_QWORD *)(v3 - 1) = *(unsigned __int8 *)(a1 + 37);
          break;
        case 4u:
          *(_QWORD *)(v3 - 1) = *(unsigned __int8 *)(a1 + 38);
          break;
        case 5u:
          *(_QWORD *)(v3 - 1) = *(unsigned __int8 *)(a1 + 39);
          break;
        case 0xDu:
          if ( v2 )
          {
            if ( (*(_DWORD *)(v2 + 96) & 1) == 0 )
              goto LABEL_66;
            goto LABEL_11;
          }
          break;
        case 0x11u:
          if ( v2 )
          {
            if ( !*(_WORD *)(v2 + 112) )
              goto LABEL_5;
            *(v3 - 1) = -1;
            *v3 = 0;
          }
          break;
        case 0x12u:
          if ( (*(_DWORD *)(v4 + 72) & 8) != 0 && v2 )
          {
            if ( (*(_BYTE *)(v2 + 588) & 1) == 0 )
              goto LABEL_5;
            goto LABEL_65;
          }
          break;
        case 0x13u:
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v9 = *(_QWORD *)(a1 + 136);
            if ( v9 )
            {
              if ( (*(_BYTE *)(v9 + 588) & 1) == 0 )
                *(_QWORD *)(v3 - 1) = *(unsigned int *)(v2 + 124);
            }
          }
          break;
        case 0x14u:
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v10 = *(_QWORD *)(a1 + 136);
            if ( v10 )
            {
              if ( (*(_BYTE *)(v10 + 588) & 1) == 0 )
                *(_QWORD *)(v3 - 1) = *(unsigned int *)(v2 + 128);
            }
          }
          break;
        case 0x15u:
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v11 = *(_QWORD *)(a1 + 136);
            if ( v11 )
            {
              if ( (*(_BYTE *)(v11 + 588) & 1) == 0 )
                *(_QWORD *)(v3 - 1) = *(unsigned int *)(v2 + 136);
            }
          }
          break;
        case 0x16u:
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v12 = *(_QWORD *)(a1 + 136);
            if ( v12 )
            {
              if ( (*(_BYTE *)(v12 + 588) & 1) == 0 )
                *(_QWORD *)(v3 - 1) = *(_DWORD *)(v2 + 140) & 0x1E0;
            }
          }
          break;
        case 0x17u:
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v13 = *(_QWORD *)(a1 + 136);
            if ( v13 )
            {
              if ( (*(_BYTE *)(v13 + 588) & 1) == 0 )
                *(_QWORD *)(v3 - 1) = *(unsigned __int16 *)(v2 + 604);
            }
          }
          break;
        case 0x18u:
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v14 = *(_QWORD *)(a1 + 136);
            if ( v14 )
            {
              if ( (*(_BYTE *)(v14 + 588) & 1) == 0 && *(_DWORD *)v2 == 4 )
                *(_QWORD *)(v3 - 1) = *(unsigned int *)(v2 + 624);
            }
          }
          break;
        case 0x1Du:
          if ( v2 )
          {
            if ( *(_WORD *)(v2 + 198) )
              goto LABEL_5;
            if ( *(_DWORD *)v2 == 4 && (unsigned int)PciIsDeviceFeatureEnabled(a1, L"AcsNotRequired") == 2 )
LABEL_66:
              *(_QWORD *)(v3 - 1) = 1LL;
            else
LABEL_11:
              *(_QWORD *)(v3 - 1) = 2LL;
          }
          break;
        case 0x1Eu:
          if ( v2 )
          {
            if ( (*(_DWORD *)(v2 + 52) & 0x20) == 0 )
              goto LABEL_5;
            goto LABEL_65;
          }
          break;
        case 0x1Fu:
          if ( v2 )
            *(_QWORD *)(v3 - 1) = (unsigned int)ExpressCheckAcsHierarchyCompatibility(v2);
          break;
        case 0x20u:
          if ( v2 )
          {
            v18 = 0;
            v15 = *(_WORD *)(v2 + 198);
            if ( v15 )
              PciReadDeviceConfig(*(_QWORD *)(v2 + 8), &v18, v15 + 4, 2u);
            *(v3 - 1) = v18;
            *v3 = 0;
          }
          break;
        case 0x21u:
          if ( v2 )
          {
            if ( !*(_WORD *)(v2 + 202) )
              goto LABEL_5;
            goto LABEL_65;
          }
          break;
        case 0x22u:
          v16 = *(_QWORD *)(a1 + 64);
          v17 = 0;
          v20 = 16;
          if ( ((int (__fastcall *)(__int64, __int64, __int64 *, int *))HalDispatchTable->HalQuerySystemInformation)(
                 40LL,
                 16LL,
                 &v16,
                 &v20) >= 0
            && v17 )
          {
LABEL_65:
            *(v3 - 1) = -1;
            *v3 = 0;
          }
          else
          {
LABEL_5:
            *(_QWORD *)(v3 - 1) = 0LL;
          }
          break;
        default:
          break;
      }
    }
    v3 += 8;
    --v6;
  }
  while ( v6 );
  return 0LL;
}
