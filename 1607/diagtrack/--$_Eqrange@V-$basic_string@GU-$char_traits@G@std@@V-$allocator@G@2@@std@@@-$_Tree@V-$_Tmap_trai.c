/*
 * XREFs of ??$_Eqrange@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18009D954
 * Callers:
 *     ?HandleInvalidSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A19BC (-HandleInvalidSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXJV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ??RCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180037A78 (--RCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Eqrange<std::wstring>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 *v3; // rbp
  __int64 *v7; // rdi
  __int64 *v8; // rbx
  __int64 *v9; // rbx
  _QWORD *result; // rax

  v3 = *(__int64 **)a1;
  v7 = *(__int64 **)a1;
  v8 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate::operator()(a1, v8 + 4) )
    {
      v8 = (__int64 *)v8[2];
    }
    else
    {
      if ( *((_BYTE *)v7 + 25) && Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate::operator()(a1, a3) )
        v7 = v8;
      v3 = v8;
      v8 = (__int64 *)*v8;
    }
  }
  if ( *((_BYTE *)v7 + 25) )
    v9 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  else
    v9 = (__int64 *)*v7;
  while ( !*((_BYTE *)v9 + 25) )
  {
    if ( Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate::operator()(a1, a3) )
    {
      v7 = v9;
      v9 = (__int64 *)*v9;
    }
    else
    {
      v9 = (__int64 *)v9[2];
    }
  }
  result = a2;
  *a2 = v3;
  a2[1] = v7;
  return result;
}
