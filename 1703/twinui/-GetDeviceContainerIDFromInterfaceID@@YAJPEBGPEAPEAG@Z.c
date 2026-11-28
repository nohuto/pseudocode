/*
 * XREFs of ?GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x1803F62CC
 * Callers:
 *     ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z @ 0x180403050 (-StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801E7000 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall GetDeviceContainerIDFromInterfaceID(const wchar_t *pszInterfaceID, wchar_t **ppszContainerID)
{
  int ObjectProperties; // ebx
  __int64 v4; // rcx
  const _DEVPROPERTY *v5; // rdx
  HRESULT v6; // eax
  wchar_t *pszStringData; // rax
  unsigned int cPropsGot; // [rsp+40h] [rbp-40h]
  const _DEVPROPERTY *pProp; // [rsp+48h] [rbp-38h]
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strContainerID; // [rsp+50h] [rbp-30h] BYREF
  _GUID guidContainerId; // [rsp+68h] [rbp-18h] BYREF

  if ( (dword_18068743C & 1) == 0 )
  {
    Keys_6[0].Store = DEVPROP_STORE_SYSTEM;
    Keys_6[0].LocaleName = 0LL;
    dword_18068743C |= 1u;
    Keys_6[0].Key = DEVPKEY_Device_ContainerId;
  }
  *ppszContainerID = 0LL;
  memset(&strContainerID, 0, sizeof(strContainerID));
  ObjectProperties = DevGetObjectProperties(1LL, pszInterfaceID, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    v4 = cPropsGot;
    v5 = pProp;
    if ( cPropsGot && pProp->Type == 13 )
    {
      guidContainerId = *(_GUID *)pProp->Buffer;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strContainerID);
      strContainerID._cchStringData = -1LL;
      strContainerID._cchStringDataCapacity = -1LL;
      v6 = StringFromCLSID(&guidContainerId, &strContainerID._pszStringData);
      v5 = pProp;
      ObjectProperties = v6;
      v4 = cPropsGot;
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v4, v5);
    if ( ObjectProperties >= 0 )
    {
      pszStringData = strContainerID._pszStringData;
      memset(&strContainerID, 0, sizeof(strContainerID));
      *ppszContainerID = pszStringData;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strContainerID);
  return (unsigned int)ObjectProperties;
}
