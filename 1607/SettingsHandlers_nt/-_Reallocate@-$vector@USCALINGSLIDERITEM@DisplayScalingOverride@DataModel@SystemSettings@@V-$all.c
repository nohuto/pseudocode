/*
 * XREFs of ?_Reallocate@?$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D672C
 * Callers:
 *     ?_Reserve@?$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D6804 (-_Reserve@-$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V-$alloca.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUSCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@PEAU1234@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@U1234@@std@@YAPEAUSCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D4874 (--$_Uninit_move@PEAUSCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@PEAU1234@.c)
 */

_QWORD *__fastcall std::vector<SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM>::_Reallocate(
        void **a1,
        unsigned __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // r14
  _QWORD *result; // rax
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = operator new(8 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM *,SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM *,std::allocator<SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM>,SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  if ( *a1 )
    operator delete(*a1);
  a1[2] = &v4[a2];
  result = &v4[v5];
  a1[1] = result;
  *a1 = v4;
  return result;
}
