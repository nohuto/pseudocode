/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_a79bd8d161666cd1e193cdb49a020810_@@@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a79bd8d161666cd1e193cdb49a020810_@@AEBQEAUIItemLayoutResolverCallback@@AEAV?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@@Z @ 0x1805CAA70
 * Callers:
 *     ?_NotifyLayoutBoundsChange@CItemLayoutResolver@@IEAAXAEBUCRect@Geometry@@@Z @ 0x1805C33EC (-_NotifyLayoutBoundsChange@CItemLayoutResolver@@IEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?_NotifyCellArrayBoundsChange@CCellArrayManager@@AEAAXUCRect@Geometry@@@Z @ 0x1805CC2EC (-_NotifyCellArrayBoundsChange@CCellArrayManager@@AEAAXUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a79bd8d161666cd1e193cdb49a020810_>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a3 + 32LL))(*a3, *a1);
  return 1LL;
}
