/*
 * XREFs of ?ShouldStartOpenOnUnlock@XamlLauncher@@AEAA_NXZ @ 0x1803FC514
 * Callers:
 *     ?OnIdleStateChanged@XamlLauncher@@UEAAJH@Z @ 0x1803FC120 (-OnIdleStateChanged@XamlLauncher@@UEAAJH@Z.c)
 * Callees:
 *     ?IsVisible@XamlLauncher@@UEAAJPEAH@Z @ 0x1800FDDF0 (-IsVisible@XamlLauncher@@UEAAJPEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     IsStartScreenFilterEnabled @ 0x180185AA0 (IsStartScreenFilterEnabled.c)
 *     ??$StartShouldOpenOnUnlock@AEAKAEBI@StartWindowTelemetry@@SAXAEAKAEBI@Z @ 0x1803FB3C0 (--$StartShouldOpenOnUnlock@AEAKAEBI@StartWindowTelemetry@@SAXAEAKAEBI@Z.c)
 *     IsScreenReaderPresent @ 0x1803FBBCC (IsScreenReaderPresent.c)
 *     ?StartOpenOnUnlockSuppressedForScreenReader@StartWindowTelemetry@@SAXXZ @ 0x1803FC770 (-StartOpenOnUnlockSuppressedForScreenReader@StartWindowTelemetry@@SAXXZ.c)
 */

char __fastcall XamlLauncher::ShouldStartOpenOnUnlock(XamlLauncher *this)
{
  char v2; // bl
  int IsVisible; // eax
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  IsVisible = XamlLauncher::IsVisible((XamlLauncher *)((char *)this + 16), &v8);
  if ( IsVisible >= 0 )
  {
    if ( !v8 && !IsPPIEdition() && !(unsigned int)IsStartScreenFilterEnabled() )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v4 = *((_QWORD *)this + 29);
      v5 = (SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32) - v4)
         / 0x989680;
      v8 = v5;
      if ( SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32) >= v4
        && (unsigned int)v5 >= *((_DWORD *)this + 60) )
      {
        v2 = 1;
        if ( !IsScreenReaderPresent() )
        {
          StartWindowTelemetry::StartShouldOpenOnUnlock<unsigned long &,unsigned int const &>(
            (int *)this + 60,
            (__int64)&v8);
          return v2;
        }
        StartWindowTelemetry::StartOpenOnUnlockSuppressedForScreenReader();
      }
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x174,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)IsVisible);
  }
  return v2;
}
