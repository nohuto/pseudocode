/*
 * XREFs of ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800D1338
 * Callers:
 *     ?SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800D1560 (-SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z @ 0x1800CF224 (--$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@Y.c)
 */

__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SetValue(
        __int64 a1,
        HSTRING a2)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 result; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 208);
  v3 = 0LL;
  if ( v2 )
  {
    while ( WindowsCompareStringOrdinal(**(HSTRING **)(*(_QWORD *)(a1 + 200) + 8 * v3), a2, (INT32 *)&result) < 0
         || (_DWORD)result )
    {
      if ( ++v3 >= v2 )
        goto LABEL_5;
    }
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8 * v3);
  }
  else
  {
LABEL_5:
    v6 = 0LL;
  }
  if ( !v6 )
  {
    v7 = -2147024809;
    v8 = 88LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  result = *(_QWORD *)(v6 + 8);
  v7 = SpeechPlatform::Settings::Set<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>();
  if ( v7 < 0 )
  {
    v8 = 89LL;
    goto LABEL_8;
  }
  return 0LL;
}
