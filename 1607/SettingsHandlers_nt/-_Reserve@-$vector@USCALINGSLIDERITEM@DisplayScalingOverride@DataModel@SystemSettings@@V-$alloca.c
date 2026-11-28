/*
 * XREFs of ?_Reserve@?$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D6804
 * Callers:
 *     ?push_back@?$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUSCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@Z @ 0x1800D6BAC (-push_back@-$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V-$alloc.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D672C (-_Reallocate@-$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V-$all.c)
 */

__int64 __fastcall std::vector<SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM>::_Reserve(
        __int64 a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  result = (*(_QWORD *)(a1 + 16) - v1) >> 3;
  if ( !result )
  {
    v3 = (v1 - *(_QWORD *)a1) >> 3;
    if ( v3 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
    if ( 0x1FFFFFFFFFFFFFFFLL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return (__int64)std::vector<SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM>::_Reallocate(
                      (void **)a1,
                      v6);
  }
  return result;
}
