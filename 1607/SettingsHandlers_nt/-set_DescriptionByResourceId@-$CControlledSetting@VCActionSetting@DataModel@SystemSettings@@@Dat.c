/*
 * XREFs of ?set_DescriptionByResourceId@?$CControlledSetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18021DBBC
 * Callers:
 *     ?_GetState@CSetupFingerprintPassword@DataModel@SystemSettings@@AEAAXXZ @ 0x180218E84 (-_GetState@CSetupFingerprintPassword@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180085CBC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800E3A74 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CControlledSetting<SystemSettings::DataModel::CActionSetting>::set_DescriptionByResourceId(
        HSTRING *this,
        const WCHAR *a2)
{
  HSTRING *v4; // r8
  int ResourceStringById; // edi
  HSTRING v6; // r8
  HSTRING v7; // rbx
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF
  HSTRING v10; // [rsp+68h] [rbp+20h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(a2, &string, v4);
  v7 = string;
  if ( ResourceStringById >= 0
    && (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       (Microsoft::WRL::Wrappers::Details *)this[27],
                       string,
                       v6) )
  {
    v10 = v7;
    Microsoft::WRL::Wrappers::HString::Set(this + 27, &v10);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180344F78);
  }
  WindowsDeleteString(v7);
  return (unsigned int)ResourceStringById;
}
