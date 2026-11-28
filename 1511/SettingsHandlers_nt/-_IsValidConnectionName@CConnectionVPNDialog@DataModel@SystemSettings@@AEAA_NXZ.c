/*
 * XREFs of ?_IsValidConnectionName@CConnectionVPNDialog@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800A3988
 * Callers:
 *     ?SetProperty@CConnectionVPNDialog@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A2DF0 (-SetProperty@CConnectionVPNDialog@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1800662B8 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 */

char __fastcall SystemSettings::DataModel::CConnectionVPNDialog::_IsValidConnectionName(
        SystemSettings::DataModel::CConnectionVPNDialog *this)
{
  LPCWSTR *v1; // rsi
  char v2; // bl
  _WORD *v3; // rax
  DWORD v5; // eax

  v1 = (LPCWSTR *)((char *)this + 488);
  v2 = 0;
  v3 = (_WORD *)*((_QWORD *)this + 61);
  if ( !v3
    || !*v3
    || (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                       (__int64)this + 488,
                       (const WCHAR **)this + 55) == 2 )
  {
    return 1;
  }
  v5 = RasValidateEntryNameW(0LL, *v1);
  if ( v5 != 183 )
  {
    if ( v5 == 123 )
    {
      *((_BYTE *)this + 236) = 1;
      goto LABEL_8;
    }
    return 1;
  }
  *((_BYTE *)this + 236) = 0;
LABEL_8:
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802FCBF8);
  return v2;
}
