/*
 * XREFs of ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AW4Result@Filters@23@JW4ComparisonOperator@523@@Z @ 0x180135B28
 * Callers:
 *     ?IsSatisfied@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@@Z @ 0x180137120 (-IsSatisfied@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@AEBV-$map@U.c)
 *     ?IsSatisfied@CPicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180139FC0 (-IsSatisfied@CPicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     ?IsSatisfied@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x18013D810 (-IsSatisfied@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     ?IsSatisfied@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@@Z @ 0x18013F930 (-IsSatisfied@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@AEBV-$map.c)
 *     ?IsSatisfied@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180141F30 (-IsSatisfied@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(int a1, int a2)
{
  unsigned int v4; // ecx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  bool v9; // zf
  int v10; // edx
  int v11; // edx
  int v12; // edx

  if ( a1 == 0x7FFFFFFF )
    return 2LL;
  v4 = 0;
  if ( a2 > 6 )
  {
    v10 = a2 - 7;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( !v11 )
        goto LABEL_19;
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 != 1 )
          return v4;
LABEL_19:
        LOBYTE(v4) = a1 != 0;
        return v4;
      }
    }
LABEL_20:
    if ( !a1 )
      return 1;
    return v4;
  }
  if ( a2 == 6 )
  {
    LOBYTE(v4) = a1 <= 0;
    return v4;
  }
  v5 = a2 - 1;
  if ( !v5 )
    goto LABEL_20;
  v6 = v5 - 1;
  if ( !v6 )
    goto LABEL_19;
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
        return a1 >= 0;
      return v4;
    }
    v9 = a1 == -1;
  }
  else
  {
    v9 = a1 == 1;
  }
  LOBYTE(v4) = v9;
  return v4;
}
