/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@V12@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180090284
 * Callers:
 *     ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180090590 (-erase@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180090590.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K@Z @ 0x1800CDE6C (-_End@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::equal_range(
        _QWORD *a1,
        _QWORD *a2,
        const wchar_t *a3)
{
  unsigned __int64 v3; // rbp
  unsigned __int64 v4; // rdi
  unsigned __int64 i; // rbx
  const wchar_t *v9; // rax
  wint_t v10; // ax
  unsigned __int64 v11; // rbp
  _QWORD *j; // rbx
  _QWORD *v13; // r12
  const wchar_t *v14; // rcx
  const wchar_t *v15; // rdx
  _QWORD *v16; // rdi
  const wchar_t *v17; // rdx
  const wchar_t *v18; // rcx
  __int64 v19; // rax
  char v21; // [rsp+50h] [rbp+8h] BYREF

  v3 = *((_QWORD *)a3 + 2);
  v4 = 0LL;
  for ( i = 0xCBF29CE484222325uLL; v4 < v3; i = 0x100000001B3LL * (v10 ^ i) )
  {
    v9 = a3;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      v9 = *(const wchar_t **)a3;
    v10 = towupper(v9[v4++]);
  }
  v11 = a1[6] & (i ^ HIDWORD(i));
  for ( j = *(_QWORD **)(a1[3] + 16 * v11); ; j = (_QWORD *)*j )
  {
    v13 = j;
    if ( j == *(_QWORD **)std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_End(
                            a1,
                            &v21,
                            v11) )
      break;
    v14 = (const wchar_t *)(j + 2);
    v15 = a3;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      v15 = *(const wchar_t **)a3;
    if ( j[5] >= 8uLL )
      v14 = *(const wchar_t **)v14;
    if ( !_o__wcsicmp(v14, v15) )
    {
      v16 = j;
      while ( j != *(_QWORD **)std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_End(
                                 a1,
                                 &v21,
                                 v11) )
      {
        v17 = (const wchar_t *)(j + 2);
        if ( j[5] >= 8uLL )
          v17 = *(const wchar_t **)v17;
        v18 = a3;
        if ( *((_QWORD *)a3 + 3) >= 8uLL )
          v18 = *(const wchar_t **)a3;
        if ( _o__wcsicmp(v18, v17) )
          break;
        j = (_QWORD *)*j;
      }
      if ( v13 != j )
      {
        *a2 = v16;
        a2[1] = j;
        return a2;
      }
      break;
    }
  }
  v19 = a1[1];
  *a2 = v19;
  a2[1] = v19;
  return a2;
}
