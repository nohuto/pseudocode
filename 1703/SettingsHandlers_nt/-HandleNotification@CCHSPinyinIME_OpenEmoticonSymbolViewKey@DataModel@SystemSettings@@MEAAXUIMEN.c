/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@MEAAXUIMENotification@@@Z @ 0x18014A9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v4; // rdi
  const WCHAR *v5; // rdx
  SystemSettings::DataModel::CSettingBase *v6; // rcx

  switch ( *(_DWORD *)a2 )
  {
    case 9:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 256);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 256),
        (const WCHAR *)L"IsApplicable");
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 32) + 124LL) )
      {
        v5 = L"Value";
        v6 = v4;
LABEL_9:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, v5);
      }
      break;
    case 0x27:
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 32) + 124LL) )
      {
        *(_BYTE *)(a1 - 8) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(a1 - 256),
          L"PossibleValues");
        v5 = L"Value";
        v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 256);
        goto LABEL_9;
      }
      break;
    case 0x28:
      v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 256);
      v5 = (const WCHAR *)&stru_1802F59A0;
      goto LABEL_9;
  }
  std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
