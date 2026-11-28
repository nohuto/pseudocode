/*
 * XREFs of PmPartitionDeviceControl @ 0x1C0002488
 * Callers:
 *     PmLegacyDeviceControl @ 0x1C0002450 (PmLegacyDeviceControl.c)
 * Callees:
 *     PartitionIoctlVolumePostOnline @ 0x1C0005580 (PartitionIoctlVolumePostOnline.c)
 *     PartitionIoctlVerify @ 0x1C0007EDC (PartitionIoctlVerify.c)
 *     WPP_SF_D @ 0x1C0008FF4 (WPP_SF_D_ea_1C0008FF4.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001604C (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlGetDeviceNumber @ 0x1C00167E4 (PartitionIoctlGetDeviceNumber.c)
 *     PartitionIoctlDsm @ 0x1C0016E20 (PartitionIoctlDsm.c)
 *     PartitionIoctlQueryProperty @ 0x1C0017348 (PartitionIoctlQueryProperty.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0017B68 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlBandmgmt @ 0x1C0018754 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C00189D4 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetDeviceNumberEx @ 0x1C00193DC (PartitionIoctlGetDeviceNumberEx.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C001AB48 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001AC5C (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C001ADB8 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C001AE58 (PartitionIoctlSetPartitionInfoEx.c)
 */

__int64 __fastcall PmPartitionDeviceControl(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int v3; // ebx
  __int64 v5; // rdx
  unsigned int v6; // r9d
  unsigned int DeviceNumber; // eax
  bool v10; // zf
  bool v11; // zf
  unsigned int v12; // eax

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 56) = 0LL;
  v6 = *(_DWORD *)(v5 + 24);
  if ( v6 > 0x2D1084 )
  {
    if ( v6 > 0x2DD4A0 )
    {
      if ( v6 != 3003560 )
      {
        switch ( v6 )
        {
          case 0x4D0010u:
          case 0x4D0014u:
          case 0x4DC010u:
          case 0x4DC014u:
          case 0x560030u:
            goto LABEL_15;
          case 0x56C008u:
            if ( !*(_BYTE *)(a2 + 64) )
              goto LABEL_11;
            break;
          case 0x56C064u:
            break;
          default:
            v10 = v6 == 6684699;
            goto LABEL_32;
        }
        DeviceNumber = PartitionIoctlVolumePostOnline(a1, v5, 4LL);
        goto LABEL_10;
      }
    }
    else if ( v6 != 3003552 )
    {
      if ( v6 <= 0x2D4808 )
      {
        if ( v6 == 2967560 )
          goto LABEL_15;
        if ( v6 == 2954240 )
          return (unsigned int)PartitionIoctlQueryProperty(a1, a2, 4LL);
        if ( v6 != 2954380 && v6 != 2954396 )
        {
          v12 = v6 - 2967552;
          v11 = v6 == 2967552;
LABEL_39:
          if ( v11 )
            goto LABEL_15;
          v10 = v12 == 4;
LABEL_32:
          if ( v10 )
            goto LABEL_15;
LABEL_33:
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, 4LL);
          }
          ++*(_BYTE *)(a2 + 67);
          *(_QWORD *)(a2 + 184) += 72LL;
          return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
        }
      }
      else
      {
        if ( v6 == 2987012 )
          return (unsigned int)PartitionIoctlDsm(a1, a2, 4LL);
        if ( v6 == 3001368 )
          goto LABEL_15;
        if ( v6 != 3003540 && v6 != 3003544 )
          goto LABEL_33;
      }
    }
    return (unsigned int)PartitionIoctlBandmgmt(a1, a2, 4LL);
  }
  if ( v6 == 2953348 )
  {
    DeviceNumber = PartitionIoctlGetDeviceNumberEx(a1, a2, 4LL);
    goto LABEL_10;
  }
  if ( v6 <= 0x74004 )
  {
    if ( v6 == 475140 )
    {
      DeviceNumber = PartitionIoctlGetPartitionInfo(a1, a2, 4LL);
      goto LABEL_10;
    }
    if ( v6 <= 0x70048 )
    {
      switch ( v6 )
      {
        case 0x70048u:
          DeviceNumber = PartitionIoctlGetPartitionInfoEx(a1, a2, 4LL);
          goto LABEL_10;
        case 0x41018u:
        case 0x41020u:
        case 0x70000u:
          goto LABEL_15;
        case 0x70014u:
          return (unsigned int)PartitionIoctlVerify(a1, a2, 4LL);
      }
      v10 = v6 == 458788;
    }
    else
    {
      if ( v6 == 458832 || v6 == 458912 )
        goto LABEL_15;
      if ( v6 == 458984 )
      {
        DeviceNumber = PartitionIoctlGetPartitionAttributes(a1, a2, 4LL);
        goto LABEL_10;
      }
      v10 = v6 == 461824;
    }
    goto LABEL_32;
  }
  if ( v6 <= 0x7C008 )
  {
    switch ( v6 )
    {
      case 0x7C008u:
        DeviceNumber = PartitionIoctlSetPartitionInfo(a1, a2, 4LL);
        goto LABEL_10;
      case 0x7405Cu:
        DeviceNumber = PartitionIoctlGetLengthInfo(a1, a2, 4LL);
        goto LABEL_10;
      case 0x74800u:
      case 0x74804u:
        goto LABEL_15;
    }
    v12 = v6 - 477192;
    v11 = v6 == 477192;
    goto LABEL_39;
  }
  switch ( v6 )
  {
    case 0x2D0C14u:
LABEL_15:
      ++*(_BYTE *)(a2 + 67);
      *(_QWORD *)(a2 + 184) = v5 + 72;
      return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
    case 0x7C04Cu:
      DeviceNumber = PartitionIoctlSetPartitionInfoEx(a1, a2, 4LL);
      goto LABEL_10;
    case 0x7C0ECu:
      DeviceNumber = PartitionIoctlSetPartitionAttributes(a1, a2, 4LL);
      goto LABEL_10;
  }
  if ( v6 != 2953344 )
    goto LABEL_33;
  DeviceNumber = PartitionIoctlGetDeviceNumber(a1, a2, 4LL);
LABEL_10:
  v3 = DeviceNumber;
LABEL_11:
  *(_DWORD *)(a2 + 48) = v3;
  IofCompleteRequest((PIRP)a2, 0);
  return v3;
}
