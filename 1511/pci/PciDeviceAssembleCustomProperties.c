/*
 * XREFs of PciDeviceAssembleCustomProperties @ 0x1C0036470
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C00356A0 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002540 (PciReadSlotConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 *     PciTranslateHostBridgeToDeviceSpeedAndMode @ 0x1C00058F0 (PciTranslateHostBridgeToDeviceSpeedAndMode.c)
 *     PciDeviceQueryAtomics @ 0x1C00063D0 (PciDeviceQueryAtomics.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0030A20 (PciIsDeviceFeatureEnabled.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0038604 (ExpressCheckAcsHierarchyCompatibility.c)
 *     PciIsSriovDriverAvailable @ 0x1C004D668 (PciIsSriovDriverAvailable.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C004D730 (PciVirtualizationCheckAcsSupport.c)
 */

__int64 __fastcall PciDeviceAssembleCustomProperties(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r14
  __int64 v5; // r15
  __int64 v6; // rbp
  char v7; // r12
  __int64 v8; // r13
  _DWORD *v9; // rax
  int v10; // eax
  unsigned __int8 v12; // r10
  __int64 v13; // rdx
  unsigned __int8 v14; // r9
  unsigned __int8 v15; // r11
  unsigned __int8 v16; // di
  __int64 v17; // r8
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // cx
  unsigned __int8 v28; // al
  int v29; // eax
  int v30; // eax
  _BYTE v31[4]; // [rsp+30h] [rbp-98h] BYREF
  unsigned __int16 v32; // [rsp+34h] [rbp-94h] BYREF
  int v33; // [rsp+38h] [rbp-90h] BYREF
  _BYTE v34[4]; // [rsp+3Ch] [rbp-8Ch] BYREF
  int v35; // [rsp+40h] [rbp-88h]
  int v36; // [rsp+44h] [rbp-84h] BYREF
  __int64 v37; // [rsp+48h] [rbp-80h]
  __int64 v38; // [rsp+50h] [rbp-78h] BYREF
  char v39; // [rsp+58h] [rbp-70h]
  _WORD v40[15]; // [rsp+62h] [rbp-66h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v5 = 0LL;
  if ( v2 )
    v5 = *(_QWORD *)(v2 + 72);
  v6 = *(_QWORD *)(a1 + 128);
  v7 = 0;
  if ( v6 )
    v7 = *(_BYTE *)(v6 + 24);
  v8 = *(_QWORD *)(a1 + 72) + 40LL;
  v35 = 0;
  v37 = v8;
  while ( 2 )
  {
    switch ( *(_DWORD *)(*(_QWORD *)a2 + 16LL) )
    {
      case 1:
        v9 = *(_DWORD **)(a1 + 136);
        if ( !v9 )
        {
          if ( *(_BYTE *)(a1 + 56) )
            v10 = 5;
          else
            v10 = *(_BYTE *)(a1 + 50) != 0;
          goto LABEL_13;
        }
        switch ( *v9 )
        {
          case 0:
            v10 = 2;
LABEL_13:
            a2[5] = v10;
            a2[6] = 0;
            break;
          case 1:
            v10 = 3;
            goto LABEL_13;
          case 9:
            v10 = 4;
            goto LABEL_13;
          case 0xA:
            v10 = 14;
            goto LABEL_13;
        }
LABEL_14:
        a2 += 8;
        if ( (unsigned int)++v35 < 0x22 )
          continue;
        return 0LL;
      case 2:
        if ( *(_QWORD *)(a1 + 136) )
          goto LABEL_14;
        v18 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 96LL);
        if ( v18 )
        {
          if ( *(_BYTE *)(v18 + 12) == 2 )
          {
            v19 = 0;
          }
          else if ( *(_BYTE *)(a1 + 50) && (v28 = *(_BYTE *)(v18 + 668)) != 0 )
          {
            PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v18 + 56LL), *(_DWORD *)(v18 + 8), v40, v28 + 2, 2u);
            v19 = (v40[0] >> 6) & 0xF;
          }
          else
          {
            PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v18 + 56LL), *(_DWORD *)(v18 + 8), v34, 0x1Eu, 2u);
            v19 = (v34[0] >> 5) & 1;
          }
          v33 = v19;
        }
        else
        {
          if ( (int)PciTranslateHostBridgeToDeviceSpeedAndMode(
                      a1,
                      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 48LL),
                      (unsigned int *)&v33) < 0 )
            goto LABEL_14;
          v19 = v33;
        }
        a2[5] = v19;
        a2[6] = 0;
        goto LABEL_14;
      case 3:
        *(_QWORD *)(a2 + 5) = *(unsigned __int8 *)(a1 + 37);
        goto LABEL_14;
      case 4:
        *(_QWORD *)(a2 + 5) = *(unsigned __int8 *)(a1 + 38);
        goto LABEL_14;
      case 5:
        *(_QWORD *)(a2 + 5) = *(unsigned __int8 *)(a1 + 39);
        goto LABEL_14;
      case 6:
        if ( v2 )
        {
          *(_QWORD *)(a2 + 5) = (*(unsigned __int16 *)(v2 + 42) >> 5) & 7;
        }
        else if ( v6 )
        {
          *(_QWORD *)(a2 + 5) = (*(unsigned __int16 *)(v6 + 16) >> 5) & 7;
        }
        goto LABEL_14;
      case 7:
        if ( v2 )
        {
          *(_QWORD *)(a2 + 5) = *(_DWORD *)(v2 + 48) & 7;
        }
        else if ( v6 )
        {
          *(_QWORD *)(a2 + 5) = *(_DWORD *)(v6 + 20) & 7;
        }
        goto LABEL_14;
      case 8:
        if ( v2 )
        {
          *(_QWORD *)(a2 + 5) = (*(unsigned __int16 *)(v2 + 42) >> 12) & 7;
        }
        else if ( v6 )
        {
          *(_QWORD *)(a2 + 5) = (*(unsigned __int16 *)(v6 + 16) >> 12) & 7;
        }
        goto LABEL_14;
      case 9:
        if ( v5 )
        {
          *(_QWORD *)(a2 + 5) = *(_WORD *)(v5 + 16) & 0xF;
        }
        else if ( v7 )
        {
          *(_QWORD *)(a2 + 5) = *(_WORD *)(v6 + 34) & 0xF;
        }
        goto LABEL_14;
      case 0xA:
        if ( v5 )
        {
          *(_QWORD *)(a2 + 5) = (*(unsigned __int16 *)(v5 + 16) >> 4) & 0x3F;
        }
        else if ( v7 )
        {
          *(_QWORD *)(a2 + 5) = (*(unsigned __int16 *)(v6 + 34) >> 4) & 0x3F;
        }
        goto LABEL_14;
      case 0xB:
        if ( v5 )
        {
          *(_QWORD *)(a2 + 5) = *(_DWORD *)(v5 + 12) & 0xF;
        }
        else if ( v7 )
        {
          *(_QWORD *)(a2 + 5) = *(_DWORD *)(v6 + 28) & 0xF;
        }
        goto LABEL_14;
      case 0xC:
        if ( v5 )
        {
          *(_QWORD *)(a2 + 5) = (*(_DWORD *)(v5 + 12) >> 4) & 0x3F;
        }
        else if ( v7 )
        {
          *(_QWORD *)(a2 + 5) = (*(_DWORD *)(v6 + 28) >> 4) & 0x3F;
        }
        goto LABEL_14;
      case 0xD:
        if ( v2 )
        {
          v29 = *(_DWORD *)(v2 + 96);
        }
        else
        {
          if ( !v7 )
            goto LABEL_14;
          v29 = *(_DWORD *)(v6 + 36);
        }
        if ( (v29 & 1) == 0 )
          goto LABEL_124;
        goto LABEL_99;
      case 0xE:
        v20 = *(_BYTE *)(a1 + 945) == 2;
        if ( *(_BYTE *)(a1 + 52) )
          v20 |= 2u;
        if ( *(_BYTE *)(a1 + 53) )
          v20 |= 4u;
        if ( v20 )
        {
          a2[5] = v20;
          a2[6] = 0;
        }
        goto LABEL_14;
      case 0xF:
        if ( *(_DWORD *)(a1 + 976) )
          *(_QWORD *)(a2 + 5) = *(unsigned int *)(a1 + 980);
        goto LABEL_14;
      case 0x10:
        v12 = 0;
        v13 = a1 + 428;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = 6LL;
        break;
      case 0x11:
        if ( !v2 )
        {
          if ( !v6 )
            goto LABEL_14;
          if ( *(_WORD *)(v6 + 40) )
          {
LABEL_68:
            a2[5] = -1;
            a2[6] = 0;
            goto LABEL_14;
          }
          goto LABEL_72;
        }
        if ( !*(_WORD *)(v2 + 112) )
          goto LABEL_72;
        a2[5] = -1;
        a2[6] = 0;
        goto LABEL_14;
      case 0x12:
        if ( (*(_DWORD *)(v8 + 32) & 8) == 0 || !v2 )
          goto LABEL_14;
        if ( (*(_BYTE *)(v2 + 588) & 1) == 0 )
          goto LABEL_72;
        a2[5] = -1;
        a2[6] = 0;
        goto LABEL_14;
      case 0x13:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v21 = *(_QWORD *)(a1 + 136);
          if ( v21 )
          {
            if ( (*(_BYTE *)(v21 + 588) & 1) == 0 )
              *(_QWORD *)(a2 + 5) = *(unsigned int *)(v2 + 124);
          }
        }
        goto LABEL_14;
      case 0x14:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v22 = *(_QWORD *)(a1 + 136);
          if ( v22 )
          {
            if ( (*(_BYTE *)(v22 + 588) & 1) == 0 )
              *(_QWORD *)(a2 + 5) = *(unsigned int *)(v2 + 128);
          }
        }
        goto LABEL_14;
      case 0x15:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v23 = *(_QWORD *)(a1 + 136);
          if ( v23 )
          {
            if ( (*(_BYTE *)(v23 + 588) & 1) == 0 )
              *(_QWORD *)(a2 + 5) = *(unsigned int *)(v2 + 136);
          }
        }
        goto LABEL_14;
      case 0x16:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v24 = *(_QWORD *)(a1 + 136);
          if ( v24 )
          {
            if ( (*(_BYTE *)(v24 + 588) & 1) == 0 )
              *(_QWORD *)(a2 + 5) = *(_DWORD *)(v2 + 140) & 0x1E0;
          }
        }
        goto LABEL_14;
      case 0x17:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v25 = *(_QWORD *)(a1 + 136);
          if ( v25 )
          {
            if ( (*(_BYTE *)(v25 + 588) & 1) == 0 )
              *(_QWORD *)(a2 + 5) = *(unsigned __int16 *)(v2 + 604);
          }
        }
        goto LABEL_14;
      case 0x18:
        goto LABEL_14;
      case 0x19:
        if ( v6 && !*(&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 1) )
          goto LABEL_72;
        goto LABEL_68;
      case 0x1A:
        if ( !v2 || !*(_WORD *)(v2 + 226) )
          goto LABEL_14;
        v30 = PciVirtualizationCheckAcsSupport(a1, 0x1C0000000uLL, 0xFFFFFFFFLL, 1LL);
        if ( v30 >= 0 )
        {
          if ( *(_BYTE *)(v2 + 229) <= *(_BYTE *)(*(_QWORD *)(a1 + 80) + 304LL) )
          {
            if ( (unsigned int)PciIsSriovDriverAvailable(a1) )
            {
              if ( (*(_DWORD *)(a1 + 1432) & 0x8000000) != 0 )
                *(_QWORD *)(a2 + 5) = 4LL;
              else
LABEL_72:
                *(_QWORD *)(a2 + 5) = 0LL;
            }
            else
            {
              *(_QWORD *)(a2 + 5) = 2LL;
            }
          }
          else
          {
            *(_QWORD *)(a2 + 5) = 3LL;
          }
        }
        else
        {
          *(_QWORD *)(a2 + 5) = 1LL;
        }
        goto LABEL_14;
      case 0x1D:
        if ( !v2 )
          goto LABEL_14;
        if ( *(_WORD *)(v2 + 198) )
        {
          *(_QWORD *)(a2 + 5) = 0LL;
        }
        else if ( *(_DWORD *)v2 == 4
               && (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"AcsNotRequired") == 2 )
        {
LABEL_124:
          *(_QWORD *)(a2 + 5) = 1LL;
        }
        else
        {
LABEL_99:
          *(_QWORD *)(a2 + 5) = 2LL;
        }
        goto LABEL_14;
      case 0x1E:
        if ( !v2 )
          goto LABEL_14;
        if ( !*(_WORD *)(v2 + 196) )
          goto LABEL_72;
        a2[5] = -1;
        a2[6] = 0;
        goto LABEL_14;
      case 0x1F:
        if ( v2 )
        {
          a2[5] = ExpressCheckAcsHierarchyCompatibility(v2, 0x1C0000000uLL, 0xFFFFFFFFLL, 1LL);
          a2[6] = 0;
        }
        goto LABEL_14;
      case 0x20:
        if ( v2 )
        {
          v26 = 0;
          v32 = 0;
          v27 = *(_WORD *)(v2 + 198);
          if ( v27 )
          {
            PciReadDeviceConfig(*(_QWORD *)(v2 + 8), &v32, v27 + 4, 2u);
            v26 = v32;
          }
          a2[5] = v26;
          a2[6] = 0;
        }
        goto LABEL_14;
      case 0x21:
        if ( !v2 )
          goto LABEL_14;
        if ( !*(_WORD *)(v2 + 200) )
          goto LABEL_72;
        a2[5] = -1;
        a2[6] = 0;
        goto LABEL_14;
      case 0x22:
        v38 = *(_QWORD *)(a1 + 64);
        v39 = 0;
        v36 = 16;
        if ( ((int (__fastcall *)(__int64, __int64, __int64 *, int *))HalDispatchTable->HalQuerySystemInformation)(
               40LL,
               16LL,
               &v38,
               &v36) >= 0
          && v39 )
        {
          goto LABEL_168;
        }
        goto LABEL_8;
      case 0x23:
        if ( !v2 )
          goto LABEL_14;
        if ( (int)PciDeviceQueryAtomics(v2, v31) >= 0 && v31[0] )
        {
LABEL_168:
          a2[6] = 0;
          a2[5] = -1;
        }
        else
        {
LABEL_8:
          *(_QWORD *)(a2 + 5) = 0LL;
        }
        goto LABEL_14;
      default:
        return 0LL;
    }
    break;
  }
  while ( 1 )
  {
    if ( *(_BYTE *)(v13 - 3) )
    {
      if ( *(_BYTE *)(v13 - 3) == 1 )
      {
        ++v12;
      }
      else
      {
        if ( *(_BYTE *)(v13 - 3) == 3 )
        {
          if ( (*(_BYTE *)v13 & 4) != 0 )
          {
            if ( *(__int64 *)(v13 + 20) > 0xFFFFFFFFLL )
              ++v16;
            else
              ++v15;
            goto LABEL_18;
          }
        }
        else
        {
          if ( *(_BYTE *)(v13 - 3) != 7 )
            goto LABEL_18;
          if ( (*(_BYTE *)v13 & 4) != 0 )
          {
            ++v16;
            goto LABEL_18;
          }
        }
        ++v14;
      }
    }
LABEL_18:
    v13 += 32LL;
    if ( !--v17 )
    {
      v8 = v37;
      *(_QWORD *)(a2 + 5) = v12 | ((v14 | ((v15 | (v16 << 8)) << 8)) << 8);
      goto LABEL_14;
    }
  }
}
