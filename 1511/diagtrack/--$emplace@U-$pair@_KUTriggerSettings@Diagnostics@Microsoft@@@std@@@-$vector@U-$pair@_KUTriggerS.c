/*
 * XREFs of ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x18002665C
 * Callers:
 *     _lambda_77dd2367de6222c7548a0b92ea8639b0_::operator() @ 0x180026710 (_lambda_77dd2367de6222c7548a0b92ea8639b0_--operator().c)
 * Callees:
 *     ?_Reserve@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180027650 (-_Reserve@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$pair@.c)
 *     ??$_Rotate@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@_JU12@@std@@YAXPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@00PEA_J0@Z @ 0x1800BFE74 (--$_Rotate@PEAU-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@_JU12@@std@@YAXPEAU-$pair@.c)
 */

_QWORD *__fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r8

  v7 = (a3 - *a1) / 24;
  if ( a1[1] == a1[2] )
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Reserve();
  v8 = a1[1];
  if ( v8 )
  {
    *(_QWORD *)v8 = *(_QWORD *)a4;
    *(_OWORD *)(v8 + 8) = *(_OWORD *)(a4 + 8);
  }
  v9 = 3 * v7;
  v10 = *a1;
  v11 = a1[1] + 24;
  a1[1] = v11;
  if ( v10 + 8 * v9 != v11 - 24 && v11 - 24 != v11 )
    std::_Rotate<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,__int64,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>();
  *a2 = *a1 + 8 * v9;
  return a2;
}
