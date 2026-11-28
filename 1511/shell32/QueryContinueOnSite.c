/*
 * XREFs of QueryContinueOnSite @ 0x1804F3670
 * Callers:
 *     ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z @ 0x180259744 (-IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEB.c)
 *     ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x18027ED40 (-QueryContinue@CPCSettingsEnum@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     QueryShouldContinue @ 0x1804F36DC (QueryShouldContinue.c)
 */

__int64 __fastcall QueryContinueOnSite(IUnknown *a1)
{
  unsigned int ShouldContinue; // esi
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  ShouldContinue = 0;
  if ( IUnknown_QueryService(a1, &IID_IQueryContinue, &GUID_7307055c_b24a_486b_9f25_163e597a28a9, &ppvOut) >= 0 )
  {
    ShouldContinue = QueryShouldContinue(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return ShouldContinue;
}
