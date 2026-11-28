/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@2@AEBU?$pair@W4DataModelType@@_K@2@@Z @ 0x1800DF75C
 * Callers:
 *     ?IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800315D0 (-IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map.c)
 *     ?IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180041910 (-IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        unsigned __int8 *a3)
{
  __int64 *v3; // r10
  __int64 *v4; // r9
  __int64 *v5; // rcx
  unsigned __int8 v6; // r11
  unsigned __int8 v7; // al

  v3 = (__int64 *)*a1;
  v4 = (__int64 *)*a1;
  v5 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v5 + 25) )
  {
    v6 = *a3;
    do
    {
      if ( *((_BYTE *)v5 + 32) < v6 || v6 >= *((_BYTE *)v5 + 32) && (unsigned __int64)v5[5] < *((_QWORD *)a3 + 1) )
      {
        v5 = (__int64 *)v5[2];
      }
      else
      {
        v4 = v5;
        v5 = (__int64 *)*v5;
      }
    }
    while ( !*((_BYTE *)v5 + 25) );
  }
  if ( v4 == v3 || (v7 = *((_BYTE *)v4 + 32), *a3 < v7) || v7 >= *a3 && *((_QWORD *)a3 + 1) < (unsigned __int64)v4[5] )
    v4 = v3;
  *a2 = v4;
  return a2;
}
