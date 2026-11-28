/*
 * XREFs of PciBridgeAssembleCustomProperties @ 0x1C0045980
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C003A3B0 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0036050 (PciIsDeviceFeatureEnabled.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0045D64 (ExpressCheckAcsHierarchyCompatibility.c)
 *     PciGetBridgeTypeProperty @ 0x1C0045E64 (PciGetBridgeTypeProperty.c)
 */

__int64 __fastcall PciBridgeAssembleCustomProperties(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  _DWORD *v5; // rbx
  __int64 v6; // r14
  __int64 v8; // rdi
  unsigned int v9; // eax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF
  char v18; // [rsp+38h] [rbp-40h]
  unsigned __int16 v19; // [rsp+80h] [rbp+8h] BYREF
  int v20; // [rsp+88h] [rbp+10h] BYREF
  int v21; // [rsp+90h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a1 + 136);
  v5 = (_DWORD *)(a2 + 24);
  v6 = *(_QWORD *)(a1 + 72);
  v8 = 34LL;
  do
  {
    v9 = *(_DWORD *)(*((_QWORD *)v5 - 3) + 16LL);
    if ( v9 >= 0xD || v9 < 6 )
    {
      switch ( v9 )
      {
        case 1u:
          if ( (int)PciGetBridgeTypeProperty(a1, &v20) >= 0 )
          {
            *(v5 - 1) = v20;
            *v5 = 0;
          }
          break;
        case 3u:
          *(_QWORD *)(v5 - 1) = *(unsigned __int8 *)(a1 + 37);
          break;
        case 4u:
          *(_QWORD *)(v5 - 1) = *(unsigned __int8 *)(a1 + 38);
          break;
        case 5u:
          *(_QWORD *)(v5 - 1) = *(unsigned __int8 *)(a1 + 39);
          break;
        case 0xDu:
          if ( v4 )
          {
            if ( (*(_DWORD *)(v4 + 96) & 1) == 0 )
              goto LABEL_78;
            goto LABEL_11;
          }
          break;
        case 0x11u:
          if ( v4 )
          {
            if ( !*(_WORD *)(v4 + 112) )
              goto LABEL_5;
            *(v5 - 1) = -1;
            *v5 = 0;
          }
          break;
        case 0x12u:
          if ( (*(_DWORD *)(v6 + 72) & 8) != 0 && v4 )
          {
            if ( (*(_BYTE *)(v4 + 588) & 1) == 0 )
              goto LABEL_5;
            goto LABEL_65;
          }
          break;
        case 0x13u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v11 = *(_QWORD *)(a1 + 136);
            if ( v11 )
            {
              if ( (*(_BYTE *)(v11 + 588) & 1) == 0 )
                *(_QWORD *)(v5 - 1) = *(unsigned int *)(v4 + 124);
            }
          }
          break;
        case 0x14u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v12 = *(_QWORD *)(a1 + 136);
            if ( v12 )
            {
              if ( (*(_BYTE *)(v12 + 588) & 1) == 0 )
                *(_QWORD *)(v5 - 1) = *(unsigned int *)(v4 + 128);
            }
          }
          break;
        case 0x15u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v13 = *(_QWORD *)(a1 + 136);
            if ( v13 )
            {
              if ( (*(_BYTE *)(v13 + 588) & 1) == 0 )
                *(_QWORD *)(v5 - 1) = *(unsigned int *)(v4 + 136);
            }
          }
          break;
        case 0x16u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v14 = *(_QWORD *)(a1 + 136);
            if ( v14 )
            {
              if ( (*(_BYTE *)(v14 + 588) & 1) == 0 )
                *(_QWORD *)(v5 - 1) = *(_DWORD *)(v4 + 140) & 0x1E0;
            }
          }
          break;
        case 0x17u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v15 = *(_QWORD *)(a1 + 136);
            if ( v15 )
            {
              if ( (*(_BYTE *)(v15 + 588) & 1) == 0 )
                *(_QWORD *)(v5 - 1) = *(unsigned __int16 *)(v4 + 604);
            }
          }
          break;
        case 0x18u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v16 = *(_QWORD *)(a1 + 136);
            if ( v16 )
            {
              if ( (*(_BYTE *)(v16 + 588) & 1) == 0 && *(_DWORD *)v4 == 4 )
                *(_QWORD *)(v5 - 1) = *(unsigned int *)(v4 + 624);
            }
          }
          break;
        case 0x1Du:
          if ( v4 )
          {
            if ( *(_WORD *)(v4 + 198) )
              goto LABEL_5;
            if ( *(_DWORD *)v4 == 4
              && (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"AcsNotRequired") == 2 )
            {
LABEL_78:
              *(_QWORD *)(v5 - 1) = 1LL;
            }
            else
            {
LABEL_11:
              *(_QWORD *)(v5 - 1) = 2LL;
            }
          }
          break;
        case 0x1Eu:
          if ( v4 )
          {
            if ( (*(_DWORD *)(v4 + 52) & 0x20) == 0 )
              goto LABEL_5;
            goto LABEL_65;
          }
          break;
        case 0x1Fu:
          if ( v4 )
          {
            *(v5 - 1) = ExpressCheckAcsHierarchyCompatibility(v4, a2, a3, a4);
            *v5 = 0;
          }
          break;
        case 0x20u:
          if ( v4 )
          {
            v19 = 0;
            a2 = *(unsigned __int16 *)(v4 + 198);
            if ( (_WORD)a2 )
              PciReadDeviceConfig(*(_QWORD *)(v4 + 8), &v19, (unsigned __int16)a2 + 4, 2u);
            *(v5 - 1) = v19;
            *v5 = 0;
          }
          break;
        case 0x21u:
          if ( v4 )
          {
            if ( !*(_WORD *)(v4 + 202) )
              goto LABEL_5;
            goto LABEL_65;
          }
          break;
        case 0x22u:
          v17 = *(_QWORD *)(a1 + 64);
          v18 = 0;
          v21 = 16;
          if ( ((int (__fastcall *)(__int64, __int64, __int64 *, int *))HalDispatchTable->HalQuerySystemInformation)(
                 40LL,
                 16LL,
                 &v17,
                 &v21) >= 0
            && v18 )
          {
LABEL_65:
            *(v5 - 1) = -1;
            *v5 = 0;
          }
          else
          {
LABEL_5:
            *(_QWORD *)(v5 - 1) = 0LL;
          }
          break;
        default:
          break;
      }
    }
    v5 += 8;
    --v8;
  }
  while ( v8 );
  return 0LL;
}
