/*
 * XREFs of ?_Initialize@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800AD834
 * Callers:
 *     ?GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x1800AD260 (-GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?get_IsApplicable@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AD890 (-get_IsApplicable@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BA42C (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEthernetAdapterProperties::_Initialize(
        SystemSettings::DataModel::CEthernetAdapterProperties *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 240) )
  {
    *((_BYTE *)this + 240) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(
      *((char **)this + 31),
      (__int64)this);
    result = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
               *((_QWORD *)this + 31),
               1LL,
               (char *)this + 256);
    if ( (int)result >= 0 )
      *((_BYTE *)this + 848) = 1;
  }
  return result;
}
