/*
 * XREFs of ?GetTargetDeviceIDs@MiracastConnection@@UEAAJPEAPEAG0@Z @ 0x1803C2430
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B6E34 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1803C1F20 (-CopyTo@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall MiracastConnection::GetTargetDeviceIDs(
        MiracastConnection *this,
        wchar_t **ppszInterfaceID,
        wchar_t **ppszInstanceID)
{
  int v6; // ebx
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strInstanceID; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strInterfaceID; // [rsp+38h] [rbp-18h] BYREF

  memset(&strInterfaceID, 0, sizeof(strInterfaceID));
  memset(&strInstanceID, 0, sizeof(strInstanceID));
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strInterfaceID);
  strInterfaceID._cchStringData = -1LL;
  strInterfaceID._cchStringDataCapacity = -1LL;
  v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::CopyTo(
         &this->_strDeviceInterfaceID,
         &strInterfaceID._pszStringData);
  if ( v6 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strInstanceID);
    strInstanceID._cchStringData = -1LL;
    strInstanceID._cchStringDataCapacity = -1LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::CopyTo(
           &this->_strDeviceInstanceID,
           &strInstanceID._pszStringData);
    if ( v6 >= 0 )
    {
      *ppszInterfaceID = strInterfaceID._pszStringData;
      *ppszInstanceID = strInstanceID._pszStringData;
      memset(&strInterfaceID, 0, sizeof(strInterfaceID));
      memset(&strInstanceID, 0, sizeof(strInstanceID));
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strInstanceID);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strInterfaceID);
  return (unsigned int)v6;
}
