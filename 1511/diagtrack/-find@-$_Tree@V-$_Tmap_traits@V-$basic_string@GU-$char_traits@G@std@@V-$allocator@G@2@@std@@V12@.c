/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180038D38
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031C04 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180038CA4 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_180038CA4.c)
 * Callees:
 *     ??RCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180038DDC (--RCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch.c)
 */

__int64 **__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
        __int64 **a1,
        __int64 **a2,
        __int64 a3)
{
  __int64 *v3; // rdi
  __int64 *v7; // rbx
  const wchar_t *v8; // rcx
  const wchar_t *v9; // rdx
  __int64 **result; // rax

  v3 = *a1;
  v7 = (__int64 *)(*a1)[1];
  while ( !*((_BYTE *)v7 + 25) )
  {
    v8 = (const wchar_t *)(v7 + 4);
    if ( *(_QWORD *)(a3 + 24) < 8uLL )
      v9 = (const wchar_t *)a3;
    else
      v9 = *(const wchar_t **)a3;
    if ( (unsigned __int64)v7[7] >= 8 )
      v8 = *(const wchar_t **)v8;
    if ( _wcsicmp(v8, v9) >= 0 )
    {
      v3 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( v3 == *a1
    || (unsigned __int8)Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate::operator()(a1, a3, v3 + 4) )
  {
    v3 = *a1;
  }
  result = a2;
  *a2 = v3;
  return result;
}
