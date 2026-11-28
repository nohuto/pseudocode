/*
 * XREFs of ?CreateHString@SttExperienceManager@@AEAA?AVHString@Wrappers@WRL@Microsoft@@PEAG@Z @ 0x18044D334
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x18044C720 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180013E04 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 */

Microsoft::WRL::Wrappers::HString *__fastcall SttExperienceManager::CreateHString(
        SttExperienceManager *this,
        Microsoft::WRL::Wrappers::HString *result,
        wchar_t *str)
{
  wchar_t *strRef; // [rsp+40h] [rbp+18h] BYREF

  strRef = str;
  result->hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
    result,
    (const wchar_t **)&strRef,
    (Microsoft::WRL::Details::Dummy)str);
  return result;
}
