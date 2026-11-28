/*
 * XREFs of ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x1803ABE38
 * Callers:
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1803ADBFC (-s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803B6A24 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeRelease<DirectUI::Value>(DirectUI::Value **ppT)
{
  DirectUI::Value *v1; // rax

  v1 = *ppT;
  *ppT = 0LL;
  if ( v1 )
    DirectUI::Value::Release(v1);
}
