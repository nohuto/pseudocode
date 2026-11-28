/*
 * XREFs of ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x180064670
 * Callers:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180044D7C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800641D0 (SHCreateItemFromParsingName.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800646E0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?CreateInstance@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AC364 (-CreateInstance@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 * Callees:
 *     ??_ECParseAndCreateItem@@MEAAPEAXI@Z @ 0x1800676D0 (--_ECParseAndCreateItem@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(CParseAndCreateItem *__hidden, unsigned int); // rax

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
