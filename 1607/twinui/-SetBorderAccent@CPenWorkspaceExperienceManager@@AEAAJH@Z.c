/*
 * XREFs of ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x18037765C
 * Callers:
 *     ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180375930 (-LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@S.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180375D40 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180376470 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180376AA0 (-OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180112704 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SetBorderAccent(CPenWorkspaceExperienceManager *this, int a2)
{
  int v2; // ebx
  LANGID ThreadUILanguage_0; // ax
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // edi
  int v8; // ecx
  int v9; // ecx
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v2) = 0;
  if ( a2 )
  {
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    v5 = IsBiDiLocale(ThreadUILanguage_0);
    v6 = *((_DWORD *)this + 142);
    v7 = 3;
    if ( v6 )
    {
      v8 = v6 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
            v2 = (v5 != 0 ? 4 : 1) | 2;
        }
        else
        {
          LOBYTE(v2) = 3;
        }
      }
      else
      {
        v2 = (v5 != 0 ? 4 : 1) | 8;
      }
    }
    else
    {
      LOBYTE(v2) = 6;
    }
    v11 = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
           (const WCHAR *)L"EnableTransparency",
           &v11) < 0
      || v11 )
    {
      *((_DWORD *)this + 130) = 1;
    }
    else
    {
      *((_DWORD *)this + 130) = 0;
      v7 = 1;
    }
  }
  else
  {
    v7 = 0;
    *((_DWORD *)this + 130) = 0;
  }
  CSingleViewShellExperience::ShowBorder((__int64)this + 120, v2, v7, 0, 0LL);
  return 0LL;
}
