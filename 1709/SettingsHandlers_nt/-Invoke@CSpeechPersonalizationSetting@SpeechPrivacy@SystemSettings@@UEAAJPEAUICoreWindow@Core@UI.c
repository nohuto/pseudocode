/*
 * XREFs of ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x1800BEFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x180061C50 (-Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Fou.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::Invoke(
        SystemSettings::DataModel::CSettingBase *a1,
        __int64 a2,
        __int128 *a3,
        const char *a4)
{
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)a1 + 64) != 1 )
  {
    *((_DWORD *)a1 + 64) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(a1, (const WCHAR *)&stru_180309D70);
  }
  v8 = *a3;
  return SystemSettings::DataModel::CActionSetting::Invoke(a1, a2, &v8, a4);
}
