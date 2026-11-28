/*
 * XREFs of ?IsUiLanguageRtl@@YA_NXZ @ 0x1801C61EC
 * Callers:
 *     ?GetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C5D40 (-GetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspect.c)
 *     ?SetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C65C0 (-SetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAUIPropertyVa.c)
 *     ?IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJPEAE@Z @ 0x18024371C (-IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180018A00 (--_U@YAPEAX_K@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CCE0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C666C (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool IsUiLanguageRtl(void)
{
  const char *v0; // r9
  WCHAR *v1; // rdi
  const char *v2; // r9
  const char *v3; // r9
  bool v4; // bl
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONG pcchLanguagesBuffer; // [rsp+50h] [rbp+8h] BYREF
  int LCData; // [rsp+58h] [rbp+10h] BYREF
  ULONG pulNumLanguages; // [rsp+60h] [rbp+18h] BYREF
  WCHAR *v10; // [rsp+68h] [rbp+20h]

  pcchLanguagesBuffer = 0;
  if ( !GetUserPreferredUILanguages(8u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x19,
      (__int64)"internal\\shell\\inc\\bidihelpers.h",
      v0);
    __debugbreak();
  }
  v1 = (WCHAR *)operator new[](saturated_mul(pcchLanguagesBuffer, 2uLL));
  v10 = v1;
  if ( !GetUserPreferredUILanguages(8u, &pulNumLanguages, v1, &pcchLanguagesBuffer) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x28,
      (__int64)"internal\\shell\\inc\\bidihelpers.h",
      v2);
    __debugbreak();
  }
  LCData = 0;
  if ( !GetLocaleInfoEx(v1, 0x20000070u, (LPWSTR)&LCData, 2) )
    wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x35, (__int64)"internal\\shell\\inc\\bidihelpers.h", v3);
  v4 = LCData == 1;
  operator delete[](v1);
  return v4;
}
