/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_f765c2fa7b6ca3c37def18e323ccfa23_@@@?$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIGroupBoundsChangeNotification@@@@V?$CDefaultKeyCompare@PEAUIGroupBoundsChangeNotification@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f765c2fa7b6ca3c37def18e323ccfa23_@@AEBQEAUIGroupBoundsChangeNotification@@AEAV?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@@Z @ 0x1805C8D08
 * Callers:
 *     ?LayoutBoundsUpdated@CGroupsLayoutResolverCallbackListener@@UEAAXAEBUtagRECT@@@Z @ 0x1805C8F30 (-LayoutBoundsUpdated@CGroupsLayoutResolverCallbackListener@@UEAAXAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<IGroupBoundsChangeNotification *,Microsoft::WRL::ComPtr<IGroupBoundsChangeNotification>,CDefaultHashPolicy<IGroupBoundsChangeNotification *>,CDefaultKeyCompare<IGroupBoundsChangeNotification *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f765c2fa7b6ca3c37def18e323ccfa23_>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a3 + 48LL))(*a3, *a1 + 28LL);
  return 1LL;
}
