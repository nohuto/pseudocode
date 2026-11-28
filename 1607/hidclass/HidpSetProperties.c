/*
 * XREFs of HidpSetProperties @ 0x1C0022620
 * Callers:
 *     HidpPdoPnp @ 0x1C0021810 (HidpPdoPnp.c)
 *     HidpStartCollectionPDO @ 0x1C0022260 (HidpStartCollectionPDO.c)
 * Callees:
 *     HidpRestrictAccess @ 0x1C00069D0 (HidpRestrictAccess.c)
 *     GetHidclassCollection @ 0x1C0006E90 (GetHidclassCollection.c)
 *     GetCollectionDesc @ 0x1C0006F00 (GetCollectionDesc.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007070 (WPP_RECORDER_SF_qd_ea_1C0007070.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000D6D4 (WPP_RECORDER_SF_qdd.c)
 */

__int64 __fastcall HidpSetProperties(__int64 a1)
{
  __int64 v1; // r14
  char *HidclassCollection; // rsi
  __int64 CollectionDesc; // rax
  int v5; // ebx
  __int64 result; // rax
  _OWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  HidclassCollection = GetHidclassCollection(v1 + 32, *(_DWORD *)(a1 + 8));
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  if ( !HidclassCollection || !CollectionDesc )
  {
    v5 = -1073741438;
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(v1 + 624),
      2u,
      2u,
      0x2Au,
      (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids,
      *(_QWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 8),
      -1073741438);
LABEL_12:
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v1 + 624),
      2,
      2,
      43,
      (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids,
      *(_QWORD *)(a1 + 48),
      v5);
    return (unsigned int)v5;
  }
  v7[0] = *(_OWORD *)(HidclassCollection + 216);
  v5 = IoSetDeviceInterfacePropertyData(v7, &DEVPKEY_DeviceInterface_HID_UsagePage, 0LL, 0LL);
  if ( v5 < 0 )
    goto LABEL_12;
  v5 = IoSetDeviceInterfacePropertyData(v7, &DEVPKEY_DeviceInterface_HID_UsageId, 0LL, 0LL);
  if ( v5 < 0 )
    goto LABEL_12;
  v5 = IoSetDeviceInterfacePropertyData(v7, &DEVPKEY_DeviceInterface_HID_IsReadOnly, 0LL, 0LL);
  if ( v5 < 0 )
    goto LABEL_12;
  v5 = IoSetDeviceInterfacePropertyData(v7, &DEVPKEY_DeviceInterface_HID_VendorId, 0LL, 0LL);
  if ( v5 < 0 )
    goto LABEL_12;
  v5 = IoSetDeviceInterfacePropertyData(v7, &DEVPKEY_DeviceInterface_HID_ProductId, 0LL, 0LL);
  if ( v5 < 0 )
    goto LABEL_12;
  v5 = IoSetDeviceInterfacePropertyData(v7, &DEVPKEY_DeviceInterface_HID_VersionNumber, 0LL, 0LL);
  if ( v5 < 0 )
    goto LABEL_12;
  result = HidpRestrictAccess(a1);
  v5 = result;
  if ( (int)result < 0 )
    goto LABEL_12;
  return result;
}
