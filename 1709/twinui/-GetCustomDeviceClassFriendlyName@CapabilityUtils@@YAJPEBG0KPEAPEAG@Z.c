/*
 * XREFs of ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803B2E6C
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1803A7030 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803B333C (-GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180063708 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x1803B256C (-CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z.c)
 *     ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z @ 0x1803B3388 (-GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z.c)
 */

__int64 __fastcall CapabilityUtils::GetCustomDeviceClassFriendlyName(
        const wchar_t *pszDeviceInterfaceClassGuid,
        wchar_t *pszPackageSid,
        ULONG ulFlags,
        wchar_t **ppszFriendlyName)
{
  signed int ObjectProperties; // ebx
  unsigned __int64 v7; // rax
  wchar_t *v8; // rax
  wchar_t *v9; // r12
  const wchar_t *v10; // r14
  bool i; // zf
  _QWORD *ThreadLocalStoragePointer; // r15
  __int64 v13; // rbx
  unsigned __int16 v14; // r8
  __int64 v15; // r15
  __int64 v16; // rcx
  const _DEVPROPERTY *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  const wchar_t *Buffer; // rdx
  wchar_t *pszStringData; // rsi
  signed int v23; // eax
  unsigned __int16 fPackageInPrivilegedList[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int cPropertyCount; // [rsp+44h] [rbp-BCh]
  unsigned int dwSize; // [rsp+48h] [rbp-B8h] BYREF
  const _DEVPROPERTY *pProperties; // [rsp+50h] [rbp-B0h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFriendlyName; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t *plen; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING ustrInterfaceGuid; // [rsp+78h] [rbp-88h] BYREF
  _GUID guidClassIntefaceGuid; // [rsp+88h] [rbp-78h] BYREF
  _GUID guidContainerID; // [rsp+98h] [rbp-68h] BYREF
  OLECHAR szContainerID[40]; // [rsp+B0h] [rbp-50h] BYREF

  plen = pszPackageSid;
  ObjectProperties = 0;
  *ppszFriendlyName = 0LL;
  RtlInitUnicodeString(&ustrInterfaceGuid, pszDeviceInterfaceClassGuid);
  if ( RtlGUIDFromString(&ustrInterfaceGuid, &guidClassIntefaceGuid) < 0 )
    return (unsigned int)-2147024809;
  if ( CM_Get_Device_Interface_List_Size_ExW(&dwSize, &guidClassIntefaceGuid, 0LL, ulFlags, 0LL) || dwSize <= 1 )
    return (unsigned int)-2147467259;
  v7 = 2LL * dwSize;
  if ( !is_mul_ok(dwSize, 2uLL) )
    v7 = -1LL;
  v8 = (wchar_t *)operator new[](v7, &std::nothrow);
  v9 = v8;
  if ( !v8 )
    return (unsigned int)-2147024882;
  if ( !CM_Get_Device_Interface_List_ExW(&guidClassIntefaceGuid, 0LL, v8, dwSize, ulFlags, 0LL) )
  {
    cPropertyCount = 0;
    v10 = v9;
    pProperties = 0LL;
    for ( i = *v9 == 0; ; i = *v10 == 0 )
    {
      if ( i )
        goto LABEL_55;
      ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
      v13 = tls_index;
      LOBYTE(fPackageInPrivilegedList[0]) = 0;
      CapabilityUtils::GetDeviceObjectBooleanValue(
        v10,
        &DEVPKEY_Device_InLocalMachineContainer,
        (bool *)fPackageInPrivilegedList);
      if ( LOBYTE(fPackageInPrivilegedList[0]) )
      {
        ObjectProperties = ulFlags != 1 ? 0x80004005 : 0;
        if ( ulFlags != 1 )
          goto LABEL_55;
        memset(&spszFriendlyName, 0, sizeof(spszFriendlyName));
        pszStringData = 0LL;
        ObjectProperties = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HMODULE)&LInf,
               0x15CCu,
               v14,
               (const wchar_t **)&plen,
               fPackageInPrivilegedList) )
        {
          v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &spszFriendlyName,
                  plen,
                  fPackageInPrivilegedList[0]);
          pszStringData = spszFriendlyName._pszStringData;
          ObjectProperties = v23;
        }
        if ( ObjectProperties >= 0 )
        {
          memset(&spszFriendlyName, 0, sizeof(spszFriendlyName));
          *ppszFriendlyName = pszStringData;
        }
        goto LABEL_53;
      }
      if ( ulFlags == 1 )
      {
        LOBYTE(fPackageInPrivilegedList[0]) = 0;
        CapabilityUtils::GetDeviceObjectBooleanValue(v10, &DEVPKEY_Device_IsPresent, (bool *)fPackageInPrivilegedList);
        if ( LOBYTE(fPackageInPrivilegedList[0]) )
          break;
      }
      v15 = ThreadLocalStoragePointer[v13];
      if ( dword_180638648 > *(_DWORD *)(v15 + 4) )
      {
        Init_thread_header(&dword_180638648);
        if ( dword_180638648 == -1 )
        {
          s_rgContainerIdKeys[0].Store = DEVPROP_STORE_SYSTEM;
          s_rgContainerIdKeys[0].LocaleName = 0LL;
          s_rgContainerIdKeys[0].Key = DEVPKEY_Device_ContainerId;
          Init_thread_footer(&dword_180638648);
        }
      }
      ObjectProperties = DevGetObjectProperties(1LL, v10, 0LL, 1LL);
      if ( ObjectProperties >= 0 )
      {
        v16 = cPropertyCount;
        v17 = pProperties;
        if ( cPropertyCount != 1 || pProperties->CompKey.Key.pid != 2 )
          goto LABEL_25;
        v18 = *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
        if ( *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
          v18 = *(_QWORD *)pProperties->CompKey.Key.fmtid.Data4 - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
        if ( v18 || (ObjectProperties = 0, pProperties->Type != 13) )
LABEL_25:
          ObjectProperties = -2147418113;
        if ( ObjectProperties < 0 )
          goto LABEL_41;
        guidContainerID = *(_GUID *)pProperties->Buffer;
        StringFromGUID2(&guidContainerID, szContainerID, 39);
        if ( dword_18063864C > *(_DWORD *)(v15 + 4) )
        {
          Init_thread_header(&dword_18063864C);
          if ( dword_18063864C == -1 )
          {
            s_rgContainerNameKeys[0].Store = DEVPROP_STORE_SYSTEM;
            s_rgContainerNameKeys[0].LocaleName = 0LL;
            s_rgContainerNameKeys[0].Key = DEVPKEY_NAME;
            Init_thread_footer(&dword_18063864C);
          }
        }
        LOBYTE(fPackageInPrivilegedList[0]) = 0;
        CapabilityUtils::CheckForPackageInPrivilegedList(plen, szContainerID, (bool *)fPackageInPrivilegedList);
        v16 = cPropertyCount;
        v17 = pProperties;
        if ( !LOBYTE(fPackageInPrivilegedList[0]) )
        {
          ObjectProperties = -2147467259;
LABEL_41:
          DevFreeObjectProperties(v16, v17);
          cPropertyCount = 0;
          goto LABEL_42;
        }
        DevFreeObjectProperties(cPropertyCount, pProperties);
        cPropertyCount = 0;
        ObjectProperties = DevGetObjectProperties(2LL, szContainerID, 4LL, 1LL);
        if ( ObjectProperties >= 0 )
        {
          v16 = cPropertyCount;
          v17 = pProperties;
          if ( cPropertyCount != 1 || pProperties->CompKey.Key.pid != 10 )
            goto LABEL_39;
          v19 = *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
          if ( *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
            v19 = *(_QWORD *)pProperties->CompKey.Key.fmtid.Data4 - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
          if ( v19 || (ObjectProperties = 0, pProperties->Type != 18) )
LABEL_39:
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
LABEL_53:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFriendlyName);
            goto LABEL_55;
          }
          goto LABEL_41;
        }
      }
LABEL_42:
      v20 = -1LL;
      do
        ++v20;
      while ( v10[v20] );
      v10 += v20 + 1;
    }
  }
  ObjectProperties = -2147467259;
LABEL_55:
  operator delete(v9);
  return (unsigned int)ObjectProperties;
}
