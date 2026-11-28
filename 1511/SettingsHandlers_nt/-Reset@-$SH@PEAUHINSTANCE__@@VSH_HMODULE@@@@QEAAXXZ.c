/*
 * XREFs of ?Reset@?$SH@PEAUHINSTANCE__@@VSH_HMODULE@@@@QEAAXXZ @ 0x180040448
 * Callers:
 *     ?GetErrorDescriptionFromModule@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEBGPEAPEAGPEAK@Z @ 0x18003C968 (-GetErrorDescriptionFromModule@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyTyp_ea_18003C968.c)
 *     ?TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ @ 0x18025C4F0 (-TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SH<HINSTANCE__ *,SH_HMODULE>::Reset(HMODULE *a1)
{
  HMODULE v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = FreeLibrary(v2);
    *a1 = 0LL;
  }
  return result;
}
