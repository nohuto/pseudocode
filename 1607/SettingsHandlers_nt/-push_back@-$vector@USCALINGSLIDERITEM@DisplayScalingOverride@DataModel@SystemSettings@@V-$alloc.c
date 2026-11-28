/*
 * XREFs of ?push_back@?$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUSCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@Z @ 0x1800D6BAC
 * Callers:
 *     ?_Initialize@DisplayScalingOverride@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800D6350 (-_Initialize@DisplayScalingOverride@DataModel@SystemSettings@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D6804 (-_Reserve@-$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V-$alloca.c)
 */

unsigned __int64 __fastcall std::vector<SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM>::push_back(
        unsigned __int64 *a1,
        unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rdi
  _QWORD *v6; // rdx
  unsigned __int64 *v7; // rcx

  result = a1[1];
  if ( (unsigned __int64)a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == a1[2] )
      result = std::vector<SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM>::_Reserve((__int64)a1);
    v7 = (unsigned __int64 *)a1[1];
    if ( v7 )
    {
      result = *a2;
      *v7 = *a2;
    }
  }
  else
  {
    v5 = (__int64)((__int64)a2 - *a1) >> 3;
    if ( result == a1[2] )
      result = std::vector<SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM>::_Reserve((__int64)a1);
    v6 = (_QWORD *)a1[1];
    if ( v6 )
    {
      result = *a1;
      *v6 = *(_QWORD *)(*a1 + 8 * v5);
    }
  }
  a1[1] += 8LL;
  return result;
}
