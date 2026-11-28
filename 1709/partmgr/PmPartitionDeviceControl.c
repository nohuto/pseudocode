/*
 * XREFs of PmPartitionDeviceControl @ 0x1C0003F10
 * Callers:
 *     PmLegacyDeviceControl @ 0x1C0003ED0 (PmLegacyDeviceControl.c)
 * Callees:
 *     PartitionIoctlVolumePostOnline @ 0x1C00078FC (PartitionIoctlVolumePostOnline.c)
 *     PartitionIoctlVerify @ 0x1C000BD74 (PartitionIoctlVerify.c)
 *     PartitionIoctlBandmgmt @ 0x1C001A3F0 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001A514 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001A868 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlQueryProperty @ 0x1C001B134 (PartitionIoctlQueryProperty.c)
 *     PartitionIoctlGetDeviceNumber @ 0x1C001B354 (PartitionIoctlGetDeviceNumber.c)
 *     PartitionIoctlDsm @ 0x1C001B680 (PartitionIoctlDsm.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C001F8A0 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlGetDeviceNumberEx @ 0x1C001FC98 (PartitionIoctlGetDeviceNumberEx.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C0020B24 (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C00217A0 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0022588 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C00226A4 (PartitionIoctlSetPartitionInfoEx.c)
 */

NTSTATUS __fastcall PmPartitionDeviceControl(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // edi
  __int64 v5; // rdx
  unsigned int v6; // eax
  int PartitionInfo; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(v5 + 24);
  switch ( v6 )
  {
    case 0x2D1400u:
      return PartitionIoctlQueryProperty(a1, a2, v2);
    case 0x70048u:
      PartitionInfo = PartitionIoctlGetPartitionInfoEx(a1, a2, v2);
LABEL_19:
      v3 = PartitionInfo;
LABEL_20:
      *(_DWORD *)(a2 + 48) = v3;
      IofCompleteRequest((PIRP)a2, 0);
      return v3;
    case 0x2D1080u:
      PartitionInfo = PartitionIoctlGetDeviceNumber(a1, a2, v2);
      goto LABEL_19;
  }
  if ( v6 > 0x2D148C )
  {
    if ( v6 > 0x2DD4A0 )
    {
      if ( v6 > 0x4DC014 )
      {
        v11 = v6 - 5636144;
        if ( v11 )
        {
          v12 = v11 - 49112;
          if ( v12 )
          {
            if ( v12 != 92 )
              goto LABEL_17;
          }
          else if ( !*(_BYTE *)(a2 + 64) )
          {
            goto LABEL_20;
          }
          PartitionInfo = PartitionIoctlVolumePostOnline(a1, v5, v2);
          goto LABEL_19;
        }
LABEL_17:
        ++*(_BYTE *)(a2 + 67);
        *(_QWORD *)(a2 + 184) = v5 + 72;
        return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
      }
      if ( v6 != 3003560 )
        goto LABEL_17;
    }
    else if ( v6 != 3003552 )
    {
      if ( v6 <= 0x2D4808 )
      {
        if ( v6 != 2954396 )
          goto LABEL_17;
      }
      else
      {
        v8 = v6 - 2987012;
        if ( !v8 )
          return PartitionIoctlDsm(a1, a2, v2);
        v13 = v8 - 14356;
        if ( !v13 )
          goto LABEL_17;
        v14 = v13 - 2172;
        if ( v14 )
        {
          if ( v14 != 4 )
            goto LABEL_17;
        }
      }
    }
  }
  else if ( v6 != 2954380 )
  {
    if ( v6 > 0x7405C )
    {
      if ( v6 <= 0x7C008 )
      {
        if ( v6 == 507912 )
        {
          PartitionInfo = PartitionIoctlSetPartitionInfo(a1, a2, v2);
          goto LABEL_19;
        }
      }
      else if ( v6 != 2952212 )
      {
        switch ( v6 )
        {
          case 0x7C0ECu:
            PartitionInfo = PartitionIoctlSetPartitionAttributes(a1, a2, v2);
            goto LABEL_19;
          case 0x7C04Cu:
            PartitionInfo = PartitionIoctlSetPartitionInfoEx(a1, a2, v2);
            goto LABEL_19;
          case 0x2D1084u:
            PartitionInfo = PartitionIoctlGetDeviceNumberEx(a1, a2, v2);
            goto LABEL_19;
        }
      }
    }
    else
    {
      if ( v6 == 475228 )
      {
        PartitionInfo = PartitionIoctlGetLengthInfo(a1, a2, v2);
        goto LABEL_19;
      }
      if ( v6 != 458832 )
      {
        if ( v6 <= 0x70050 )
        {
          if ( v6 == 458772 )
            return PartitionIoctlVerify(a1, a2, v2);
          goto LABEL_17;
        }
        v9 = v6 - 458912;
        if ( v9 )
        {
          v10 = v9 - 72;
          if ( !v10 )
          {
            PartitionInfo = PartitionIoctlGetPartitionAttributes(a1, a2, v2);
            goto LABEL_19;
          }
          if ( v10 == 16156 )
          {
            PartitionInfo = PartitionIoctlGetPartitionInfo(a1, a2, v2);
            goto LABEL_19;
          }
        }
      }
    }
    goto LABEL_17;
  }
  return PartitionIoctlBandmgmt(a1, a2, v2);
}
