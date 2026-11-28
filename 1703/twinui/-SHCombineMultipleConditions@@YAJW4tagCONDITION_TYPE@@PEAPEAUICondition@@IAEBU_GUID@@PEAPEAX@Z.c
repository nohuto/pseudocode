/*
 * XREFs of ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1801D6D20
 * Callers:
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801D530C (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D6DB8 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 */

__int64 __fastcall SHCombineMultipleConditions(
        tagCONDITION_TYPE rgConditions,
        ICondition **cConditions,
        unsigned int ppv,
        IConditionFactory2 *ct,
        void **rgConditions_0)
{
  HRESULT Instance; // ebx
  const _GUID *v9; // [rsp+20h] [rbp-28h]
  void *pv; // [rsp+30h] [rbp-18h] BYREF
  IConditionFactory2 *pcf; // [rsp+68h] [rbp+20h] BYREF

  pcf = ct;
  pv = 0LL;
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&pcf);
  if ( Instance >= 0 )
  {
    Instance = SHCombineMultipleConditionsEx(CT_AND_CONDITION, cConditions, ppv, pcf, v9, &pv);
    pcf->Release(pcf);
  }
  *rgConditions_0 = pv;
  return (unsigned int)Instance;
}
