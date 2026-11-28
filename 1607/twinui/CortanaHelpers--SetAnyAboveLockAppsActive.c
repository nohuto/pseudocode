/*
 * XREFs of CortanaHelpers::SetAnyAboveLockAppsActive @ 0x1800C7948
 * Callers:
 *     ?AboveLockAppActiveWNFCallback@CCortanaExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800C78A0 (-AboveLockAppActiveWNFCallback@CCortanaExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID.c)
 *     CortanaHelpers::ResetTransientAboveLockCachedValues @ 0x1800C78F0 (CortanaHelpers--ResetTransientAboveLockCachedValues.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1801508B0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

void __fastcall CortanaHelpers::SetAnyAboveLockAppsActive(char a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
         L"AnyAboveLockAppsActive",
         a1 != 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7B,
      (unsigned int)"shell\\twinui\\common\\inc\\cortanahelpers.h",
      (const char *)(unsigned int)v5,
      a5);
}
