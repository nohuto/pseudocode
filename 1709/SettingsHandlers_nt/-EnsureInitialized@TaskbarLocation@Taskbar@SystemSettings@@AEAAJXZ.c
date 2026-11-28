/*
 * XREFs of ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801AF3A0
 * Callers:
 *     ?GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801AF8A0 (-GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ @ 0x1801AFDD4 (-GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ.c)
 *     ?SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B0780 (-SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureStringsLoaded@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801AF418 (-EnsureStringsLoaded@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801AF4C0 (-EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::EnsureInitialized(
        SystemSettings::Taskbar::TaskbarLocation *this)
{
  int v2; // eax
  unsigned int v3; // edi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 380) )
    return 0LL;
  v2 = SystemSettings::Taskbar::TaskbarLocation::EnsureStringsLoaded(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2F8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v5 = SystemSettings::Taskbar::TaskbarLocation::EnsureValuesInitialized(this);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x2F9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
