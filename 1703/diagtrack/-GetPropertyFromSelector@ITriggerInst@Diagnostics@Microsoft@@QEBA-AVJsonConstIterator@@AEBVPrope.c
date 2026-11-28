/*
 * XREFs of ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x180157B20
 * Callers:
 *     ?IsSatisfied@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@@Z @ 0x180137120 (-IsSatisfied@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@AEBV-$map@U.c)
 *     ?IsSatisfied@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@@Z @ 0x18013F930 (-IsSatisfied@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@AEBV-$map.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180157CB0 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800DDE30 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x180157800 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA-AVJsonConstIterator@@V4@AEBVPr.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v6; // rsi
  __int128 v8; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  __int128 v10; // [rsp+40h] [rbp-10h] BYREF

  if ( !((a3[1] - *a3) / 40LL) )
  {
    *(_QWORD *)a2 = a1 + 8;
LABEL_11:
    *(_DWORD *)(a2 + 8) = 0;
    return a2;
  }
  DWORD2(v9) = 0;
  v6 = (__int64 *)(a1 + 8);
  *((_QWORD *)&v8 + 1) = 1LL;
  *(_QWORD *)&v8 = L"a";
  *(_QWORD *)&v9 = a1 + 8;
  JsonBuilder::find<>((__int64 *)(a1 + 8), (__int64)&v10, (__int64)&v9, &v8);
  if ( !DWORD2(v10)
    || (v9 = v10, Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(a1, (__int64)&v10, &v9, a3),
                  !DWORD2(v10)) )
  {
    DWORD2(v9) = 0;
    *(_QWORD *)&v10 = L"data";
    *((_QWORD *)&v10 + 1) = 4LL;
    *(_QWORD *)&v9 = v6;
    JsonBuilder::find<>(v6, (__int64)&v8, (__int64)&v9, &v10);
    if ( !DWORD2(v8)
      || ((*((_QWORD *)&v10 + 1) = 8LL,
           *(_QWORD *)&v10 = L"baseData",
           JsonBuilder::find<>(v6, (__int64)&v9, (__int64)&v8, &v10),
           !DWORD2(v9))
       || (Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(a1, (__int64)&v10, &v9, a3), !DWORD2(v10)))
      && (v9 = v8,
          Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(a1, (__int64)&v10, &v9, a3),
          !DWORD2(v10)) )
    {
      *(_QWORD *)a2 = v6;
      goto LABEL_11;
    }
  }
  *(_OWORD *)a2 = v10;
  return a2;
}
