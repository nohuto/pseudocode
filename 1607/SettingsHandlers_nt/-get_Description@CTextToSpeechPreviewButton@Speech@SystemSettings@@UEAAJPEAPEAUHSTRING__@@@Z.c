/*
 * XREFs of ?get_Description@CTextToSpeechPreviewButton@Speech@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F7150
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechPreviewButton::get_Description(
        SystemSettings::Speech::CTextToSpeechPreviewButton *this,
        HSTRING *a2)
{
  HSTRING v3; // rbx
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  WindowsDeleteString(0LL);
  v3 = 0LL;
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Speech_TextToSpeechPreviewButton",
                         &string,
                         v4);
  v6 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v6 = 0;
    *a2 = string;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
      (const char *)(unsigned int)ResourceStringById);
    v3 = string;
  }
  WindowsDeleteString(v3);
  return v6;
}
