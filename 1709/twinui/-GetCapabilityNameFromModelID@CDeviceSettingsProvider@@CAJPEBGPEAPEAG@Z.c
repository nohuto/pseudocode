/*
 * XREFs of ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z @ 0x1803A7188
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1803A73F0 (-GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetCapabilityNameFromModelID(const wchar_t *pszModelID, wchar_t **ppszName)
{
  wchar_t *pszStringData; // rsi
  HRESULT v4; // ebx
  char v5; // di
  int Objects; // eax
  __int64 v7; // rcx
  int v8; // r8d
  const _DEV_OBJECT *v9; // rax
  const _DEVPROPERTY *pProperties; // rdx
  __int64 v11; // rax
  HRESULT v12; // eax
  unsigned int ulMatchedDeviceContainerObjCount; // [rsp+40h] [rbp-69h] BYREF
  const _DEV_OBJECT *pMatchedDeviceContainerObjects; // [rsp+48h] [rbp-61h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszName; // [rsp+50h] [rbp-59h] BYREF
  _GUID guidModelID; // [rsp+68h] [rbp-41h] BYREF
  _DEVPROP_FILTER_EXPRESSION filter[1]; // [rsp+78h] [rbp-31h] BYREF
  _DEVPROPCOMPKEY requestedProperties[1]; // [rsp+B0h] [rbp+7h] BYREF

  *ppszName = 0LL;
  pszStringData = 0LL;
  memset(&spszName, 0, sizeof(spszName));
  v4 = CLSIDFromString(pszModelID, &guidModelID);
  requestedProperties[0].Key = DEVPKEY_NAME;
  requestedProperties[0].Store = DEVPROP_STORE_SYSTEM;
  requestedProperties[0].LocaleName = 0LL;
  ulMatchedDeviceContainerObjCount = 0;
  pMatchedDeviceContainerObjects = 0LL;
  if ( v4 >= 0 )
  {
    filter[0].Property.CompKey.Key = DEVPKEY_Device_ModelId;
    v5 = 1;
    filter[0].Operator = DEVPROP_OPERATOR_EQUALS;
    filter[0].Property.Buffer = &guidModelID;
    filter[0].Property.CompKey.Store = DEVPROP_STORE_SYSTEM;
    filter[0].Property.CompKey.LocaleName = 0LL;
    filter[0].Property.Type = 13;
    filter[0].Property.BufferSize = 16;
    Objects = DevGetObjects(
                2LL,
                4LL,
                1LL,
                requestedProperties,
                1,
                filter,
                &ulMatchedDeviceContainerObjCount,
                &pMatchedDeviceContainerObjects);
    v7 = ulMatchedDeviceContainerObjCount;
    v4 = Objects;
    if ( Objects >= 0 )
    {
      v8 = 0;
      if ( ulMatchedDeviceContainerObjCount )
      {
        while ( 1 )
        {
          v9 = &pMatchedDeviceContainerObjects[v8];
          if ( v9->cPropertyCount == 1 )
          {
            pProperties = v9->pProperties;
            if ( pProperties->CompKey.Key.pid == 10 )
            {
              v11 = *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
              if ( *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
                v11 = *(_QWORD *)pProperties->CompKey.Key.fmtid.Data4 - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
              if ( !v11 && pProperties->Type == 18 )
                break;
            }
          }
          if ( ++v8 >= ulMatchedDeviceContainerObjCount )
            goto LABEL_13;
        }
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &spszName,
                (const wchar_t *)pProperties->Buffer,
                0xFFFFFFFFFFFFFFFFuLL);
        v7 = ulMatchedDeviceContainerObjCount;
        v4 = v12;
        pszStringData = spszName._pszStringData;
      }
LABEL_13:
      if ( v4 >= 0 )
      {
        if ( !pszStringData || !*pszStringData )
          v5 = 0;
        v4 = v5 == 0 ? 0x8000FFFF : 0;
      }
    }
    if ( pMatchedDeviceContainerObjects )
    {
      DevFreeObjects(v7);
      pMatchedDeviceContainerObjects = 0LL;
    }
    if ( v4 >= 0 )
    {
      memset(&spszName, 0, sizeof(spszName));
      *ppszName = pszStringData;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszName);
  return (unsigned int)v4;
}
