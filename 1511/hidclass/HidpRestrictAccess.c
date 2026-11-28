/*
 * XREFs of HidpRestrictAccess @ 0x1C0006550
 * Callers:
 *     HidpSetProperties @ 0x1C0022920 (HidpSetProperties.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004050 (WPP_RECORDER_SF_d.c)
 *     RtlStringCbPrintfW @ 0x1C0006250 (RtlStringCbPrintfW.c)
 *     GetHidclassCollection @ 0x1C00069C0 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006BA0 (WPP_RECORDER_SF_qd_ea_1C0006BA0.c)
 *     __security_check_cookie @ 0x1C00072E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0007480 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0007800 (memset.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000D08C (WPP_RECORDER_SF_qdd.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000F920 (TraceLoggingGetCollectionDescFailed.c)
 *     WPP_RECORDER_SF_qdDDD @ 0x1C001419C (WPP_RECORDER_SF_qdDDD_ea_1C001419C.c)
 */

__int64 __fastcall HidpRestrictAccess(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v3; // ebx
  int v4; // r13d
  __int64 HidclassCollection; // rax
  __int64 v6; // r8
  __int64 v7; // r12
  unsigned int v8; // r9d
  unsigned __int16 *v9; // rsi
  unsigned int v10; // r10d
  unsigned int v11; // eax
  unsigned __int64 v12; // rdx
  unsigned __int16 v13; // r15
  unsigned __int16 v14; // si
  _DEVICE_OBJECT *v16; // rcx
  NTSTATUS DevicePropertyData; // eax
  _DEVICE_OBJECT *v18; // rcx
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  NTSTATUS DeviceProperty; // eax
  PVOID SystemRoutineAddress; // rax
  int v23; // eax
  int v24; // edx
  int v25; // r8d
  int v26; // r9d
  ULONG Type; // [rsp+54h] [rbp-ACh] BYREF
  ULONG RequiredSize; // [rsp+58h] [rbp-A8h] BYREF
  int v29; // [rsp+5Ch] [rbp-A4h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v31[2]; // [rsp+68h] [rbp-98h] BYREF
  PVOID v32[2]; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v34[28]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t pszFormat[64]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE PropertyBuffer[76]; // [rsp+200h] [rbp+100h] BYREF
  __int16 v37; // [rsp+24Ch] [rbp+14Ch]
  wchar_t pszDest[120]; // [rsp+250h] [rbp+150h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  v4 = 0;
  HidclassCollection = GetHidclassCollection(v1 + 32, *(unsigned int *)(a1 + 8));
  v6 = *(_QWORD *)(v1 + 120);
  v7 = HidclassCollection;
  v8 = *(_DWORD *)(a1 + 8);
  v9 = 0LL;
  if ( !v6 )
    goto LABEL_33;
  v10 = *(_DWORD *)(v1 + 128);
  v11 = 0;
  if ( !v10 )
    goto LABEL_33;
  while ( 1 )
  {
    LODWORD(v12) = 5 * v11;
    if ( *(unsigned __int8 *)(v6 + 40LL * v11 + 4) == v8 )
      break;
    if ( ++v11 >= v10 )
      goto LABEL_33;
  }
  v9 = (unsigned __int16 *)(v6 + 40LL * v11);
  if ( !v9 )
LABEL_33:
    TraceLoggingGetCollectionDescFailed(v1 + 32, v8);
  if ( !v7 || !v9 )
  {
    v3 = -1073741438;
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(v1 + 624),
      2,
      2,
      10,
      (__int64)&WPP_a459e560661aa3640088bd008decc1ae_Traceguids,
      *(_QWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 8),
      130);
    return v3;
  }
  v13 = v9[1];
  v14 = *v9;
  if ( v14 == 13 )
  {
LABEL_10:
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v1 + 624),
      v12,
      2,
      11,
      (__int64)&WPP_a459e560661aa3640088bd008decc1ae_Traceguids,
      *(_QWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 8));
  }
  else
  {
    if ( v14 <= 0x8Eu )
    {
      v12 = 0x1C0000000uLL;
      switch ( v14 )
      {
        case 0u:
        case 7u:
        case 0xBu:
        case 0xCu:
        case 0x20u:
        case 0x8Cu:
        case 0x8Du:
        case 0x8Eu:
          goto LABEL_10;
        case 1u:
          if ( v13 != 2 && (v13 <= 5u || v13 > 7u && v13 != 128) )
            break;
          goto LABEL_10;
        default:
          break;
      }
    }
    wcscpy(pszFormat, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Class\\%ws");
    RequiredSize = 0;
    ResultLength = 0;
    memset(v34, 0, sizeof(v34));
    v16 = *(_DEVICE_OBJECT **)(a1 + 48);
    v29 = 0;
    memset(v31, 0, sizeof(v31));
    memset(v32, 0, sizeof(v32));
    Type = 18;
    DevicePropertyData = IoGetDevicePropertyData(v16, &DEVPKEY_Device_Service, 0, 0, 0, 0LL, &RequiredSize, &Type);
    v3 = DevicePropertyData;
    if ( DevicePropertyData == -1073741789 )
    {
      v4 = 1;
    }
    else if ( DevicePropertyData != -1073741772 )
    {
      return v3;
    }
    v18 = *(_DEVICE_OBJECT **)(a1 + 48);
    Type = 8210;
    v19 = IoGetDevicePropertyData(v18, &DEVPKEY_Device_UpperFilters, 0, 0, 0, 0LL, &RequiredSize, &Type);
    v3 = v19;
    if ( v19 == -1073741789 )
    {
      v4 |= 2u;
    }
    else if ( v19 != -1073741772 )
    {
      return v3;
    }
    v20 = IoGetDevicePropertyData(
            *(PDEVICE_OBJECT *)(a1 + 48),
            &DEVPKEY_Device_LowerFilters,
            0,
            0,
            0,
            0LL,
            &RequiredSize,
            &Type);
    v3 = v20;
    if ( v20 == -1073741789 )
    {
      v4 |= 4u;
    }
    else if ( v20 != -1073741772 )
    {
      return v3;
    }
    DeviceProperty = IoGetDeviceProperty(
                       *(PDEVICE_OBJECT *)(a1 + 48),
                       DevicePropertyClassGuid,
                       0x4Eu,
                       PropertyBuffer,
                       &ResultLength);
    v3 = DeviceProperty;
    if ( DeviceProperty < 0 )
    {
      WPP_RECORDER_SF_d(
        *(_QWORD *)(v1 + 624),
        2,
        2,
        12,
        (__int64)&WPP_a459e560661aa3640088bd008decc1ae_Traceguids,
        DeviceProperty);
    }
    else
    {
      v37 = 0;
      RtlStringCbPrintfW(pszDest, 0xF0uLL, pszFormat, PropertyBuffer);
      memset(v34, 0, sizeof(v34));
      LODWORD(v34[1]) = 48;
      v34[2] = L"UpperFilters";
      LODWORD(v34[4]) = 7;
      v34[3] = v31;
      LODWORD(v34[6]) = 4;
      v34[5] = &v29;
      v34[9] = L"LowerFilters";
      v34[10] = v32;
      v34[12] = &v29;
      LODWORD(v34[8]) = 48;
      LODWORD(v34[11]) = 7;
      LODWORD(v34[13]) = 4;
      RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
      SystemRoutineAddress = MmGetSystemRoutineAddress(&DestinationString);
      if ( !SystemRoutineAddress )
        SystemRoutineAddress = RtlQueryRegistryValues;
      v3 = ((__int64 (__fastcall *)(__int64, wchar_t *, _QWORD *, _QWORD, _QWORD))SystemRoutineAddress)(
             0x80000000LL,
             pszDest,
             v34,
             0LL,
             0LL);
      if ( (v3 & 0x80000000) == 0 )
      {
        if ( LOWORD(v31[0]) > 2u )
          v4 |= 8u;
        if ( LOWORD(v32[0]) > 2u )
          v4 |= 0x10u;
      }
      if ( v31[1] )
        ExFreePoolWithTag(v31[1], 0);
      if ( v32[1] )
        ExFreePoolWithTag(v32[1], 0);
      if ( v4 )
      {
        DestinationString = *(_UNICODE_STRING *)(v7 + 216);
        v23 = IoSetDeviceInterfacePropertyData(&DestinationString, &DEVPKEY_DeviceInterface_Restricted, 0LL, 0LL);
        v3 = v23;
        if ( v23 >= 0 )
          WPP_RECORDER_SF_qdDDD(
            *(_QWORD *)(v1 + 624),
            v24,
            v25,
            v26,
            17,
            *(_QWORD *)(a1 + 48),
            *(_DWORD *)(a1 + 8),
            v14,
            v13,
            v4);
      }
    }
  }
  return v3;
}
