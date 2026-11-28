/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_6565b00286619faf3840b741b2749c10_@@@?$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIGroupBoundsChangeNotification@@@@V?$CDefaultKeyCompare@PEAUIGroupBoundsChangeNotification@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6565b00286619faf3840b741b2749c10_@@AEBQEAUIGroupBoundsChangeNotification@@AEAV?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@@Z @ 0x1805C8C28
 * Callers:
 *     ?_NotifyItemsMigrated@CGroupsLayoutResolverCallbackListener@@AEAAXPEAUIItemLayoutResolver@@@Z @ 0x1805C9364 (-_NotifyItemsMigrated@CGroupsLayoutResolverCallbackListener@@AEAAXPEAUIItemLayoutResolver@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<IGroupBoundsChangeNotification *,Microsoft::WRL::ComPtr<IGroupBoundsChangeNotification>,CDefaultHashPolicy<IGroupBoundsChangeNotification *>,CDefaultKeyCompare<IGroupBoundsChangeNotification *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_6565b00286619faf3840b741b2749c10_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*a3 + 40LL))(
    *a3,
    **(_QWORD **)a1,
    *(_QWORD *)(a1 + 8) + 28LL);
  return 1LL;
}
