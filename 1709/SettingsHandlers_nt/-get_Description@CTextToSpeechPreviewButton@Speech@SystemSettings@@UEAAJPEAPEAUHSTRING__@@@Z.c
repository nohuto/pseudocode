/*
 * XREFs of ?get_Description@CTextToSpeechPreviewButton@Speech@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C2A40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::CTextToSpeechPreviewButton::get_Description(
        SystemSettings::Speech::CTextToSpeechPreviewButton *this,
        HSTRING *a2)
{
  HSTRING v3; // rbx
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  WindowsDeleteString(0LL);
  v3 = 0LL;
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Speech_TextToSpeechPreviewButton",
                         &string,
                         v4);
  v6 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    *a2 = string;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x20A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
      (const char *)(unsigned int)ResourceStringById);
    v3 = string;
  }
  WindowsDeleteString(v3);
  return v6;
}
