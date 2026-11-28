/*
 * XREFs of ?EvaluateComparisonResult@IFilter@Diagnostics@Microsoft@@SA?AW4EvaluationOutcome@23@JW4FilterComparisonOperator@23@@Z @ 0x180033F2C
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180030040 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 *     ?IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800315D0 (-IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map.c)
 *     ?IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180041910 (-IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U.c)
 *     ?IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180061620 (-IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::IFilter::EvaluateComparisonResult(int a1, int a2)
{
  unsigned int v3; // ecx
  int v4; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx

  if ( a1 != 0x7FFFFFFF )
  {
    v3 = 0;
    if ( a2 == 6 )
    {
      if ( a1 > 0 )
        return v3;
      return 1;
    }
    if ( a2 > 6 )
    {
      v9 = a2 - 7;
      if ( !v9 )
        goto LABEL_5;
      v10 = v9 - 1;
      if ( !v10 )
        goto LABEL_9;
      v11 = v10 - 1;
      if ( !v11 )
      {
LABEL_5:
        if ( !a1 )
          return 1;
        return v3;
      }
      if ( v11 != 1 )
        return v3;
    }
    else
    {
      v4 = a2 - 1;
      if ( !v4 )
        goto LABEL_5;
      v6 = v4 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( !v7 )
          return a1 == 1;
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 != 1 || a1 < 0 )
            return v3;
        }
        else if ( a1 != -1 )
        {
          return v3;
        }
        return 1;
      }
    }
LABEL_9:
    if ( !a1 )
      return v3;
    return 1;
  }
  return 2LL;
}
