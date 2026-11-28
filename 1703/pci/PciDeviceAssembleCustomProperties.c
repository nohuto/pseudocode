/*
 * XREFs of PciDeviceAssembleCustomProperties @ 0x1C00382E0
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C0036640 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     PciTranslateHostBridgeToDeviceSpeedAndMode @ 0x1C0006444 (PciTranslateHostBridgeToDeviceSpeedAndMode.c)
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 *     PciDeviceQueryAtomics @ 0x1C0009600 (PciDeviceQueryAtomics.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C002F70C (ExpressCheckAcsHierarchyCompatibility.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0035610 (PciIsDeviceFeatureEnabled.c)
 *     PciIsSriovDriverAvailable @ 0x1C0051B80 (PciIsSriovDriverAvailable.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C0051C4C (PciVirtualizationCheckAcsSupport.c)
 */

__int64 __fastcall PciDeviceAssembleCustomProperties(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r14
  __int64 v5; // r15
  __int64 v6; // rbp
  char v7; // r12
  __int64 v8; // rdx
  unsigned int v9; // r13d
  _DWORD *v10; // rax
  int v11; // eax
  unsigned __int8 v13; // r10
  __int64 v14; // rdx
  unsigned __int8 v15; // r9
  unsigned __int8 v16; // r11
  unsigned __int8 v17; // di
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // eax
  int v21; // edx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // eax
  unsigned __int16 v28; // dx
  unsigned __int8 v29; // al
  int v30; // eax
  int v31; // eax
  int IsDeviceFeatureEnabled; // eax
  __int64 v33; // [rsp+30h] [rbp-98h]
  _BYTE v34[4]; // [rsp+38h] [rbp-90h] BYREF
  unsigned __int16 v35; // [rsp+3Ch] [rbp-8Ch] BYREF
  int v36; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v37[4]; // [rsp+44h] [rbp-84h] BYREF
  int v38; // [rsp+48h] [rbp-80h] BYREF
  __int64 v39; // [rsp+50h] [rbp-78h]
  __int64 v40; // [rsp+58h] [rbp-70h] BYREF
  char v41; // [rsp+60h] [rbp-68h]
  _WORD v42[15]; // [rsp+6Ah] [rbp-5Eh] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v39 = v2;
  v5 = 0LL;
  if ( v2 )
    v5 = *(_QWORD *)(v2 + 72);
  v6 = *(_QWORD *)(a1 + 128);
  v7 = 0;
  if ( v6 )
    v7 = *(_BYTE *)(v6 + 24);
  v8 = *(_QWORD *)(a1 + 72);
  v33 = v8;
  v9 = 0;
  while ( 2 )
  {
    switch ( *(_DWORD *)(*(_QWORD *)a2 + 16LL) )
    {
      case 1:
        v10 = *(_DWORD **)(a1 + 136);
        if ( !v10 )
        {
          if ( *(_BYTE *)(a1 + 56) )
            v11 = 5;
          else
            v11 = *(_BYTE *)(a1 + 50) != 0;
          goto LABEL_13;
        }
        switch ( *v10 )
        {
          case 0:
            v11 = 2;
LABEL_13:
            a2[5] = v11;
            a2[6] = 0;
            break;
          case 1:
            v11 = 3;
            goto LABEL_13;
          case 9:
            v11 = 4;
            goto LABEL_13;
          case 0xA:
            v11 = 14;
            goto LABEL_13;
        }
LABEL_14:
        ++v9;
        a2 += 8;
        if ( v9 < 0x22 )
          continue;
        return 0LL;
      case 2:
        if ( *(_QWORD *)(a1 + 136) )
          goto LABEL_14;
        v19 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 96LL);
        if ( v19 )
        {
          if ( *(_BYTE *)(v19 + 12) == 2 )
          {
            v20 = 0;
          }
          else if ( *(_BYTE *)(a1 + 50) && (v29 = *(_BYTE *)(v19 + 668)) != 0 )
          {
            PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v19 + 56LL), *(_DWORD *)(v19 + 8), v42, v29 + 2, 2u);
            v20 = (v42[0] >> 6) & 0xF;
          }
          else
          {
            PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v19 + 56LL), *(_DWORD *)(v19 + 8), v37, 0x1Eu, 2u);
            v20 = (v37[0] >> 5) & 1;
          }
          v36 = v20;
        }
        else
        {
          if ( (int)PciTranslateHostBridgeToDeviceSpeedAndMode(
                      a1,
                      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 48LL),
                      (unsigned int *)&v36) < 0 )
            goto LABEL_9;
          v20 = v36;
        }
        v8 = v33;
        a2[5] = v20;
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
          v30 = *(_DWORD *)(v2 + 96);
        }
        else
        {
          if ( !v7 )
            goto LABEL_14;
          v30 = *(_DWORD *)(v6 + 36);
        }
        if ( (v30 & 1) == 0 )
          goto LABEL_124;
        goto LABEL_99;
      case 0xE:
        v21 = (*(_BYTE *)(a1 + 945) == 2) | 2;
        if ( !*(_BYTE *)(a1 + 52) )
          v21 = *(_BYTE *)(a1 + 945) == 2;
        if ( *(_BYTE *)(a1 + 53) )
          v21 |= 4u;
        if ( !v21 )
          goto LABEL_9;
        a2[5] = v21;
        v8 = v33;
        a2[6] = 0;
        goto LABEL_14;
      case 0xF:
        if ( *(_DWORD *)(a1 + 976) )
          *(_QWORD *)(a2 + 5) = *(unsigned int *)(a1 + 980);
        goto LABEL_14;
      case 0x10:
        v13 = 0;
        v14 = a1 + 428;
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 6LL;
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
        if ( (*(_DWORD *)(v8 + 72) & 8) == 0 || !v2 )
          goto LABEL_14;
        if ( (*(_BYTE *)(v2 + 588) & 1) == 0 )
          goto LABEL_72;
        a2[5] = -1;
        a2[6] = 0;
        goto LABEL_14;
      case 0x13:
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v22 = *(_QWORD *)(a1 + 136);
          if ( v22 )
          {
            if ( (*(_BYTE *)(v22 + 588) & 1) == 0 )
              *(_QWORD *)(a2 + 5) = *(unsigned int *)(v2 + 124);
          }
        }
        goto LABEL_14;
      case 0x14:
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v23 = *(_QWORD *)(a1 + 136);
          if ( v23 )
          {
            if ( (*(_BYTE *)(v23 + 588) & 1) == 0 )
              *(_QWORD *)(a2 + 5) = *(unsigned int *)(v2 + 128);
          }
        }
        goto LABEL_14;
      case 0x15:
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v24 = *(_QWORD *)(a1 + 136);
          if ( v24 )
          {
            if ( (*(_BYTE *)(v24 + 588) & 1) == 0 )
              *(_QWORD *)(a2 + 5) = *(unsigned int *)(v2 + 136);
          }
        }
        goto LABEL_14;
      case 0x16:
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v25 = *(_QWORD *)(a1 + 136);
          if ( v25 )
          {
            if ( (*(_BYTE *)(v25 + 588) & 1) == 0 )
              *(_QWORD *)(a2 + 5) = *(_DWORD *)(v2 + 140) & 0x1E0;
          }
        }
        goto LABEL_14;
      case 0x17:
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v26 = *(_QWORD *)(a1 + 136);
          if ( v26 )
          {
            if ( (*(_BYTE *)(v26 + 588) & 1) == 0 )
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
        v31 = PciVirtualizationCheckAcsSupport(a1, v8, 0x1C0000000uLL, 0xFFFFFFFFLL);
        if ( v31 < 0 )
        {
          *(_QWORD *)(a2 + 5) = 1LL;
LABEL_9:
          v8 = v33;
          goto LABEL_14;
        }
        if ( *(_BYTE *)(v2 + 229) > *(_BYTE *)(*(_QWORD *)(a1 + 80) + 304LL) )
        {
          *(_QWORD *)(a2 + 5) = 3LL;
          goto LABEL_9;
        }
        if ( !(unsigned int)PciIsSriovDriverAvailable(a1) )
        {
          *(_QWORD *)(a2 + 5) = 2LL;
          goto LABEL_9;
        }
        v8 = v33;
        if ( (*(_DWORD *)(a1 + 1432) & 0x8000000) != 0 )
          *(_QWORD *)(a2 + 5) = 4LL;
        else
LABEL_72:
          *(_QWORD *)(a2 + 5) = 0LL;
        goto LABEL_14;
      case 0x1D:
        if ( !v2 )
          goto LABEL_14;
        if ( *(_WORD *)(v2 + 198) )
        {
          *(_QWORD *)(a2 + 5) = 0LL;
        }
        else if ( *(_DWORD *)v2 == 4
               && (IsDeviceFeatureEnabled = PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"AcsNotRequired"),
                   v8 = v33,
                   IsDeviceFeatureEnabled == 2) )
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
          v27 = ExpressCheckAcsHierarchyCompatibility((unsigned int *)v2);
          v8 = v33;
          a2[5] = v27;
          a2[6] = 0;
        }
        goto LABEL_14;
      case 0x20:
        if ( v2 )
        {
          v35 = 0;
          v28 = *(_WORD *)(v2 + 198);
          if ( v28 )
            PciReadDeviceConfig(*(_QWORD *)(v2 + 8), &v35, v28 + 4, 2u);
          v8 = v33;
          a2[5] = v35;
          a2[6] = 0;
        }
        goto LABEL_14;
      case 0x21:
        if ( !v2 )
          goto LABEL_14;
        if ( !*(_WORD *)(v2 + 202) )
          goto LABEL_72;
        a2[5] = -1;
        a2[6] = 0;
        goto LABEL_14;
      case 0x22:
        v40 = *(_QWORD *)(a1 + 64);
        v41 = 0;
        v38 = 16;
        if ( ((int (__fastcall *)(__int64, __int64, __int64 *, int *))HalDispatchTable->HalQuerySystemInformation)(
               40LL,
               16LL,
               &v40,
               &v38) >= 0
          && v41 )
        {
          goto LABEL_168;
        }
        goto LABEL_8;
      case 0x23:
        if ( !v2 )
          goto LABEL_14;
        if ( (int)PciDeviceQueryAtomics(v2, v34) >= 0 && v34[0] )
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
        goto LABEL_9;
      default:
        return 0LL;
    }
    break;
  }
  while ( 1 )
  {
    if ( *(_BYTE *)(v14 - 3) )
    {
      if ( *(_BYTE *)(v14 - 3) == 1 )
      {
        ++v13;
      }
      else
      {
        if ( *(_BYTE *)(v14 - 3) == 3 )
        {
          if ( (*(_BYTE *)v14 & 4) != 0 )
          {
            if ( *(__int64 *)(v14 + 20) > 0xFFFFFFFFLL )
              ++v17;
            else
              ++v16;
            goto LABEL_18;
          }
        }
        else
        {
          if ( *(_BYTE *)(v14 - 3) != 7 )
            goto LABEL_18;
          if ( (*(_BYTE *)v14 & 4) != 0 )
          {
            ++v17;
            goto LABEL_18;
          }
        }
        ++v15;
      }
    }
LABEL_18:
    v14 += 32LL;
    if ( !--v18 )
    {
      v2 = v39;
      v8 = v33;
      *(_QWORD *)(a2 + 5) = v13 | ((v15 | ((v16 | (v17 << 8)) << 8)) << 8);
      goto LABEL_14;
    }
  }
}
