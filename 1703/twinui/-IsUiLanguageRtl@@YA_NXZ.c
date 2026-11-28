/*
 * XREFs of ?IsUiLanguageRtl@@YA_NXZ @ 0x18029E88C
 * Callers:
 *     ?IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z @ 0x18029E7E4 (-IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x1800FFF48 (--_U@YAPEAX_K@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801FA544 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsUiLanguageRtl()
{
  const char *v0; // r9
  wchar_t *v1; // rbx
  const char *v2; // r9
  const char *v3; // r9
  bool v4; // di
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int languageBufferCharacterCount; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *readingLayout; // [rsp+48h] [rbp+10h] BYREF
  unsigned int languageCount; // [rsp+50h] [rbp+18h] BYREF

  languageBufferCharacterCount = 0;
  if ( !GetUserPreferredUILanguages(8u, &languageCount, 0LL, &languageBufferCharacterCount) )
  {
    wil::details::in1diag3::_Throw_GetLastError(retaddr, 0x19u, "internal\\onecoreuapshell\\inc\\bidihelpers.h", v0);
    __debugbreak();
  }
  v1 = (wchar_t *)operator new[](saturated_mul(languageBufferCharacterCount, 2uLL));
  readingLayout = v1;
  if ( !GetUserPreferredUILanguages(8u, &languageCount, v1, &languageBufferCharacterCount) )
  {
    wil::details::in1diag3::_Throw_GetLastError(retaddr, 0x28u, "internal\\onecoreuapshell\\inc\\bidihelpers.h", v2);
    __debugbreak();
  }
  LODWORD(readingLayout) = 0;
  if ( !GetLocaleInfoEx(v1, 0x20000070u, (LPWSTR)&readingLayout, 2) )
    wil::details::in1diag3::_Log_GetLastError(retaddr, 0x35u, "internal\\onecoreuapshell\\inc\\bidihelpers.h", v3);
  v4 = (_DWORD)readingLayout == 1;
  operator delete[](v1);
  return v4;
}
