/*
 * XREFs of ?get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800AEA50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18008B9B8 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ @ 0x1800AE8D8 (-_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BA42C (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPublicNetworkFinder::get_Description(
        SystemSettings::DataModel::CPublicNetworkFinder *this,
        HSTRING *a2)
{
  __int64 result; // rax
  HSTRING *v5; // r8
  _BYTE v6[30]; // [rsp+20h] [rbp-268h] BYREF
  WCHAR v7[281]; // [rsp+3Eh] [rbp-24Ah] BYREF

  *a2 = 0LL;
  SystemSettings::DataModel::CPublicNetworkFinder::_Initialize((SystemSettings::DataModel::CPublicNetworkFinder *)((char *)this - 64));
  result = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
             *((_QWORD *)this + 26),
             (unsigned int)(*((_BYTE *)this + 217) != 0) + 1,
             v6);
  if ( (int)result >= 0 )
    return SystemSettings::DataModel::WindowsCreateString(v7, (unsigned __int16 *)a2, v5);
  return result;
}
