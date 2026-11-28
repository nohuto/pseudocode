/*
 * XREFs of ?GetSearchOptionValue@@YAHK@Z @ 0x1802DC2E0
 * Callers:
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1802DB964 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSearchOptionValue()
{
  int Value; // edi
  int v1; // esi
  BOOL *v2; // r14
  BOOL *v3; // rbx
  BOOL BoolValueFromHKCUHKLM; // eax

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SEARCHOPTIONS);
  if ( Value != `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter )
  {
    v1 = 0;
    v2 = (BOOL *)&`GetSearchOptionValue'::`2'::s_rgCachedValues;
    v3 = (BOOL *)&unk_180627FC8;
    do
    {
      if ( v3[1] )
        BoolValueFromHKCUHKLM = *v3;
      else
        BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(*((PCWSTR *)v3 - 2), *((PCWSTR *)v3 - 1), *v3);
      ++v1;
      *v2 = BoolValueFromHKCUHKLM;
      v3 += 8;
      ++v2;
    }
    while ( (unsigned __int64)v1 < 6 );
    `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter = Value;
  }
  return (unsigned int)dword_180788804;
}
