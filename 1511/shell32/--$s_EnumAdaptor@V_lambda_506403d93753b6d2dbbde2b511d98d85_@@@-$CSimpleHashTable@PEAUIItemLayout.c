/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_506403d93753b6d2dbbde2b511d98d85_@@@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_506403d93753b6d2dbbde2b511d98d85_@@AEBQEAUIItemLayoutResolverCallback@@AEAV?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@@Z @ 0x1805C08E4
 * Callers:
 *     ?ItemRemoved@CGroupsLayoutResolver@@UEAAXAEBU_GUID@@@Z @ 0x1805BEE70 (-ItemRemoved@CGroupsLayoutResolver@@UEAAXAEBU_GUID@@@Z.c)
 *     ?ItemRemoved@CItemLayoutResolver@@UEAAXAEBU_GUID@@@Z @ 0x1805C2070 (-ItemRemoved@CItemLayoutResolver@@UEAAXAEBU_GUID@@@Z.c)
 *     ?_NotifyTileRemoved@CCellArrayManager@@AEAAXAEBU_GUID@@@Z @ 0x1805CC3C8 (-_NotifyTileRemoved@CCellArrayManager@@AEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_506403d93753b6d2dbbde2b511d98d85_>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a3 + 48LL))(*a3, *a1);
  return 1LL;
}
