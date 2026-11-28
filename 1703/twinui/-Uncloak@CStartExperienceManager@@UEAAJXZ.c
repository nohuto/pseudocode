/*
 * XREFs of ?Uncloak@CStartExperienceManager@@UEAAJXZ @ 0x180018650
 * Callers:
 *     <none>
 * Callees:
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x180010A4C (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CStartExperienceManager::Uncloak(CStartExperienceManager *this)
{
  int cloak; // [rsp+30h] [rbp+8h] BYREF

  cloak = 0;
  DwmSetWindowAttribute(*(HWND *)&this->_startSize, 0xDu, &cloak, 4u);
  return CSingleViewShellExperience::Uncloak((CSingleViewShellExperience *)&this->m_launchResultEvent);
}
