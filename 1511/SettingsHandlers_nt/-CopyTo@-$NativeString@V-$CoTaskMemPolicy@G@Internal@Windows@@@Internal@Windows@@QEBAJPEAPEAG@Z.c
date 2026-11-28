/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AD204
 * Callers:
 *     ?get_Description@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180079880 (-get_Description@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@.c)
 *     ?_ParseProxyAddress@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B8238 (-_ParseProxyAddress@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetAlias@CFlightingRing@DataModel@SystemSettings@@UEAAJPEAPEAG@Z @ 0x1801BBB70 (-GetAlias@CFlightingRing@DataModel@SystemSettings@@UEAAJPEAPEAG@Z.c)
 *     ?GetDescription@CFlightingRing@DataModel@SystemSettings@@UEAAJPEAPEAG@Z @ 0x1801BBBB0 (-GetDescription@CFlightingRing@DataModel@SystemSettings@@UEAAJPEAPEAG@Z.c)
 *     ?GetName@CFlightingRing@DataModel@SystemSettings@@UEAAJPEAPEAG@Z @ 0x1801BBC00 (-GetName@CFlightingRing@DataModel@SystemSettings@@UEAAJPEAPEAG@Z.c)
 *     ?GetAppUserModelId@CSourceViewSizePreference@@UEAAJPEAPEAG@Z @ 0x18020FDC0 (-GetAppUserModelId@CSourceViewSizePreference@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800676D0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
        _QWORD *a1,
        _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  *a2 = 0LL;
  if ( *a1 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)&v6,
           (__int64)a1);
    if ( v3 >= 0 )
    {
      v4 = v6;
      v6 = 0LL;
      v8 = 0LL;
      v7 = 0LL;
      *a2 = v4;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v3;
}
