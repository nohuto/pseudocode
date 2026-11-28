/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18003C8D0
 * Callers:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800090EC (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180038660 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_ptr@VIFilter@Di.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180039914 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_180039914.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x180039C7C (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180039C7C.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@EU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@PEAX@1@@Z @ 0x18003C420 (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@E@s.c)
 *     ?IsEquivalent@CAppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x18003C804 (-IsEquivalent@CAppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 *     ?PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CF65C (-PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits.c)
 *     ?ParseTriggerPropertyName@IFilter@Diagnostics@Microsoft@@IEAA?AW4DataModelType@@AEAV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x1800DEF74 (-ParseTriggerPropertyName@IFilter@Diagnostics@Microsoft@@IEAA-AW4DataModelType@@AEAV-$vector@UPr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::compare(_QWORD *a1, __int64 a2, unsigned __int64 a3, _WORD *a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rdx
  bool i; // zf
  int v7; // edx
  __int64 result; // rax

  if ( a1[2] < a3 )
    a3 = a1[2];
  v5 = a5;
  if ( a3 < a5 )
    v5 = a3;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  for ( i = v5 == 0; ; i = v5 == 0 )
  {
    if ( i )
    {
      v7 = 0;
      goto LABEL_12;
    }
    if ( *(_WORD *)a1 != *a4 )
      break;
    a1 = (_QWORD *)((char *)a1 + 2);
    ++a4;
    --v5;
  }
  v7 = 1;
  if ( *(_WORD *)a1 < *a4 )
    v7 = -1;
LABEL_12:
  result = v7;
  if ( !v7 )
  {
    if ( a3 < a5 )
      return 0xFFFFFFFFLL;
    else
      return a3 != a5;
  }
  return result;
}
