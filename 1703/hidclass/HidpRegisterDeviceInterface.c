/*
 * XREFs of HidpRegisterDeviceInterface @ 0x1C0027360
 * Callers:
 *     HidpPdoPnp @ 0x1C0026130 (HidpPdoPnp.c)
 *     HidpStartCollectionPDO @ 0x1C0027090 (HidpStartCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqd @ 0x1C00069C0 (WPP_RECORDER_SF_qdqd.c)
 *     GetCollectionDesc @ 0x1C0006FE0 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C0007050 (GetHidclassCollection.c)
 *     __security_check_cookie @ 0x1C00088F0 (__security_check_cookie.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C0015F60 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 */

__int64 __fastcall HidpRegisterDeviceInterface(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // edx
  char *HidclassCollection; // rbp
  __int64 CollectionDesc; // rax
  _WORD *v6; // r15
  _DEVICE_OBJECT *v7; // rcx
  NTSTATUS v8; // esi
  int v9; // edx
  int v10; // edx
  _DEVICE_OBJECT *v12; // rcx
  int v13; // edx
  int v14; // edx
  ULONG OutputBuffer; // [rsp+50h] [rbp-48h] BYREF
  GUID InterfaceClassGuid; // [rsp+58h] [rbp-40h] BYREF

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
    if ( v8 < 0 )
      v9 = 2;
    else
      v9 = 4;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v1 + 624),
      v9,
      2,
      40,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      v8);
    if ( v8 < 0
      || ((v8 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 216), 1u), v8 < 0)
        ? (v10 = 2)
        : (v10 = 4),
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v1 + 624),
            v10,
            2,
            41,
            (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(a1 + 48),
            v8),
          v8 < 0) )
    {
LABEL_23:
      TraceLoggingIoRegisterDeviceInterfaceFailed((const struct _TlgProvider_t *)a1, (unsigned int)v8);
      return (unsigned int)v8;
    }
    if ( HidP_SysPowerCaps(*((PHIDP_PREPARSED_DATA *)HidclassCollection + 33), &OutputBuffer) >= 0
      && OutputBuffer
      && (*v6 != 1 || v6[1] != 13) )
    {
      v12 = *(_DEVICE_OBJECT **)(a1 + 48);
      InterfaceClassGuid = GUID_DEVICE_SYS_BUTTON;
      v8 = IoRegisterDeviceInterface(v12, &InterfaceClassGuid, 0LL, (PUNICODE_STRING)(HidclassCollection + 232));
      v13 = 2;
      if ( v8 >= 0 )
        v13 = 4;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 624),
        v13,
        2,
        42,
        (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v8);
      if ( v8 >= 0 )
      {
        v8 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 232), 1u);
        v14 = 2;
        if ( v8 >= 0 )
          v14 = 4;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v1 + 624),
          v14,
          2,
          43,
          (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 48),
          v8);
        if ( v8 >= 0 )
          return (unsigned int)v8;
      }
      goto LABEL_23;
    }
    return 0LL;
  }
  else
  {
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v1 + 624),
      2,
      2,
      39,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      130);
    return 3221225858LL;
  }
}
