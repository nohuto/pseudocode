/*
 * XREFs of ??$_Uninit_move@PEAUSCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@PEAU1234@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@U1234@@std@@YAPEAUSCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D4874
 * Callers:
 *     ?_Reallocate@?$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D672C (-_Reallocate@-$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V-$all.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninit_move<SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM *,SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM *,std::allocator<SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM>,SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
        *a3 = *a1;
      ++a3;
      ++a1;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
