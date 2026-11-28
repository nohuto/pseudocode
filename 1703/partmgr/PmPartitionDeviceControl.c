/*
 * XREFs of PmPartitionDeviceControl @ 0x1C00027B0
 * Callers:
 *     PmLegacyDeviceControl @ 0x1C0002770 (PmLegacyDeviceControl.c)
 * Callees:
 *     PartitionIoctlVolumePostOnline @ 0x1C00067C0 (PartitionIoctlVolumePostOnline.c)
 *     PartitionIoctlVerify @ 0x1C000A138 (PartitionIoctlVerify.c)
 *     WPP_SF_D @ 0x1C000B170 (WPP_SF_D_ea_1C000B170.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001812C (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C00181E8 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlGetDeviceNumber @ 0x1C0018E54 (PartitionIoctlGetDeviceNumber.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0019A98 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlGetDeviceNumberEx @ 0x1C001DCF8 (PartitionIoctlGetDeviceNumberEx.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001E750 (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C001F7E4 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0020914 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0020A30 (PartitionIoctlSetPartitionInfoEx.c)
 */

NTSTATUS __fastcall PmPartitionDeviceControl(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // edi
  __int64 v4; // rsi
  unsigned int v6; // r9d
  int DeviceNumber; // eax

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a2 + 56) = 0LL;
  v6 = *(_DWORD *)(v2 + 24);
  switch ( v6 )
  {
    case 0x2D1080u:
      DeviceNumber = PartitionIoctlGetDeviceNumber();
      goto LABEL_15;
    case 0x2D1400u:
      return PartitionIoctlQueryProperty();
    case 0x70048u:
      DeviceNumber = PartitionIoctlGetPartitionInfoEx();
      goto LABEL_15;
  }
  if ( v6 > 0x2D148C )
  {
    if ( v6 <= 0x2DD4A0 )
    {
      if ( v6 != 3003552 )
      {
        if ( v6 <= 0x2D4808 )
        {
          if ( v6 == 2967560 )
            goto LABEL_13;
          if ( v6 != 2954396 )
          {
            if ( v6 == 2954827 || v6 == 2954831 || v6 == 2967552 || v6 == 2967556 )
              goto LABEL_13;
            goto LABEL_44;
          }
        }
        else
        {
          if ( v6 == 2987012 )
            return PartitionIoctlDsm(a1, a2);
          if ( v6 == 3001368 )
            goto LABEL_13;
          if ( v6 != 3003540 && v6 != 3003544 )
            goto LABEL_44;
        }
      }
      return PartitionIoctlBandmgmt(a1, a2);
    }
    if ( v6 <= 0x4DC014 )
    {
      if ( v6 == 5095444 )
        goto LABEL_13;
      if ( v6 != 3003560 )
      {
        if ( v6 == 5046288 || v6 == 5046292 || v6 == 5095440 )
          goto LABEL_13;
        goto LABEL_44;
      }
      return PartitionIoctlBandmgmt(a1, a2);
    }
    switch ( v6 )
    {
      case 0x560030u:
        goto LABEL_13;
      case 0x56C008u:
        if ( !*(_BYTE *)(a2 + 64) )
          goto LABEL_16;
        break;
      case 0x56C064u:
        break;
      case 0x66001Bu:
LABEL_13:
        ++*(_BYTE *)(a2 + 67);
        *(_QWORD *)(a2 + 184) = v2 + 72;
        return IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
      default:
        goto LABEL_44;
    }
    DeviceNumber = PartitionIoctlVolumePostOnline();
LABEL_15:
    v3 = DeviceNumber;
LABEL_16:
    *(_DWORD *)(a2 + 48) = v3;
    IofCompleteRequest((PIRP)a2, 0);
    return v3;
  }
  if ( v6 == 2954380 )
    return PartitionIoctlBandmgmt(a1, a2);
  if ( v6 > 0x7405C )
  {
    if ( v6 <= 0x7C008 )
    {
      if ( v6 != 507912 )
      {
        if ( v6 == 477184 || v6 == 477188 || v6 == 477192 || v6 == 477196 )
          goto LABEL_13;
        goto LABEL_44;
      }
      DeviceNumber = PartitionIoctlSetPartitionInfo();
    }
    else
    {
      switch ( v6 )
      {
        case 0x2D0C14u:
          goto LABEL_13;
        case 0x7C0ECu:
          DeviceNumber = PartitionIoctlSetPartitionAttributes();
          break;
        case 0x7C04Cu:
          DeviceNumber = PartitionIoctlSetPartitionInfoEx();
          break;
        case 0x2D1084u:
          DeviceNumber = PartitionIoctlGetDeviceNumberEx();
          break;
        default:
          goto LABEL_44;
      }
    }
    goto LABEL_15;
  }
  if ( v6 == 475228 )
  {
    DeviceNumber = PartitionIoctlGetLengthInfo();
    goto LABEL_15;
  }
  if ( v6 == 458832 )
    goto LABEL_13;
  if ( v6 > 0x70050 )
  {
    switch ( v6 )
    {
      case 0x700A0u:
        goto LABEL_13;
      case 0x700E8u:
        DeviceNumber = PartitionIoctlGetPartitionAttributes(a1, a2);
        break;
      case 0x70C00u:
        goto LABEL_13;
      case 0x74004u:
        DeviceNumber = PartitionIoctlGetPartitionInfo(a1, a2);
        break;
      default:
        goto LABEL_44;
    }
    goto LABEL_15;
  }
  switch ( v6 )
  {
    case 0x41018u:
    case 0x41020u:
    case 0x70000u:
      goto LABEL_13;
    case 0x70014u:
      return PartitionIoctlVerify(a1, a2);
    case 0x70024u:
      goto LABEL_13;
  }
LABEL_44:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL);
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
}
