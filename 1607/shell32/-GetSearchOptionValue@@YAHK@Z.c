/*
 * XREFs of ?GetSearchOptionValue@@YAHK@Z @ 0x180281304
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x1800B918C (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x180290E00 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x1804D0E50 (-_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z @ 0x1804D107C (-_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z.c)
 *     CreateSearchOnAnyFolder @ 0x1804F71E4 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSearchOptionValue(unsigned int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  int Value; // ebp
  int v4; // r14d
  BOOL *v5; // rdi
  BOOL *v6; // r15
  BOOL BoolValueFromHKCUHKLM; // eax

  v1 = 0;
  v2 = a1;
  if ( a1 < 6 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SEARCHOPTIONS);
    if ( Value != `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter )
    {
      v4 = 0;
      v5 = (BOOL *)&unk_1805B4068;
      v6 = (BOOL *)`GetSearchOptionValue'::`2'::s_rgCachedValues;
      do
      {
        if ( v5[1] )
          BoolValueFromHKCUHKLM = *v5;
        else
          BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(*((PCWSTR *)v5 - 2), *((PCWSTR *)v5 - 1), *v5);
        ++v4;
        *v6 = BoolValueFromHKCUHKLM;
        v5 += 8;
        ++v6;
      }
      while ( (unsigned __int64)v4 < 6 );
      `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter = Value;
    }
    return `GetSearchOptionValue'::`2'::s_rgCachedValues[v2];
  }
  return v1;
}
