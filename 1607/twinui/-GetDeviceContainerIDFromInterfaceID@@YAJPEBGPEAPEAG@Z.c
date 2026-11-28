/*
 * XREFs of ?GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x1804DE7E4
 * Callers:
 *     ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z @ 0x1804EBEE0 (-StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1802ED47C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall GetDeviceContainerIDFromInterfaceID(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  int ObjectProperties; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  HRESULT v6; // eax
  unsigned __int16 *v7; // rax
  unsigned int v9; // [rsp+40h] [rbp-40h]
  __int64 v10; // [rsp+48h] [rbp-38h]
  LPOLESTR lpsz; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-28h]
  __int64 v13; // [rsp+60h] [rbp-20h]
  IID rclsid; // [rsp+68h] [rbp-18h] BYREF

  if ( (dword_180789890 & 1) == 0 )
  {
    dword_180789464 = 0;
    qword_180789468 = 0LL;
    dword_180789890 |= 1u;
    *(DEVPROPKEY *)byte_180789450 = DEVPKEY_Device_ContainerId;
  }
  *a2 = 0LL;
  lpsz = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, a1, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    v4 = v9;
    v5 = v10;
    if ( v9 && *(_DWORD *)(v10 + 32) == 13 )
    {
      rclsid = *(IID *)*(_QWORD *)(v10 + 40);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      v12 = -1LL;
      v13 = -1LL;
      v6 = StringFromCLSID(&rclsid, &lpsz);
      v5 = v10;
      ObjectProperties = v6;
      v4 = v9;
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v4, v5);
    if ( ObjectProperties >= 0 )
    {
      v7 = (unsigned __int16 *)lpsz;
      lpsz = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *a2 = v7;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  return (unsigned int)ObjectProperties;
}
