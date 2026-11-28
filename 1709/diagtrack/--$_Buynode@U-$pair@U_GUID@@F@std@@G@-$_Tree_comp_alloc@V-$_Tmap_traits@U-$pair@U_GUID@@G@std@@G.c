/*
 * XREFs of ??$_Buynode@U?$pair@U_GUID@@F@std@@G@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x18017DFE8
 * Callers:
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18017EE2C (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@2@XZ @ 0x1800AEEE8 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@U-$pair@W4DataModelType@@_K@std@@JU-$less@U-$pair@.c)
 */

char *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Buynode<std::pair<_GUID,short>,unsigned short>(
        _QWORD *a1,
        __int64 a2,
        _WORD *a3)
{
  char *result; // rax

  result = std::_Tree_comp_alloc<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  try
  {
    if ( result != (char *)-28LL )
    {
      *(_OWORD *)(result + 28) = *(_OWORD *)a2;
      *((_WORD *)result + 22) = *(_WORD *)(a2 + 16);
      *((_WORD *)result + 24) = *a3;
    }
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0x38uLL);
    throw;
  }
  return result;
}
