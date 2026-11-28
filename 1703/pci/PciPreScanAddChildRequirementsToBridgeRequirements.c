/*
 * XREFs of PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C00309F0
 * Callers:
 *     PciPreScanSubtree @ 0x1C0030530 (PciPreScanSubtree.c)
 * Callees:
 *     PciPreScanProbeDeviceBarsCritical @ 0x1C0001A58 (PciPreScanProbeDeviceBarsCritical.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C0002320 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciRequirementFromBar @ 0x1C0002B70 (PciRequirementFromBar.c)
 *     PciReadConfigRaw @ 0x1C0002D00 (PciReadConfigRaw.c)
 *     WPP_RECORDER_SF_dDDxxxxx @ 0x1C0002D60 (WPP_RECORDER_SF_dDDxxxxx.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0002E88 (WPP_RECORDER_SF_DDL.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0030CE8 (PciPreScanIsDeviceCritical.c)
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
  unsigned int v12; // r14d
  int v13; // edi
  char v14; // bl
  char IsDeviceCritical; // al
  __int64 v16; // r13
  unsigned int v17; // ebx
  char v18; // si
  __int64 v19; // r15
  ULONGLONG v20; // rax
  __int64 v21; // r8
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // r10
  unsigned int v24; // ecx
  int v25; // [rsp+20h] [rbp-E0h]
  __int16 v26; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG Alignment; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v28[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v29; // [rsp+90h] [rbp-70h]
  int v30; // [rsp+94h] [rbp-6Ch]
  __int64 v31; // [rsp+98h] [rbp-68h]
  unsigned int v32; // [rsp+A0h] [rbp-60h]
  unsigned int v33; // [rsp+A4h] [rbp-5Ch]
  char v34; // [rsp+A8h] [rbp-58h]
  char v35; // [rsp+A9h] [rbp-57h]
  char v36; // [rsp+AAh] [rbp-56h]
  __int64 v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  ULONGLONG MaximumAddress; // [rsp+C0h] [rbp-40h] BYREF
  ULONGLONG MinimumAddress; // [rsp+C8h] [rbp-38h] BYREF
  struct _IO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v42[8]; // [rsp+F0h] [rbp-10h] BYREF
  char v43; // [rsp+110h] [rbp+10h] BYREF

  v38 = a6;
  result = WPP_RECORDER_SF_DDL(
             a7,
             4u,
             4u,
             0x16u,
             (__int64)&WPP_a50cbecf588034aff4a8db4d1ef270f0_Traceguids,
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
  v34 = a5;
  v28[0] = v42;
  v13 = 1;
  v28[1] = &v43;
  v29 = v12;
  v30 = 16;
  v31 = a2;
  v32 = a3;
  v33 = a4;
  v37 = a7;
  PciReadConfigRaw(a2, a3, a4, (__int64)&v26 + 1, 0xBu, 1);
  result = PciReadConfigRaw(v31, v32, v33, (__int64)&v26, 0xAu, 1);
  if ( v26 != 1536 )
  {
    if ( WPP_MAIN_CB.AlignmentRequirement )
    {
      v22 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type;
      if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type )
      {
        if ( *(_BYTE *)(a1 + 97) )
        {
          v23 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type + 12LL * WPP_MAIN_CB.AlignmentRequirement;
          if ( v34 )
          {
            if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type < v23 )
            {
              while ( 1 )
              {
                v24 = *(_DWORD *)(v22 + 4);
                if ( (unsigned __int16)(v24 >> 8) == *(unsigned __int16 *)(a1 + 60)
                  && (unsigned __int8)v24 >= (unsigned int)*(unsigned __int8 *)(a1 + 63)
                  && (unsigned __int8)v24 <= (unsigned int)*(unsigned __int8 *)(a1 + 64) )
                {
                  break;
                }
                v22 += 12LL;
                if ( v22 >= v23 )
                  goto LABEL_5;
              }
              v14 = 1;
LABEL_6:
              if ( v34 == 1 )
              {
                IsDeviceCritical = *(_BYTE *)(a1 + 120);
                goto LABEL_8;
              }
LABEL_7:
              IsDeviceCritical = PciPreScanIsDeviceCritical(v31, v32, v33);
LABEL_8:
              v35 = v14;
              v36 = IsDeviceCritical;
              if ( v14 || IsDeviceCritical )
                result = PciPreScanProbeDeviceBarsCritical((ULONG_PTR)v28);
              else
                result = PciPreScanProbeDeviceBarsWorker(0LL, (__int64)v28);
              if ( (int)result >= 0 )
              {
                v16 = v38;
                v17 = 0;
                v42[v12] = 0;
                while ( 1 )
                {
                  memset(&Descriptor, 0, sizeof(Descriptor));
                  result = PciRequirementFromBar(v42[v17], v42[v13], &Descriptor, (char *)&v26);
                  if ( (int)result < 0 )
                    return result;
                  v18 = v26;
                  if ( (_BYTE)v26 )
                  {
                    ++v17;
                    ++v13;
                  }
                  Alignment = 0LL;
                  if ( Descriptor.Type )
                  {
                    if ( Descriptor.Type == 1 )
                    {
                      v19 = v16 + 64;
LABEL_23:
                      if ( v19 )
                      {
                        v20 = RtlIoDecodeMemIoResource(&Descriptor, &Alignment, &MinimumAddress, &MaximumAddress);
                        *(_QWORD *)(v19 + 8) += v20;
                        if ( v18 )
                          v21 = v17 - 1;
                        else
                          v21 = v17;
                        result = WPP_RECORDER_SF_dDDxxxxx(a7, Descriptor.Type, v21, v20, v25);
                      }
                      goto LABEL_17;
                    }
                    if ( Descriptor.Type == 3 || Descriptor.Type == 7 )
                    {
                      v19 = v16 + 32;
                      if ( (Descriptor.Flags & 4) == 0 )
                        v19 = v16;
                      goto LABEL_23;
                    }
                  }
LABEL_17:
                  ++v17;
                  ++v13;
                  if ( v17 >= v12 )
                    return result;
                }
              }
              return result;
            }
          }
          else if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type < v23 )
          {
            while ( *(_DWORD *)(v22 + 4) != (v32 | (*(unsigned __int16 *)(a1 + 60) << 8)) || *(_DWORD *)(v22 + 8) != v33 )
            {
              v22 += 12LL;
              if ( v22 >= v23 )
                goto LABEL_5;
            }
            v14 = 1;
            goto LABEL_7;
          }
        }
      }
    }
LABEL_5:
    v14 = 0;
    goto LABEL_6;
  }
  return result;
}
