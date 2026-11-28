/*
 * XREFs of HidpRegisterDeviceInterface @ 0x1C0022820
 * Callers:
 *     HidpPdoPnp @ 0x1C0021B00 (HidpPdoPnp.c)
 *     HidpStartCollectionPDO @ 0x1C0022560 (HidpStartCollectionPDO.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C00069C0 (GetHidclassCollection.c)
 *     GetCollectionDesc @ 0x1C0006A30 (GetCollectionDesc.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006BA0 (WPP_RECORDER_SF_qd_ea_1C0006BA0.c)
 *     __security_check_cookie @ 0x1C00072E0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000D08C (WPP_RECORDER_SF_qdd.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C0011A48 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 */

NTSTATUS __fastcall HidpRegisterDeviceInterface(__int64 a1)
{
  __int64 v1; // rbp
  unsigned int v3; // edx
  char *HidclassCollection; // rbx
  __int64 CollectionDesc; // rax
  _WORD *v6; // r14
  _DEVICE_OBJECT *v7; // rcx
  NTSTATUS v8; // eax
  unsigned __int32 v9; // r15d
  NTSTATUS result; // eax
  _DEVICE_OBJECT *v11; // rcx
  _UNICODE_STRING *v12; // rdi
  NTSTATUS v13; // eax
  unsigned __int32 v14; // ebx
  int v15; // edx
  int v16; // [rsp+30h] [rbp-48h]
  int v17; // [rsp+38h] [rbp-40h]
  ULONG OutputBuffer; // [rsp+40h] [rbp-38h] BYREF
  GUID InterfaceClassGuid; // [rsp+48h] [rbp-30h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(_DWORD *)(a1 + 8);
  OutputBuffer = 0;
  HidclassCollection = GetHidclassCollection(v1 + 32, v3);
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  v6 = (_WORD *)CollectionDesc;
  if ( HidclassCollection && CollectionDesc )
  {
    v7 = *(_DEVICE_OBJECT **)(a1 + 48);
    InterfaceClassGuid = GUID_DEVINTERFACE_HID;
    v8 = IoRegisterDeviceInterface(v7, &InterfaceClassGuid, 0LL, (PUNICODE_STRING)(HidclassCollection + 216));
    v9 = v8;
    if ( v8 < 0 )
    {
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v1 + 624),
        2,
        2,
        38,
        (__int64)&WPP_6f088fd99b365c7a5ddf3f7e44d1442f_Traceguids,
        *(_QWORD *)(a1 + 48),
        v8);
      TraceLoggingIoRegisterDeviceInterfaceFailed((const struct _TlgProvider_t *)a1, v9);
      return v9;
    }
    result = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 216), 1u);
    if ( result >= 0 )
    {
      if ( HidP_SysPowerCaps(*((PHIDP_PREPARSED_DATA *)HidclassCollection + 33), &OutputBuffer) < 0
        || !OutputBuffer
        || *v6 == 1 && v6[1] == 13 )
      {
        return 0;
      }
      else
      {
        v11 = *(_DEVICE_OBJECT **)(a1 + 48);
        v12 = (_UNICODE_STRING *)(HidclassCollection + 232);
        InterfaceClassGuid = GUID_DEVICE_SYS_BUTTON;
        v13 = IoRegisterDeviceInterface(v11, &InterfaceClassGuid, 0LL, (PUNICODE_STRING)(HidclassCollection + 232));
        v14 = v13;
        if ( v13 < 0 )
        {
          WPP_RECORDER_SF_qd(
            *(_QWORD *)(v1 + 624),
            2,
            2,
            39,
            (__int64)&WPP_6f088fd99b365c7a5ddf3f7e44d1442f_Traceguids,
            *(_QWORD *)(a1 + 48),
            v13);
          TraceLoggingIoRegisterDeviceInterfaceFailed((const struct _TlgProvider_t *)a1, v14);
          return v14;
        }
        result = IoSetDeviceInterfaceState(v12, 1u);
        v14 = result;
        if ( result >= 0 )
        {
          LOBYTE(v15) = 4;
          WPP_RECORDER_SF_qd(
            *(_QWORD *)(v1 + 624),
            v15,
            2,
            40,
            (__int64)&WPP_6f088fd99b365c7a5ddf3f7e44d1442f_Traceguids,
            *(_QWORD *)(a1 + 48),
            result);
          return v14;
        }
      }
    }
  }
  else
  {
    v17 = -1073741438;
    v16 = *(_DWORD *)(a1 + 8);
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(v1 + 624),
      2u,
      2u,
      0x25u,
      (__int64)&WPP_6f088fd99b365c7a5ddf3f7e44d1442f_Traceguids,
      *(_QWORD *)(a1 + 48),
      v16,
      v17);
    return -1073741438;
  }
  return result;
}
