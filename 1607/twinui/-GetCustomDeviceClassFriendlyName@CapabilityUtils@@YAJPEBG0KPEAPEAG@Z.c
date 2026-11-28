/*
 * XREFs of ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1804D0368
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1804C4384 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1804D07DC (-GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x1804CFA90 (-CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z.c)
 *     ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z @ 0x1804D0830 (-GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z.c)
 */

__int64 __fastcall CapabilityUtils::GetCustomDeviceClassFriendlyName(
        PCWSTR SourceString,
        LPCWSTR StringSid,
        ULONG ulFlags,
        _QWORD *a4)
{
  int ObjectProperties; // ebx
  size_t v8; // rax
  WCHAR *v9; // rax
  WCHAR *v10; // r14
  bool *v11; // r9
  CapabilityUtils *v12; // rsi
  __int64 v13; // r8
  bool *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  bool *v18; // r9
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rsi
  __int64 v23; // r9
  int v24; // eax
  _BYTE v26[24]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  GUID rguid; // [rsp+80h] [rbp-80h] BYREF
  GUID Guid; // [rsp+90h] [rbp-70h] BYREF
  OLECHAR sz[40]; // [rsp+A0h] [rbp-60h] BYREF

  ObjectProperties = 0;
  *a4 = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  if ( RtlGUIDFromString(&DestinationString, &Guid) < 0 )
    return (unsigned int)-2147024809;
  if ( CM_Get_Device_Interface_List_Size_ExW((PULONG)&v26[8], &Guid, 0LL, ulFlags, 0LL) || *(_DWORD *)&v26[8] <= 1u )
    return (unsigned int)-2147467259;
  v8 = 2LL * *(unsigned int *)&v26[8];
  if ( !is_mul_ok(*(unsigned int *)&v26[8], 2uLL) )
    v8 = -1LL;
  v9 = (WCHAR *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( !v9 )
    return (unsigned int)-2147024882;
  if ( CM_Get_Device_Interface_List_ExW(&Guid, 0LL, v9, *(ULONG *)&v26[8], ulFlags, 0LL) )
  {
    ObjectProperties = -2147467259;
    goto LABEL_54;
  }
  *(_DWORD *)&v26[4] = 0;
  v12 = (CapabilityUtils *)v10;
  *(_QWORD *)&v26[16] = 0LL;
  if ( !*v10 )
    goto LABEL_54;
  while ( 1 )
  {
    v26[0] = 0;
    CapabilityUtils::GetDeviceObjectBooleanValue(
      v12,
      (const unsigned __int16 *)&DEVPKEY_Device_InLocalMachineContainer,
      (const struct _DEVPROPKEY *)v26,
      v11);
    if ( v26[0] )
      break;
    if ( ulFlags == 1 )
    {
      v26[0] = 0;
      CapabilityUtils::GetDeviceObjectBooleanValue(
        v12,
        (const unsigned __int16 *)&DEVPKEY_Device_IsPresent,
        (const struct _DEVPROPKEY *)v26,
        v14);
      if ( v26[0] )
        goto LABEL_47;
    }
    if ( (dword_180789884 & 1) == 0 )
    {
      dword_180789164 = 0;
      dword_180789884 |= 1u;
      *(DEVPROPKEY *)byte_180789150 = DEVPKEY_Device_ContainerId;
      qword_180789168 = 0LL;
    }
    ObjectProperties = DevGetObjectProperties(1LL, v12, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
    {
      v15 = *(unsigned int *)&v26[4];
      v16 = *(_QWORD *)&v26[16];
      if ( *(_DWORD *)&v26[4] != 1 || *(_DWORD *)(*(_QWORD *)&v26[16] + 16LL) != 2 )
        goto LABEL_23;
      v17 = **(_QWORD **)&v26[16] - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
      if ( **(_QWORD **)&v26[16] == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
        v17 = *(_QWORD *)(*(_QWORD *)&v26[16] + 8LL) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
      if ( v17 || (ObjectProperties = 0, *(_DWORD *)(*(_QWORD *)&v26[16] + 32LL) != 13) )
LABEL_23:
        ObjectProperties = -2147418113;
      if ( ObjectProperties >= 0 )
      {
        rguid = *(GUID *)*(_QWORD *)(*(_QWORD *)&v26[16] + 40LL);
        StringFromGUID2(&rguid, sz, 39);
        if ( (dword_180789884 & 2) == 0 )
        {
          dword_180789884 |= 2u;
          *(DEVPROPKEY *)byte_180789130 = DEVPKEY_NAME;
          dword_180789144 = 0;
          qword_180789148 = 0LL;
        }
        v26[0] = 0;
        CapabilityUtils::CheckForPackageInPrivilegedList(
          StringSid,
          (const unsigned __int16 *)sz,
          (const unsigned __int16 *)v26,
          v18);
        v15 = *(unsigned int *)&v26[4];
        v16 = *(_QWORD *)&v26[16];
        if ( v26[0] )
        {
          DevFreeObjectProperties(*(unsigned int *)&v26[4], *(_QWORD *)&v26[16]);
          *(_DWORD *)&v26[4] = 0;
          ObjectProperties = DevGetObjectProperties(2LL, sz, 4LL, 1LL);
          if ( ObjectProperties < 0 )
            goto LABEL_39;
          v15 = *(unsigned int *)&v26[4];
          v16 = *(_QWORD *)&v26[16];
          if ( *(_DWORD *)&v26[4] != 1 || *(_DWORD *)(*(_QWORD *)&v26[16] + 16LL) != 10 )
            goto LABEL_36;
          v19 = **(_QWORD **)&v26[16] - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
          if ( **(_QWORD **)&v26[16] == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
            v19 = *(_QWORD *)(*(_QWORD *)&v26[16] + 8LL) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
          if ( v19 || (ObjectProperties = 0, *(_DWORD *)(*(_QWORD *)&v26[16] + 32LL) != 18) )
LABEL_36:
            ObjectProperties = -2147418113;
          if ( ObjectProperties >= 0 )
          {
            v21 = *(_QWORD *)(*(_QWORD *)&v26[16] + 40LL);
            v27 = 0LL;
            v28 = 0LL;
            v29 = 0LL;
            ObjectProperties = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 (__int64)&v27,
                                 v21,
                                 0xFFFFFFFFFFFFFFFFuLL,
                                 (__int64)v11);
            if ( ObjectProperties >= 0 )
            {
              *a4 = v27;
              v27 = 0LL;
              v29 = 0LL;
              v28 = 0LL;
            }
            DevFreeObjectProperties(*(unsigned int *)&v26[4], *(_QWORD *)&v26[16]);
            goto LABEL_52;
          }
        }
        else
        {
          ObjectProperties = -2147467259;
        }
      }
      DevFreeObjectProperties(v15, v16);
      *(_DWORD *)&v26[4] = 0;
    }
LABEL_39:
    v20 = -1LL;
    do
      ++v20;
    while ( *((_WORD *)v12 + v20) );
    v12 = (CapabilityUtils *)((char *)v12 + 2 * v20 + 2);
    if ( !*(_WORD *)v12 )
      goto LABEL_54;
  }
  if ( ulFlags != 1 )
  {
LABEL_47:
    ObjectProperties = -2147467259;
    goto LABEL_54;
  }
  v27 = 0LL;
  v22 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  ObjectProperties = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x15CCu,
         v13,
         (const unsigned __int16 **)&rguid,
         (unsigned __int16 *)v26) )
  {
    v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v27,
            *(__int64 *)&rguid.Data1,
            *(unsigned __int16 *)v26,
            v23);
    v22 = v27;
    ObjectProperties = v24;
  }
  if ( ObjectProperties >= 0 )
  {
    v27 = 0LL;
    v29 = 0LL;
    v28 = 0LL;
    *a4 = v22;
  }
LABEL_52:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
LABEL_54:
  operator delete(v10);
  return (unsigned int)ObjectProperties;
}
