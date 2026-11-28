/*
 * XREFs of ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x1802A5B70
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18029F928 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x1802A69C8 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_JumpToNextAccessibleElement@InputGlobalToolHandler@@CAJH@Z @ 0x1802A6EAC (-_JumpToNextAccessibleElement@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A4064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall InputGlobalToolHandler::IsNarratorOn()
{
  int value; // [rsp+40h] [rbp+8h] BYREF

  return (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Narrator\\NoRoam",
                L"RunningState",
                0,
                &value) >= 0
      && value
      || FindWindowW(L"NarratorUIClass", 0LL) != 0LL;
}
