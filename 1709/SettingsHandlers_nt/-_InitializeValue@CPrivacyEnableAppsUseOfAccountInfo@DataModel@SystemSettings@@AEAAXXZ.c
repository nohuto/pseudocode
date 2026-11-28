/*
 * XREFs of ?_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x1800AEFAC
 * Callers:
 *     ?GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800AD2E0 (-GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsSetByGroupPolicy@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AF2B0 (-get_IsSetByGroupPolicy@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::_InitializeValue(
        SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *this)
{
  LSTATUS DWORD; // eax
  unsigned int v3; // edx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\System",
            (const WCHAR *)L"AllowUserInfoAccess",
            &v4);
  v3 = 0;
  *((_BYTE *)this + 224) = 1;
  if ( DWORD >= 0 )
    v3 = v4;
  *((_DWORD *)this + 55) = v3;
  *((_BYTE *)this + 216) = v3 != 0;
}
