/*
 * XREFs of ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803E84C0
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1803DC730 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803E892C (-GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x1803E7C04 (-CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z.c)
 *     ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z @ 0x1803E8978 (-GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z.c)
 */

__int64 __fastcall CapabilityUtils::GetCustomDeviceClassFriendlyName(
        const wchar_t *pszDeviceInterfaceClassGuid,
        const wchar_t *pszPackageSid,
        ULONG ulFlags,
        wchar_t **ppszFriendlyName)
{
  signed int ObjectProperties; // ebx
  unsigned __int64 v8; // rax
  wchar_t *v9; // rax
  wchar_t *v10; // r15
  const wchar_t *v11; // r14
  unsigned __int16 v12; // r8
  __int64 v13; // rcx
  const _DEVPROPERTY *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  const wchar_t *Buffer; // rdx
  wchar_t *pszStringData; // rsi
  signed int v20; // eax
  unsigned __int16 fPackageInPrivilegedList[2]; // [rsp+40h] [rbp-99h] BYREF
  unsigned int cPropertyCount; // [rsp+44h] [rbp-95h]
  unsigned int dwSize; // [rsp+48h] [rbp-91h] BYREF
  const _DEVPROPERTY *pProperties; // [rsp+50h] [rbp-89h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFriendlyName; // [rsp+58h] [rbp-81h] BYREF
  _UNICODE_STRING ustrInterfaceGuid; // [rsp+70h] [rbp-69h] BYREF
  _GUID guidContainerID; // [rsp+80h] [rbp-59h] BYREF
  _GUID guidClassIntefaceGuid; // [rsp+90h] [rbp-49h] BYREF
  OLECHAR szContainerID[40]; // [rsp+A0h] [rbp-39h] BYREF

  ObjectProperties = 0;
  *ppszFriendlyName = 0LL;
  RtlInitUnicodeString(&ustrInterfaceGuid, pszDeviceInterfaceClassGuid);
  if ( RtlGUIDFromString(&ustrInterfaceGuid, &guidClassIntefaceGuid) < 0 )
    return (unsigned int)-2147024809;
  if ( CM_Get_Device_Interface_List_Size_ExW(&dwSize, &guidClassIntefaceGuid, 0LL, ulFlags, 0LL) || dwSize <= 1 )
    return (unsigned int)-2147467259;
  v8 = 2LL * dwSize;
  if ( !is_mul_ok(dwSize, 2uLL) )
    v8 = -1LL;
  v9 = (wchar_t *)operator new[](v8, &std::nothrow);
  v10 = v9;
  if ( !v9 )
    return (unsigned int)-2147024882;
  if ( CM_Get_Device_Interface_List_ExW(&guidClassIntefaceGuid, 0LL, v9, dwSize, ulFlags, 0LL) )
  {
LABEL_52:
    ObjectProperties = -2147467259;
    goto LABEL_53;
  }
  cPropertyCount = 0;
  v11 = v10;
  pProperties = 0LL;
  if ( !*v10 )
    goto LABEL_53;
  while ( 1 )
  {
    LOBYTE(fPackageInPrivilegedList[0]) = 0;
    CapabilityUtils::GetDeviceObjectBooleanValue(
      v11,
      &DEVPKEY_Device_InLocalMachineContainer,
      (bool *)fPackageInPrivilegedList);
    if ( LOBYTE(fPackageInPrivilegedList[0]) )
      break;
    if ( ulFlags == 1 )
    {
      LOBYTE(fPackageInPrivilegedList[0]) = 0;
      CapabilityUtils::GetDeviceObjectBooleanValue(v11, &DEVPKEY_Device_IsPresent, (bool *)fPackageInPrivilegedList);
      if ( LOBYTE(fPackageInPrivilegedList[0]) )
        goto LABEL_52;
    }
    if ( (dword_180687430 & 1) == 0 )
    {
      s_rgContainerIdKeys[0].Store = DEVPROP_STORE_SYSTEM;
      dword_180687430 |= 1u;
      s_rgContainerIdKeys[0].Key = DEVPKEY_Device_ContainerId;
      s_rgContainerIdKeys[0].LocaleName = 0LL;
    }
    ObjectProperties = DevGetObjectProperties(1LL, v11, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
    {
      v13 = cPropertyCount;
      v14 = pProperties;
      if ( cPropertyCount != 1 || pProperties->CompKey.Key.pid != 2 )
        goto LABEL_23;
      v15 = *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
      if ( *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
        v15 = *(_QWORD *)pProperties->CompKey.Key.fmtid.Data4 - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
      if ( v15 || (ObjectProperties = 0, pProperties->Type != 13) )
LABEL_23:
        ObjectProperties = -2147418113;
      if ( ObjectProperties >= 0 )
      {
        guidContainerID = *(_GUID *)pProperties->Buffer;
        StringFromGUID2(&guidContainerID, szContainerID, 39);
        if ( (dword_180687430 & 2) == 0 )
        {
          dword_180687430 |= 2u;
          s_rgContainerNameKeys[0].Key = DEVPKEY_NAME;
          s_rgContainerNameKeys[0].Store = DEVPROP_STORE_SYSTEM;
          s_rgContainerNameKeys[0].LocaleName = 0LL;
        }
        LOBYTE(fPackageInPrivilegedList[0]) = 0;
        CapabilityUtils::CheckForPackageInPrivilegedList(pszPackageSid, szContainerID, (bool *)fPackageInPrivilegedList);
        v13 = cPropertyCount;
        v14 = pProperties;
        if ( LOBYTE(fPackageInPrivilegedList[0]) )
        {
          DevFreeObjectProperties(cPropertyCount, pProperties);
          cPropertyCount = 0;
          ObjectProperties = DevGetObjectProperties(2LL, szContainerID, 4LL, 1LL);
          if ( ObjectProperties < 0 )
            goto LABEL_39;
          v13 = cPropertyCount;
          v14 = pProperties;
          if ( cPropertyCount != 1 || pProperties->CompKey.Key.pid != 10 )
            goto LABEL_36;
          v16 = *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
          if ( *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
            v16 = *(_QWORD *)pProperties->CompKey.Key.fmtid.Data4 - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
          if ( v16 || (ObjectProperties = 0, pProperties->Type != 18) )
LABEL_36:
            ObjectProperties = -2147418113;
          if ( ObjectProperties >= 0 )
          {
            Buffer = (const wchar_t *)pProperties->Buffer;
            memset(&spszFriendlyName, 0, sizeof(spszFriendlyName));
            ObjectProperties = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 &spszFriendlyName,
                                 Buffer,
                                 0xFFFFFFFFFFFFFFFFuLL);
            if ( ObjectProperties >= 0 )
            {
              *ppszFriendlyName = spszFriendlyName._pszStringData;
              memset(&spszFriendlyName, 0, sizeof(spszFriendlyName));
            }
            DevFreeObjectProperties(cPropertyCount, pProperties);
            goto LABEL_51;
          }
        }
        else
        {
          ObjectProperties = -2147467259;
        }
      }
      DevFreeObjectProperties(v13, v14);
      cPropertyCount = 0;
    }
LABEL_39:
    v17 = -1LL;
    do
      ++v17;
    while ( v11[v17] );
    v11 += v17 + 1;
    if ( !*v11 )
      goto LABEL_53;
  }
  ObjectProperties = ulFlags != 1 ? 0x80004005 : 0;
  if ( ulFlags != 1 )
    goto LABEL_53;
  memset(&spszFriendlyName, 0, sizeof(spszFriendlyName));
  pszStringData = 0LL;
  ObjectProperties = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         0x15CCu,
         v12,
         (const wchar_t **)&guidContainerID,
         fPackageInPrivilegedList) )
  {
    v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &spszFriendlyName,
            *(const wchar_t **)&guidContainerID.Data1,
            fPackageInPrivilegedList[0]);
    pszStringData = spszFriendlyName._pszStringData;
    ObjectProperties = v20;
  }
  if ( ObjectProperties >= 0 )
  {
    memset(&spszFriendlyName, 0, sizeof(spszFriendlyName));
    *ppszFriendlyName = pszStringData;
  }
LABEL_51:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFriendlyName);
LABEL_53:
  operator delete(v10);
  return (unsigned int)ObjectProperties;
}
