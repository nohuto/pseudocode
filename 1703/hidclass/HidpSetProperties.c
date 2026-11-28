/*
 * XREFs of HidpSetProperties @ 0x1C0027510
 * Callers:
 *     HidpPdoPnp @ 0x1C0026130 (HidpPdoPnp.c)
 *     HidpStartCollectionPDO @ 0x1C0027090 (HidpStartCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     HidpRestrictAccess @ 0x1C0006AD0 (HidpRestrictAccess.c)
 *     GetCollectionDesc @ 0x1C0006FE0 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C0007050 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000F760 (WPP_RECORDER_SF_qdd.c)
 */

__int64 __fastcall HidpSetProperties(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v3; // edx
  char *HidclassCollection; // rsi
  __int64 CollectionDesc; // rax
  __int64 v6; // rdi
  int v7; // ebx
  __int64 result; // rax
  bool v9; // zf
  _OWORD v10[2]; // [rsp+40h] [rbp-28h] BYREF
  char v11; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(_DWORD *)(a1 + 8);
  v11 = 0;
  HidclassCollection = GetHidclassCollection(v1 + 32, v3);
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  v6 = CollectionDesc;
  if ( !HidclassCollection || !CollectionDesc )
  {
    v7 = -1073741438;
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(v1 + 624),
      2,
      2,
      47,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
      *(_QWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 8),
      130);
LABEL_17:
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v1 + 624),
      2,
      2,
      48,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
      *(_QWORD *)(a1 + 48),
      v7);
    return (unsigned int)v7;
  }
  v10[0] = *(_OWORD *)(HidclassCollection + 216);
  v7 = IoSetDeviceInterfacePropertyData(v10, &DEVPKEY_DeviceInterface_HID_UsagePage, 0LL, 0LL, 5, 2, CollectionDesc);
  if ( v7 < 0 )
    goto LABEL_17;
  v7 = IoSetDeviceInterfacePropertyData(v10, &DEVPKEY_DeviceInterface_HID_UsageId, 0LL, 0LL, 5, 2, v6 + 2);
  if ( v7 < 0 )
    goto LABEL_17;
  if ( *(_WORD *)(v6 + 22) || (v9 = *(_WORD *)(v6 + 24) == 0, v11 = -1, !v9) )
    v11 = 0;
  v7 = IoSetDeviceInterfacePropertyData(v10, &DEVPKEY_DeviceInterface_HID_IsReadOnly, 0LL, 0LL, 17, 1, &v11);
  if ( v7 < 0 )
    goto LABEL_17;
  v7 = IoSetDeviceInterfacePropertyData(
         v10,
         &DEVPKEY_DeviceInterface_HID_VendorId,
         0LL,
         0LL,
         5,
         2,
         HidclassCollection + 254);
  if ( v7 < 0 )
    goto LABEL_17;
  v7 = IoSetDeviceInterfacePropertyData(
         v10,
         &DEVPKEY_DeviceInterface_HID_ProductId,
         0LL,
         0LL,
         5,
         2,
         HidclassCollection + 256);
  if ( v7 < 0 )
    goto LABEL_17;
  v7 = IoSetDeviceInterfacePropertyData(
         v10,
         &DEVPKEY_DeviceInterface_HID_VersionNumber,
         0LL,
         0LL,
         5,
         2,
         HidclassCollection + 258);
  if ( v7 < 0 )
    goto LABEL_17;
  result = HidpRestrictAccess(a1);
  v7 = result;
  if ( (int)result < 0 )
    goto LABEL_17;
  return result;
}
