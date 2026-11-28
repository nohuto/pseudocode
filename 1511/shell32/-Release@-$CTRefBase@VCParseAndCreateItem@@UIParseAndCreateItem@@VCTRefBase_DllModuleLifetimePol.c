/*
 * XREFs of ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x1801065A0
 * Callers:
 *     GetUnaliasedItem @ 0x1801058E0 (GetUnaliasedItem.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_ECParseAndCreateItem@@MEAAPEAXI@Z @ 0x180106620 (--_ECParseAndCreateItem@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v3)(CParseAndCreateItem *__hidden, unsigned int); // rsi

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    v3 = *(void *(__fastcall **)(CParseAndCreateItem *__hidden, unsigned int))(*(_QWORD *)a1 + 40LL);
    if ( v3 == CParseAndCreateItem::`vector deleting destructor' )
      CParseAndCreateItem::`vector deleting destructor'((CParseAndCreateItem *)a1, 1u);
    else
      v3((CParseAndCreateItem *)a1, 1u);
  }
  return v1;
}
