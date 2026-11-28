/*
 * XREFs of ?Uncloak@CStartExperienceManager@@UEAAJXZ @ 0x180051C60
 * Callers:
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z @ 0x18004FFE0 (-OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@.c)
 * Callees:
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x18004B8E4 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CStartExperienceManager::Uncloak(CStartExperienceManager *this)
{
  int pvAttribute; // [rsp+30h] [rbp+8h] BYREF

  pvAttribute = 0;
  DwmSetWindowAttribute(*((HWND *)this + 83), 0xDu, &pvAttribute, 4u);
  return CSingleViewShellExperience::Uncloak((HSTRING *)this + 34);
}
