/*
 * XREFs of PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0042380
 * Callers:
 *     PciPreScanSubtree @ 0x1C0041CF0 (PciPreScanSubtree.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C00052A4 (WPP_RECORDER_SF_DDL.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C0007350 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciRequirementFromBar @ 0x1C0007BA0 (PciRequirementFromBar.c)
 *     PciReadConfigRaw @ 0x1C0007D30 (PciReadConfigRaw.c)
 *     WPP_RECORDER_SF_dDDxxxxx @ 0x1C0007D90 (WPP_RECORDER_SF_dDDxxxxx.c)
 *     PciPreScanProbeDeviceBarsCritical @ 0x1C00086D4 (PciPreScanProbeDeviceBarsCritical.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     PciPreScanIsDeviceCritical @ 0x1C00426D4 (PciPreScanIsDeviceCritical.c)
 */

__int64 __fastcall PciPreScanAddChildRequirementsToBridgeRequirements(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  unsigned int v12; // r12d
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r9
  unsigned int v15; // ecx
  char v16; // bl
  char IsDeviceCritical; // al
  unsigned int v18; // ebx
  char v19; // si
  __int64 v20; // rdi
  ULONGLONG v21; // r9
  __int64 v22; // r8
  int v23; // [rsp+20h] [rbp-E0h]
  char v24[8]; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG Alignment; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v26[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v27; // [rsp+90h] [rbp-70h]
  int v28; // [rsp+94h] [rbp-6Ch]
  __int64 v29; // [rsp+98h] [rbp-68h]
  unsigned int v30; // [rsp+A0h] [rbp-60h]
  unsigned int v31; // [rsp+A4h] [rbp-5Ch]
  char v32; // [rsp+A8h] [rbp-58h]
  char v33; // [rsp+A9h] [rbp-57h]
  char v34; // [rsp+AAh] [rbp-56h]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  ULONGLONG MaximumAddress; // [rsp+B8h] [rbp-48h] BYREF
  ULONGLONG MinimumAddress; // [rsp+C0h] [rbp-40h] BYREF
  struct _IO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD v39[8]; // [rsp+E8h] [rbp-18h] BYREF
  char v40; // [rsp+108h] [rbp+8h] BYREF

  result = WPP_RECORDER_SF_DDL(
             a7,
             4u,
             4u,
             0x18u,
             (__int64)&WPP_d7a8d7124e9b3686ba504432ecd23398_Traceguids,
             a3,
             a4 & 0x1F,
             (unsigned __int8)a4 >> 5);
  if ( a5 )
  {
    if ( a5 != 1 )
      return result;
    v12 = 2;
  }
  else
  {
    v12 = 6;
  }
  v32 = a5;
  v26[0] = v39;
  v26[1] = &v40;
  v27 = v12;
  v28 = 16;
  v29 = a2;
  v30 = a3;
  v31 = a4;
  v35 = a7;
  PciReadConfigRaw(a2, a3, a4, (__int64)&v24[1], 0xBu, 1);
  result = PciReadConfigRaw(v29, v30, v31, (__int64)v24, 0xAu, 1);
  if ( *(_WORD *)v24 != 1536 )
  {
    if ( WPP_MAIN_CB.AlignmentRequirement )
    {
      v13 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type;
      if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type )
      {
        if ( *(_BYTE *)(a1 + 113) )
        {
          v14 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type + 12LL * WPP_MAIN_CB.AlignmentRequirement;
          if ( v32 )
          {
            if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type < v14 )
            {
              while ( 1 )
              {
                v15 = *(_DWORD *)(v13 + 4);
                if ( (unsigned __int16)(v15 >> 8) == *(unsigned __int16 *)(a1 + 60)
                  && (unsigned __int8)v15 >= (unsigned int)*(unsigned __int8 *)(a1 + 63)
                  && (unsigned __int8)v15 <= (unsigned int)*(unsigned __int8 *)(a1 + 64) )
                {
                  break;
                }
                v13 += 12LL;
                if ( v13 >= v14 )
                  goto LABEL_15;
              }
              v16 = 1;
              goto LABEL_16;
            }
          }
          else if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type < v14 )
          {
            while ( *(_DWORD *)(v13 + 4) != (v30 | (*(unsigned __int16 *)(a1 + 60) << 8)) || *(_DWORD *)(v13 + 8) != v31 )
            {
              v13 += 12LL;
              if ( v13 >= v14 )
                goto LABEL_15;
            }
            v16 = 1;
            IsDeviceCritical = PciPreScanIsDeviceCritical(v29, v30, v31);
LABEL_26:
            v33 = v16;
            v34 = IsDeviceCritical;
            if ( v16 || IsDeviceCritical )
              result = PciPreScanProbeDeviceBarsCritical((ULONG_PTR)v26);
            else
              result = PciPreScanProbeDeviceBarsWorker(0LL, (__int64)v26);
            if ( (int)result >= 0 )
            {
              v18 = 0;
              v39[v12] = 0;
              while ( 1 )
              {
                memset(&Descriptor, 0, sizeof(Descriptor));
                result = PciRequirementFromBar(v39[v18], v39[v18 + 1], &Descriptor, v24);
                if ( (int)result < 0 )
                  return result;
                v19 = v24[0];
                Alignment = 0LL;
                if ( v24[0] )
                  ++v18;
                if ( Descriptor.Type == 1 )
                  break;
                if ( Descriptor.Type == 3 || Descriptor.Type == 7 )
                {
                  v20 = a6 + 32;
                  if ( (Descriptor.Flags & 4) == 0 )
                    v20 = a6;
                  goto LABEL_42;
                }
LABEL_48:
                if ( ++v18 >= v12 )
                  return result;
              }
              v20 = a6 + 64;
LABEL_42:
              if ( v20 )
              {
                *(_QWORD *)(v20 + 8) += RtlIoDecodeMemIoResource(
                                          &Descriptor,
                                          &Alignment,
                                          &MinimumAddress,
                                          &MaximumAddress);
                v21 = Alignment;
                if ( *(_QWORD *)(v20 + 16) < Alignment )
                  *(_QWORD *)(v20 + 16) = Alignment;
                v22 = v18;
                if ( v19 )
                  v22 = v18 - 1;
                result = WPP_RECORDER_SF_dDDxxxxx(a7, Descriptor.Type, v22, v21, v23);
              }
              goto LABEL_48;
            }
            return result;
          }
        }
      }
    }
LABEL_15:
    v16 = 0;
LABEL_16:
    if ( v32 == 1 )
      IsDeviceCritical = *(_BYTE *)(a1 + 136);
    else
      IsDeviceCritical = PciPreScanIsDeviceCritical(v29, v30, v31);
    goto LABEL_26;
  }
  return result;
}
