/*
 * XREFs of ?Reset@?$SH@PEAUHINSTANCE__@@VSH_HMODULE@@@@QEAAXXZ @ 0x1802C978C
 * Callers:
 *     ?TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ @ 0x1802C985C (-TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ.c)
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
