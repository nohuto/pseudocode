/*
 * XREFs of ?ShowBorder@DesktopSingleViewShellExperiencePersonality@@UEAAJW4Border@CSingleViewShellExperience@@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180046890
 * Callers:
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180047650 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall DesktopSingleViewShellExperiencePersonality::ShowBorder(
        DesktopSingleViewShellExperiencePersonality *this,
        CSingleViewShellExperience::Border border,
        ACCENT_STATE accentState,
        unsigned int gradientColor,
        const tagRECT *rcClip)
{
  char v7; // si
  HWND__ *v8; // r15
  unsigned int v9; // ecx
  HRESULT updated; // eax
  tagWINDOWCOMPOSITIONATTRIBDATA wcaDataAccent; // [rsp+20h] [rbp-30h] BYREF
  ACCENT_POLICY accentPolicy; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]

  v7 = border;
  v8 = ExperienceManagerUtils::WindowFromViewWrapper(this->m_experience->_viewWrapper.ptr_);
  v9 = 1024;
  *(_QWORD *)&accentPolicy.AccentState = 0LL;
  *(_QWORD *)&accentPolicy.GradientColor = 0LL;
  if ( rcClip )
    v9 = 3584;
  accentPolicy.AccentState = accentState;
  accentPolicy.AccentFlags = v9;
  accentPolicy.GradientColor = gradientColor;
  if ( (v7 & 1) != 0 )
  {
    v9 |= 0x20u;
    accentPolicy.AccentFlags = v9;
  }
  if ( (v7 & 2) != 0 )
  {
    v9 |= 0x40u;
    accentPolicy.AccentFlags = v9;
  }
  if ( (v7 & 4) != 0 )
  {
    v9 |= 0x80u;
    accentPolicy.AccentFlags = v9;
  }
  if ( (v7 & 8) != 0 )
    accentPolicy.AccentFlags = v9 | 0x100;
  wcaDataAccent.Attrib = WCA_ACCENT_POLICY;
  wcaDataAccent.pvData = &accentPolicy;
  wcaDataAccent.cbData = 16;
  if ( !(unsigned int)SetWindowCompositionAttribute(v8, &wcaDataAccent) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0xCBu,
      "shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp");
  if ( rcClip )
  {
    updated = DwmpUpdateAccentBlurRect(v8, rcClip);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xCFu,
        "shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
        updated);
  }
  return 0LL;
}
