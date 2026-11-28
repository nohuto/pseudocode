/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@V12@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180036744
 * Callers:
 *     ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800369BC (-erase@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800369BC.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@_K@Z @ 0x180003870 (-_End@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$vector@V-$.c)
 *     ??R?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x180037E70 (--R-$_Uhash_compare@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UCaseInsensiti.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::equal_range(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v3; // rbp
  unsigned __int64 v4; // rdi
  unsigned __int64 i; // rbx
  _QWORD *v9; // rax
  wint_t v10; // ax
  __int64 v11; // rbp
  _QWORD *j; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD *v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  v3 = a3[2];
  v4 = 0LL;
  for ( i = 0xCBF29CE484222325uLL; v4 < v3; i = 0x100000001B3LL * (v10 ^ i) )
  {
    if ( a3[3] < 8uLL )
      v9 = a3;
    else
      v9 = (_QWORD *)*a3;
    v10 = towupper(*((_WORD *)v9 + v4++));
  }
  v11 = a1[6] & (i ^ HIDWORD(i));
  for ( j = *(_QWORD **)(a1[3] + 16 * v11); ; j = (_QWORD *)*j )
  {
    if ( j == (_QWORD *)*std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>,0>>::_End(
                           (__int64)a1,
                           &v18,
                           v11) )
      goto LABEL_7;
    if ( !(unsigned __int8)std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>::operator()(
                             v13,
                             j + 2,
                             a3) )
      break;
  }
  v16 = j;
  while ( j != (_QWORD *)*std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>,0>>::_End(
                            (__int64)a1,
                            &v18,
                            v11)
       && !(unsigned __int8)std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>::operator()(
                              v17,
                              a3,
                              j + 2) )
    j = (_QWORD *)*j;
  if ( v16 == j )
  {
LABEL_7:
    v14 = a1[1];
    *a2 = v14;
    a2[1] = v14;
    return a2;
  }
  *a2 = v16;
  a2[1] = j;
  return a2;
}
