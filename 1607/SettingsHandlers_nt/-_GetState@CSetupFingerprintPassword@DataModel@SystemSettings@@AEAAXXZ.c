/*
 * XREFs of ?_GetState@CSetupFingerprintPassword@DataModel@SystemSettings@@AEAAXXZ @ 0x180218E84
 * Callers:
 *     ?Invoke@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020B430 (-Invoke@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_Description@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021A810 (-get_Description@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021C150 (-get_IsApplicable@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021CE40 (-get_IsEnabled@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021D680 (-get_IsSetByGroupPolicy@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?set_DescriptionByResourceId@?$CControlledSetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18021DBBC (-set_DescriptionByResourceId@-$CControlledSetting@VCActionSetting@DataModel@SystemSettings@@@Dat.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CSetupFingerprintPassword::_GetState(
        SystemSettings::DataModel::CSetupFingerprintPassword *this)
{
  HRESULT v2; // esi
  _DWORD *v3; // rdi
  int v4; // ecx
  char v5; // al
  __int64 v6; // rcx
  wchar_t *v7; // rdx
  int v8; // [rsp+60h] [rbp+8h] BYREF
  int v9; // [rsp+68h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 240) )
  {
    *(_WORD *)((char *)this + 241) = 1;
    *((_BYTE *)this + 243) = 1;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v2 = CoCreateInstance(&CLSID_FingerprintSettingsHandler, 0LL, 1u, &GUID_349939ac_c9dd_4d96_a299_c019379de564, &ppv);
    if ( v2 >= 0 )
    {
      v3 = (_DWORD *)((char *)this + 244);
      v2 = (*(__int64 (__fastcall **)(LPVOID, int *, int *, char *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             &v8,
             &v9,
             (char *)this + 244);
      if ( v2 >= 0 )
      {
        v4 = v8;
        *((_BYTE *)this + 243) = v8 == 0;
        LOBYTE(v4) = v4 != 2;
        *((_BYTE *)this + 241) = v4;
        *((_BYTE *)this + 242) = v9 != 0;
        v5 = (_BYTE)v4 && *v3;
        v6 = *((_QWORD *)this + 31);
        if ( *(_BYTE *)(v6 + 208) != v5 )
        {
          *(_BYTE *)(v6 + 208) = v5;
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v6, (const WCHAR *)L"IsApplicable");
        }
        v7 = L"SystemSettings_Remove";
        if ( *v3 != 1 )
          v7 = L"SystemSettings_RemoveAll";
        SystemSettings::DataModel::CControlledSetting<SystemSettings::DataModel::CActionSetting>::set_DescriptionByResourceId(
          *((SystemSettings::DataModel::CSettingBase **)this + 31),
          (SystemSettings::DataModel *)v7);
      }
    }
    SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
    if ( byte_1804515D5 )
      *((_BYTE *)this + 243) = 0;
    if ( v2 >= 0 )
      *((_BYTE *)this + 240) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
}
