/*
 * XREFs of ?HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800FAE80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800AA334 (--8-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?_UpdateLanguageDescription@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800FCED4 (-_UpdateLanguageDescription@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x1801117C4 (-IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180112A38 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLangugeInstalledProfileSetting::HandleNotification(
        SystemSettings::DataModel::CLangugeInstalledProfileSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CLangugeInstalledProfileSetting *v3; // rbx
  const unsigned __int16 **v4; // rsi
  CLanguageLogicSingleton *v5; // rcx
  CLanguageLogicSingleton *v6; // rcx

  v3 = this;
  if ( *(int *)a2 >= 8 )
  {
    if ( *(int *)a2 > 9 )
    {
      if ( *(_DWORD *)a2 == 10 )
      {
LABEL_13:
        SystemSettings::DataModel::CLangugeInstalledProfileSetting::_UpdateLanguageDescription(this);
        return;
      }
      if ( *(int *)a2 <= 10 )
        return;
      if ( *(int *)a2 > 12 )
      {
        if ( *(_DWORD *)a2 != 14 )
          return;
        goto LABEL_13;
      }
    }
    v4 = (const unsigned __int16 **)((char *)this + 240);
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
            (_QWORD *)this + 30,
            *((_QWORD *)a2 + 1)) )
      return;
    *((_DWORD *)v3 + 78) = *((_DWORD *)a2 + 14);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CLangugeInstalledProfileSetting *)((char *)v3 + 32),
      (const WCHAR *)&stru_18033DD48);
    if ( *(_DWORD *)a2 == 11 && CLanguageLogicSingleton::IsPrimaryLanguage(v5, *v4) )
      CLanguageLogicSingleton::UpdatePrimaryLanguageProfile(v6, *v4);
    this = v3;
    goto LABEL_13;
  }
}
