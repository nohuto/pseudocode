/*
 * XREFs of HidpRestrictAccess @ 0x1C0006AD0
 * Callers:
 *     HidpSetProperties @ 0x1C0027510 (HidpSetProperties.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C00066C0 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C00069C0 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C00071B4 (WPP_RECORDER_SF_qdq.c)
 *     __security_check_cookie @ 0x1C00088F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0008E80 (memset.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0012058 (WPP_RECORDER_SF_qdqL.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0013334 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0013400 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpRestrictAccess(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v2; // ebx
  unsigned int v3; // r8d
  char v4; // r13
  int v5; // r12d
  char *v6; // r15
  char *v8; // rdx
  unsigned int v9; // r9d
  unsigned int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // r10
  _WORD *v13; // rsi
  unsigned int v14; // r8d
  unsigned int v15; // r9d
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  _DEVICE_OBJECT *v19; // rcx
  NTSTATUS DevicePropertyData; // eax
  _DEVICE_OBJECT *v21; // rcx
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  NTSTATUS DeviceProperty; // eax
  PVOID SystemRoutineAddress; // rax
  int v26; // edx
  char v27[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Type; // [rsp+54h] [rbp-ACh] BYREF
  ULONG RequiredSize; // [rsp+58h] [rbp-A8h] BYREF
  int v30; // [rsp+5Ch] [rbp-A4h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h] BYREF
  PVOID v35; // [rsp+80h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v37[28]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t pszFormat[64]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE PropertyBuffer[76]; // [rsp+200h] [rbp+100h] BYREF
  __int16 v40; // [rsp+24Ch] [rbp+14Ch]
  wchar_t pszDest[120]; // [rsp+250h] [rbp+150h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v2 = 0;
  v3 = *(_DWORD *)(a1 + 8);
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  v8 = *(char **)(v1 + 112);
  if ( !v8 )
    goto LABEL_44;
  if ( v8 == MmBadPointer )
    goto LABEL_44;
  v9 = *(_DWORD *)(v1 + 128);
  v10 = 0;
  if ( !v9 )
    goto LABEL_44;
  while ( 1 )
  {
    v11 = 336LL * v10;
    if ( *(_DWORD *)&v8[v11] == v3 )
      break;
    if ( ++v10 >= v9 )
      goto LABEL_44;
  }
  v6 = &v8[v11];
  if ( !&v8[v11] )
LABEL_44:
    TraceLoggingGetClassCollectionFailed(v1 + 32, v3);
  v12 = *(_QWORD *)(v1 + 120);
  v13 = 0LL;
  v14 = *(_DWORD *)(a1 + 8);
  if ( !v12 )
    goto LABEL_45;
  v15 = *(_DWORD *)(v1 + 128);
  v16 = 0LL;
  if ( !v15 )
    goto LABEL_45;
  while ( 1 )
  {
    v17 = 40 * v16;
    if ( *(unsigned __int8 *)(v12 + 40 * v16 + 4) == v14 )
      break;
    v16 = (unsigned int)(v16 + 1);
    if ( (unsigned int)v16 >= v15 )
      goto LABEL_45;
  }
  v13 = (_WORD *)(v17 + v12);
  if ( !(v17 + v12) )
LABEL_45:
    TraceLoggingGetCollectionDescFailed(v1 + 32, v14);
  if ( !v6 || !v13 )
  {
    v2 = -1073741438;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v1 + 624),
      2,
      2,
      10,
      (__int64)&WPP_982562159fcd35f79e136d27fc9547d9_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      130);
    return v2;
  }
  if ( *v13 == 13 )
  {
LABEL_17:
    LOBYTE(v16) = 4;
    WPP_RECORDER_SF_qdq(
      *(_QWORD *)(v1 + 624),
      v16,
      2,
      11,
      (__int64)&WPP_982562159fcd35f79e136d27fc9547d9_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48));
    if ( !v4 )
      return v2;
  }
  else
  {
    v16 = 0x1C0000000uLL;
    switch ( *v13 )
    {
      case 0:
      case 7:
      case 0xB:
      case 0xC:
      case 0x20:
      case 0x8C:
      case 0x8D:
      case 0x8E:
        goto LABEL_17;
      case 1:
        switch ( v13[1] )
        {
          case 2:
          case 6:
          case 7:
          case 0x80:
            goto LABEL_17;
          case 4:
          case 5:
            v4 = 1;
            goto LABEL_17;
          default:
            goto LABEL_20;
        }
      default:
LABEL_20:
        wcscpy(pszFormat, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Class\\%ws");
        RequiredSize = 0;
        ResultLength = 0;
        memset(v37, 0, sizeof(v37));
        v19 = *(_DEVICE_OBJECT **)(a1 + 48);
        v30 = 0;
        v32 = 0LL;
        P = 0LL;
        v34 = 0LL;
        v35 = 0LL;
        Type = 18;
        DevicePropertyData = IoGetDevicePropertyData(v19, &DEVPKEY_Device_Service, 0, 0, 0, 0LL, &RequiredSize, &Type);
        v2 = DevicePropertyData;
        if ( DevicePropertyData == -1073741789 )
        {
          v5 = 1;
        }
        else if ( DevicePropertyData != -1073741772 )
        {
          return v2;
        }
        v21 = *(_DEVICE_OBJECT **)(a1 + 48);
        Type = 8210;
        v22 = IoGetDevicePropertyData(v21, &DEVPKEY_Device_UpperFilters, 0, 0, 0, 0LL, &RequiredSize, &Type);
        v2 = v22;
        if ( v22 == -1073741789 )
        {
          v5 |= 2u;
        }
        else if ( v22 != -1073741772 )
        {
          return v2;
        }
        v23 = IoGetDevicePropertyData(
                *(PDEVICE_OBJECT *)(a1 + 48),
                &DEVPKEY_Device_LowerFilters,
                0,
                0,
                0,
                0LL,
                &RequiredSize,
                &Type);
        v2 = v23;
        if ( v23 == -1073741789 )
        {
          v5 |= 4u;
        }
        else if ( v23 != -1073741772 )
        {
          return v2;
        }
        DeviceProperty = IoGetDeviceProperty(
                           *(PDEVICE_OBJECT *)(a1 + 48),
                           DevicePropertyClassGuid,
                           0x4Eu,
                           PropertyBuffer,
                           &ResultLength);
        v2 = DeviceProperty;
        if ( DeviceProperty < 0 )
        {
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v1 + 624),
            2,
            2,
            12,
            (__int64)&WPP_982562159fcd35f79e136d27fc9547d9_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(a1 + 48),
            DeviceProperty);
          return v2;
        }
        v40 = 0;
        RtlStringCbPrintfW(pszDest, 0xF0uLL, pszFormat, PropertyBuffer);
        memset(v37, 0, sizeof(v37));
        LODWORD(v37[1]) = 304;
        v37[2] = L"UpperFilters";
        LODWORD(v37[4]) = 117440519;
        v37[3] = &v32;
        LODWORD(v37[6]) = 4;
        v37[5] = &v30;
        v37[9] = L"LowerFilters";
        v37[10] = &v34;
        v37[12] = &v30;
        LODWORD(v37[8]) = 304;
        LODWORD(v37[11]) = 117440519;
        LODWORD(v37[13]) = 4;
        RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
        SystemRoutineAddress = MmGetSystemRoutineAddress(&DestinationString);
        if ( !SystemRoutineAddress )
          SystemRoutineAddress = RtlQueryRegistryValues;
        if ( ((int (__fastcall *)(__int64, wchar_t *, _QWORD *, _QWORD, _QWORD))SystemRoutineAddress)(
               0x80000000LL,
               pszDest,
               v37,
               0LL,
               0LL) >= 0 )
        {
          if ( (unsigned __int16)v32 > 2u )
            v5 |= 8u;
          if ( (unsigned __int16)v34 > 2u )
            v5 |= 0x10u;
        }
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v35 )
          ExFreePoolWithTag(v35, 0);
        if ( v5 )
        {
          v27[0] = -1;
          goto LABEL_40;
        }
        break;
    }
  }
  v27[0] = 0;
LABEL_40:
  DestinationString = *(_UNICODE_STRING *)(v6 + 216);
  v2 = IoSetDeviceInterfacePropertyData(&DestinationString, &DEVPKEY_DeviceInterface_Restricted, 0LL, 0LL, 17, 1, v27);
  if ( (v2 & 0x80000000) == 0 && v5 )
  {
    LOBYTE(v26) = 4;
    WPP_RECORDER_SF_qdqL(
      *(_QWORD *)(v1 + 624),
      v26,
      2,
      13,
      (__int64)&WPP_982562159fcd35f79e136d27fc9547d9_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      v5);
  }
  return v2;
}
