/*
 * XREFs of _lambda_513b734f0c5df8fd8385df2b479b26fe_::__lambda_513b734f0c5df8fd8385df2b479b26fe_ @ 0x1800AA8F0
 * Callers:
 *     ??$?0V_lambda_513b734f0c5df8fd8385df2b479b26fe_@@XX@?$function@$$A6AXJ@Z@std@@QEAA@V_lambda_513b734f0c5df8fd8385df2b479b26fe_@@@Z @ 0x1800AA5A8 (--$-0V_lambda_513b734f0c5df8fd8385df2b479b26fe_@@XX@-$function@$$A6AXJ@Z@std@@QEAA@V_lambda_513b.c)
 *     ?_Delete_this@?$_Func_impl@V_lambda_513b734f0c5df8fd8385df2b479b26fe_@@V?$allocator@H@std@@XJ@std@@EEAAX_N@Z @ 0x1800ADF50 (-_Delete_this@-$_Func_impl@V_lambda_513b734f0c5df8fd8385df2b479b26fe_@@V-$allocator@H@std@@XJ@st.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_513b734f0c5df8fd8385df2b479b26fe_::__lambda_513b734f0c5df8fd8385df2b479b26fe_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
