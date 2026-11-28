/*
 * XREFs of ?GetClassInfoW@SettingsUI@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1801EA290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall SettingsUI::GetClassInfoW(SettingsUI *this)
{
  return SettingsUI::s_pClassInfo;
}
