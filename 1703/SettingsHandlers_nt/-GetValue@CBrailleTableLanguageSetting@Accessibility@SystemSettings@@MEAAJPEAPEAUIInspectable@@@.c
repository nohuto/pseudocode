/*
 * XREFs of ?GetValue@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800614F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetSelectedLanguage@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006128C (-GetSelectedLanguage@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::GetValue(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this,
        struct IInspectable **a2)
{
  unsigned __int16 **v3; // rcx
  unsigned int String; // ebx
  unsigned __int16 *v6[4]; // [rsp+28h] [rbp-30h] BYREF

  SystemSettings::Accessibility::CBrailleLogicSingleton::GetSelectedLanguage((__int64)this, v6);
  v3 = v6;
  if ( v6[3] >= (unsigned __int16 *)8 )
    v3 = (unsigned __int16 **)v6[0];
  String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v3, a2);
  std::wstring::_Tidy((void **)v6, 1, 0LL);
  return String;
}
