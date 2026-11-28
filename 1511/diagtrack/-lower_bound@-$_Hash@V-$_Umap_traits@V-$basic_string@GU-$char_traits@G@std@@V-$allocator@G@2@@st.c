/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180027430
 * Callers:
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@567@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAAAEAV?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180027344 (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@U-$pa.c)
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITrigger@23@_N@Z @ 0x180051480 (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rbp
  const wchar_t *v5; // rbx
  unsigned __int64 v8; // rsi
  const wchar_t *v9; // rax
  wint_t v10; // ax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  __int64 v13; // rdi
  _QWORD *i; // rsi
  __int64 v15; // rcx
  _QWORD *v16; // rax
  const wchar_t *v18; // rcx
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rdx

  v3 = 0LL;
  v4 = *(_QWORD *)(a3 + 16);
  v5 = (const wchar_t *)a3;
  v8 = 0xCBF29CE484222325uLL;
  if ( v4 )
  {
    do
    {
      if ( *((_QWORD *)v5 + 3) < 8uLL )
        v9 = v5;
      else
        v9 = *(const wchar_t **)v5;
      v10 = towupper(v9[v3++]);
      v8 = 0x100000001B3LL * (v10 ^ v8);
    }
    while ( v3 < v4 );
  }
  v11 = a1[5];
  v12 = v11 & (v8 ^ HIDWORD(v8));
  if ( a1[6] <= v12 )
    v12 += -1LL - (v11 >> 1);
  v13 = 2 * v12;
  for ( i = *(_QWORD **)(a1[2] + 8 * v13); ; i = (_QWORD *)*i )
  {
    v15 = a1[2];
    v16 = (_QWORD *)*a1;
    if ( *(_QWORD *)(v15 + 8 * v13) != *a1 )
      v16 = **(_QWORD ***)(v15 + 8 * v13 + 8);
    if ( i == v16 )
    {
      *a2 = *a1;
      return a2;
    }
    v18 = (const wchar_t *)(i + 2);
    if ( *((_QWORD *)v5 + 3) >= 8uLL )
      v19 = *(const wchar_t **)v5;
    else
      v19 = v5;
    if ( i[5] >= 8uLL )
      v18 = *(const wchar_t **)v18;
    if ( !_wcsicmp(v18, v19) )
      break;
  }
  v20 = (const wchar_t *)(i + 2);
  if ( i[5] >= 8uLL )
    v20 = *(const wchar_t **)v20;
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const wchar_t **)v5;
  if ( _wcsicmp(v5, v20) )
    i = (_QWORD *)*a1;
  *a2 = i;
  return a2;
}
