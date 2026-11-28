/*
 * XREFs of PmPartitionDeviceControl @ 0x1C00021C0
 * Callers:
 *     PmLegacyDeviceControl @ 0x1C0002180 (PmLegacyDeviceControl.c)
 * Callees:
 *     PartitionIoctlVolumePostOnline @ 0x1C0004A80 (PartitionIoctlVolumePostOnline.c)
 *     PartitionIoctlVerify @ 0x1C0007560 (PartitionIoctlVerify.c)
 *     WPP_SF_D @ 0x1C00084F4 (WPP_SF_D_ea_1C00084F4.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C0013388 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetDeviceNumber @ 0x1C001343C (PartitionIoctlGetDeviceNumber.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C00139C0 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0014B20 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlGetDeviceNumberEx @ 0x1C0016568 (PartitionIoctlGetDeviceNumberEx.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C0017AFC (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C00181A8 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C001957C (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0019690 (PartitionIoctlSetPartitionInfoEx.c)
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
LABEL_17:
      v3 = DeviceNumber;
LABEL_18:
      *(_DWORD *)(a2 + 48) = v3;
      IofCompleteRequest((PIRP)a2, 0);
      return v3;
    case 0x2D1400u:
      return PartitionIoctlQueryProperty();
    case 0x70050u:
      goto LABEL_15;
    case 0x2D9404u:
      return PartitionIoctlDsm();
    case 0x70048u:
      DeviceNumber = PartitionIoctlGetPartitionInfoEx();
      goto LABEL_17;
  }
  if ( v6 > 0x2D1084 )
  {
    if ( v6 <= 0x2DD4A8 )
    {
      if ( v6 != 3003560 )
      {
        if ( v6 > 0x2D4808 )
        {
          if ( v6 == 3001368 )
            goto LABEL_15;
          if ( v6 != 3003540 && v6 != 3003544 && v6 != 3003552 )
            goto LABEL_42;
        }
        else
        {
          if ( v6 == 2967560 )
            goto LABEL_15;
          if ( v6 != 2954380 && v6 != 2954396 )
          {
            if ( v6 == 2967552 || v6 == 2967556 )
              goto LABEL_15;
            goto LABEL_42;
          }
        }
      }
      return PartitionIoctlBandmgmt(a1, a2);
    }
    if ( v6 != 5636144 )
    {
      if ( v6 <= 0x560030 )
      {
        if ( v6 == 5046288 || v6 == 5046292 || v6 == 5095440 || v6 == 5095444 )
          goto LABEL_15;
        goto LABEL_42;
      }
      switch ( v6 )
      {
        case 0x56C008u:
          if ( !*(_BYTE *)(a2 + 64) )
            goto LABEL_18;
          break;
        case 0x56C064u:
          break;
        case 0x66001Bu:
          goto LABEL_15;
        default:
          goto LABEL_42;
      }
      DeviceNumber = PartitionIoctlVolumePostOnline();
      goto LABEL_17;
    }
LABEL_15:
    ++*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) = v2 + 72;
    return IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
  }
  if ( v6 == 2953348 )
  {
    DeviceNumber = PartitionIoctlGetDeviceNumberEx();
    goto LABEL_17;
  }
  if ( v6 == 475228 )
  {
    DeviceNumber = PartitionIoctlGetLengthInfo();
    goto LABEL_17;
  }
  if ( v6 > 0x7405C )
  {
    if ( v6 <= 0x7C008 )
    {
      if ( v6 != 507912 )
      {
        if ( v6 == 477184 || v6 == 477188 || v6 == 477192 || v6 == 477196 )
          goto LABEL_15;
        goto LABEL_42;
      }
      DeviceNumber = PartitionIoctlSetPartitionInfo();
      goto LABEL_17;
    }
    if ( v6 != 2952212 )
    {
      if ( v6 == 508140 )
      {
        DeviceNumber = PartitionIoctlSetPartitionAttributes();
      }
      else
      {
        if ( v6 != 507980 )
          goto LABEL_42;
        DeviceNumber = PartitionIoctlSetPartitionInfoEx();
      }
      goto LABEL_17;
    }
    goto LABEL_15;
  }
  if ( v6 > 0x70024 )
  {
    if ( v6 != 458912 )
    {
      if ( v6 == 458984 )
      {
        DeviceNumber = PartitionIoctlGetPartitionAttributes(a1, a2);
        goto LABEL_17;
      }
      if ( v6 != 461824 )
      {
        if ( v6 != 475140 )
          goto LABEL_42;
        DeviceNumber = PartitionIoctlGetPartitionInfo(a1, a2);
        goto LABEL_17;
      }
    }
    goto LABEL_15;
  }
  if ( v6 == 458788 || v6 == 266264 || v6 == 266272 || v6 == 458752 )
    goto LABEL_15;
  if ( v6 == 458772 )
    return PartitionIoctlVerify(a1, a2);
LABEL_42:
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
