/*
 * XREFs of ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z @ 0x1803DC888
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1803DCB00 (-GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801D5E14 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetCapabilityNameFromModelID(const wchar_t *pszModelID, wchar_t **ppszName)
{
  wchar_t *pszStringData; // rdi
  HRESULT v4; // ebx
  int Objects; // eax
  unsigned int v6; // r8d
  int v7; // edx
  const _DEV_OBJECT *v8; // rax
  const _DEVPROPERTY *pProperties; // r9
  __int64 v10; // rcx
  HRESULT v11; // eax
  unsigned int ulMatchedDeviceContainerObjCount; // [rsp+40h] [rbp-59h] BYREF
  const _DEV_OBJECT *pMatchedDeviceContainerObjects; // [rsp+48h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszName; // [rsp+50h] [rbp-49h] BYREF
  _GUID guidModelID; // [rsp+68h] [rbp-31h] BYREF
  _DEVPROP_FILTER_EXPRESSION filter[1]; // [rsp+78h] [rbp-21h] BYREF
  _DEVPROPCOMPKEY requestedProperties[1]; // [rsp+B0h] [rbp+17h] BYREF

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
    v6 = ulMatchedDeviceContainerObjCount;
    v4 = Objects;
    if ( Objects >= 0 )
    {
      v7 = 0;
      if ( ulMatchedDeviceContainerObjCount )
      {
        while ( 1 )
        {
          v8 = &pMatchedDeviceContainerObjects[v7];
          if ( v8->cPropertyCount == 1 )
          {
            pProperties = v8->pProperties;
            if ( pProperties->CompKey.Key.pid == 10 )
            {
              v10 = *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
              if ( *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
                v10 = *(_QWORD *)pProperties->CompKey.Key.fmtid.Data4 - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
              if ( !v10 && pProperties->Type == 18 )
                break;
            }
          }
          if ( ++v7 >= ulMatchedDeviceContainerObjCount )
            goto LABEL_13;
        }
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &spszName,
                (const wchar_t *)pProperties->Buffer,
                0xFFFFFFFFFFFFFFFFuLL);
        v6 = ulMatchedDeviceContainerObjCount;
        v4 = v11;
        pszStringData = spszName._pszStringData;
      }
LABEL_13:
      if ( v4 >= 0 )
        v4 = !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&spszName)
           ? 0x8000FFFF
           : 0;
    }
    if ( pMatchedDeviceContainerObjects )
    {
      DevFreeObjects(v6);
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
