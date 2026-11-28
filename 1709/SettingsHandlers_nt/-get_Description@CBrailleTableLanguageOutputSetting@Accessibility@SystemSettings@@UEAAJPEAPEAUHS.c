/*
 * XREFs of ?get_Description@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180069040
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180064614 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::get_Description(
        SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *this,
        HSTRING *a2)
{
  HSTRING v2; // rbx
  HRESULT v4; // eax
  unsigned __int32 v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  string = 0LL;
  v4 = Microsoft::WRL::Wrappers::HString::Set(
         &string,
         (const WCHAR *)L"SystemSettings_Accessibility_Braille_Table_LanguageOutputDescription",
         0x44u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = 0;
    *a2 = string;
    string = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x7E9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v4);
    v2 = string;
  }
  WindowsDeleteString(v2);
  return v5;
}
