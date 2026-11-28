/*
 * XREFs of ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x180033540
 * Callers:
 *     ?CreateInstance@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180032128 (-CreateInstance@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     SHCreateItemFromParsingName @ 0x180032A10 (SHCreateItemFromParsingName.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180032F80 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECParseAndCreateItem@@MEAAPEAXI@Z @ 0x180032ED0 (--_ECParseAndCreateItem@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  CParseAndCreateItem *(__fastcall *v3)(CParseAndCreateItem *, char); // rax

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    v3 = *(CParseAndCreateItem *(__fastcall **)(CParseAndCreateItem *, char))(*(_QWORD *)a1 + 40LL);
    if ( v3 == CParseAndCreateItem::`vector deleting destructor' )
      CParseAndCreateItem::`vector deleting destructor'((CParseAndCreateItem *)a1, 1);
    else
      v3((CParseAndCreateItem *)a1, 1);
  }
  return v1;
}
