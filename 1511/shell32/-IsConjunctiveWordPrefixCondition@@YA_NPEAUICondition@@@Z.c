/*
 * XREFs of ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x18052066C
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180141164 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x1803B53B0 (-SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z.c)
 *     ?IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x1805207C4 (-IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180503D64 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x180520CE4 (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 */

char __fastcall IsConjunctiveWordPrefixCondition(struct ICondition *a1)
{
  bool i; // si
  int v3; // ebx
  char v4; // r14
  struct ICondition *v6; // [rsp+20h] [rbp-20h] BYREF
  struct IEnumUnknown *v7; // [rsp+28h] [rbp-18h] BYREF
  int v8; // [rsp+30h] [rbp-10h] BYREF
  int v9; // [rsp+34h] [rbp-Ch] BYREF

  i = 0;
  v3 = ((__int64 (__fastcall *)(struct ICondition *, int *))a1->lpVtbl->GetConditionType)(a1, &v9);
  if ( v3 < 0 )
    return 0;
  v4 = 1;
  if ( v9 == 3 )
  {
    i = IsWordPrefixLeafCondition(a1);
  }
  else if ( !v9 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
    v3 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a1->lpVtbl->GetSubConditions)(
           a1,
           &GUID_00000100_0000_0000_c000_000000000046,
           &v7);
    if ( v3 >= 0 )
    {
      v6 = 0LL;
      for ( i = 1; i; i = v8 == 3 && IsWordPrefixLeafCondition(v6) )
      {
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v6);
        if ( (int)SHNextObjectFromEnumUnknown(v7, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v6) < 0 )
          break;
        v3 = ((__int64 (__fastcall *)(struct ICondition *, int *))v6->lpVtbl->GetConditionType)(v6, &v8);
        if ( v3 < 0 )
          break;
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v6);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
  }
  if ( v3 < 0 || !i )
    return 0;
  return v4;
}
