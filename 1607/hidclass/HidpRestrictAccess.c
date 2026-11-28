/*
 * XREFs of HidpRestrictAccess @ 0x1C00069D0
 * Callers:
 *     HidpSetProperties @ 0x1C0022620 (HidpSetProperties.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00044E0 (WPP_RECORDER_SF_d.c)
 *     RtlStringCbPrintfW @ 0x1C00066D0 (RtlStringCbPrintfW.c)
 *     GetHidclassCollection @ 0x1C0006E90 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007070 (WPP_RECORDER_SF_qd_ea_1C0007070.c)
 *     __security_check_cookie @ 0x1C0007860 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0007D40 (memset.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000D6D4 (WPP_RECORDER_SF_qdd.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001010C (TraceLoggingGetCollectionDescFailed.c)
 *     WPP_RECORDER_SF_qdDDD @ 0x1C0014BA4 (WPP_RECORDER_SF_qdDDD_ea_1C0014BA4.c)
 */

__int64 __fastcall HidpRestrictAccess(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v3; // ebx
  char v4; // r13
  int v5; // r15d
  __int64 HidclassCollection; // rax
  __int64 v7; // r8
  unsigned __int16 *v8; // rsi
  unsigned int v9; // r9d
  __int64 v10; // r12
  unsigned int v11; // r10d
  __int64 v12; // rax
  int v13; // edx
  unsigned __int16 v14; // si
  _DEVICE_OBJECT *v16; // rcx
  NTSTATUS DevicePropertyData; // eax
  _DEVICE_OBJECT *v18; // rcx
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  NTSTATUS DeviceProperty; // eax
  PVOID SystemRoutineAddress; // rax
  int v23; // edx
  int v24; // r8d
  int v25; // r9d
  ULONG Type; // [rsp+54h] [rbp-ACh] BYREF
  __int16 v27; // [rsp+58h] [rbp-A8h]
  ULONG RequiredSize; // [rsp+5Ch] [rbp-A4h] BYREF
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ResultLength; // [rsp+64h] [rbp-9Ch] BYREF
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
  v5 = 0;
  HidclassCollection = GetHidclassCollection(v1 + 32, *(unsigned int *)(a1 + 8));
  v7 = *(_QWORD *)(v1 + 120);
  v8 = 0LL;
  v9 = *(_DWORD *)(a1 + 8);
  v10 = HidclassCollection;
  if ( !v7 )
    goto LABEL_34;
  v11 = *(_DWORD *)(v1 + 128);
  v12 = 0LL;
  if ( !v11 )
    goto LABEL_34;
  while ( *(unsigned __int8 *)(v7 + 40 * v12 + 4) != v9 )
  {
    v12 = (unsigned int)(v12 + 1);
    if ( (unsigned int)v12 >= v11 )
      goto LABEL_34;
  }
  v8 = (unsigned __int16 *)(v7 + 40 * v12);
  if ( !v8 )
LABEL_34:
    TraceLoggingGetCollectionDescFailed(v1 + 32, v9);
  if ( !v10 || !v8 )
  {
    v3 = -1073741438;
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(v1 + 624),
      2,
      2,
      10,
      (__int64)&WPP_ec65c1b7b39b3c57548d2aa13dbbeac1_Traceguids,
      *(_QWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 8),
      130);
    return v3;
  }
  v13 = v8[1];
  v14 = *v8;
  v27 = v13;
  if ( v14 == 13 )
  {
LABEL_10:
    LOBYTE(v13) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v1 + 624),
      v13,
      2,
      11,
      (__int64)&WPP_ec65c1b7b39b3c57548d2aa13dbbeac1_Traceguids,
      *(_QWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 8));
    if ( !v4 )
      return v3;
  }
  else
  {
    if ( v14 <= 0x8Eu )
    {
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
          switch ( (__int16)v13 )
          {
            case 2:
            case 6:
            case 7:
            case 128:
              goto LABEL_10;
            case 4:
            case 5:
              v4 = 1;
              goto LABEL_10;
            default:
              goto LABEL_13;
          }
        default:
          break;
      }
    }
LABEL_13:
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
      v5 = 1;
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
      v5 |= 2u;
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
      v5 |= 4u;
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
        (__int64)&WPP_ec65c1b7b39b3c57548d2aa13dbbeac1_Traceguids,
        DeviceProperty);
      return v3;
    }
    v37 = 0;
    RtlStringCbPrintfW(pszDest, 0xF0uLL, pszFormat, PropertyBuffer);
    memset(v34, 0, sizeof(v34));
    LODWORD(v34[1]) = 304;
    v34[2] = L"UpperFilters";
    LODWORD(v34[4]) = 117440519;
    v34[3] = v31;
    LODWORD(v34[6]) = 4;
    v34[5] = &v29;
    v34[9] = L"LowerFilters";
    v34[10] = v32;
    v34[12] = &v29;
    LODWORD(v34[8]) = 304;
    LODWORD(v34[11]) = 117440519;
    LODWORD(v34[13]) = 4;
    RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
    SystemRoutineAddress = MmGetSystemRoutineAddress(&DestinationString);
    if ( !SystemRoutineAddress )
      SystemRoutineAddress = RtlQueryRegistryValues;
    if ( ((int (__fastcall *)(__int64, wchar_t *, _QWORD *, _QWORD, _QWORD))SystemRoutineAddress)(
           0x80000000LL,
           pszDest,
           v34,
           0LL,
           0LL) >= 0 )
    {
      if ( LOWORD(v31[0]) > 2u )
        v5 |= 8u;
      if ( LOWORD(v32[0]) > 2u )
        v5 |= 0x10u;
    }
    if ( v31[1] )
      ExFreePoolWithTag(v31[1], 0);
    if ( v32[1] )
      ExFreePoolWithTag(v32[1], 0);
  }
  DestinationString = *(_UNICODE_STRING *)(v10 + 216);
  v3 = IoSetDeviceInterfacePropertyData(&DestinationString, &DEVPKEY_DeviceInterface_Restricted, 0LL, 0LL);
  if ( (v3 & 0x80000000) == 0 && v5 )
    WPP_RECORDER_SF_qdDDD(
      *(_QWORD *)(v1 + 624),
      v23,
      v24,
      v25,
      17,
      *(_QWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 8),
      v14,
      v27,
      v5);
  return v3;
}
