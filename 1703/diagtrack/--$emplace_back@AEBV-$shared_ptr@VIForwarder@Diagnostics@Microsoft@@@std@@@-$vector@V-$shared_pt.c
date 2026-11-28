/*
 * XREFs of ??$emplace_back@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x180057AF0
 * Callers:
 *     ?GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18003AFF0 (-GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@VIForwarder.c)
 *     ?GetSevilleForwarders@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18010BFA4 (-GetSevilleForwarders@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@VIFo.c)
 * Callees:
 *     ??$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA?AV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180056990 (--$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA-AV-$sh.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@_K1@Z @ 0x180057A24 (-_Change_array@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 *     ?_Calculate_growth@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBA_K_K@Z @ 0x180057ABC (-_Calculate_growth@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800584D8 (--$_Uninitialized_move_al_unchecked1@PEAV-$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@s.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IForwarder> const &>(
        void **a1,
        __int64 *a2)
{
  _BYTE *v4; // rbx
  __int64 v5; // rbx
  unsigned __int64 v6; // r15
  bool v7; // r8
  char *v8; // rax
  char *v9; // rsi
  char *v10; // rcx
  std::_Ref_count_base *v11; // rcx
  char *v12; // [rsp+80h] [rbp+18h]

  v4 = a1[1];
  if ( a1[2] == v4 )
  {
    v5 = (v4 - (_BYTE *)*a1) >> 4;
    if ( v5 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<_GUID>::_Calculate_growth(a1, v5 + 1);
    v8 = (char *)std::_Allocate(v6, 0x10uLL, v7);
    v9 = v8;
    v12 = v8;
    try
    {
      v10 = &v8[16 * v5];
      if ( v10 )
        std::static_pointer_cast<Microsoft::Diagnostics::CEventBasedMetadata,Microsoft::Diagnostics::CMetadata>(v10, a2);
      std::_Uninitialized_move_al_unchecked1<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst> *,std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>>(
        *a1,
        a1[1],
        v9);
    }
    catch ( ... )
    {
      v11 = *(std::_Ref_count_base **)&v12[16 * v5 + 8];
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      std::_Deallocate(v12, v6, 0x10uLL);
      throw;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Change_array(a1, v9, v5 + 1, v6);
  }
  else
  {
    if ( v4 )
      std::static_pointer_cast<Microsoft::Diagnostics::CEventBasedMetadata,Microsoft::Diagnostics::CMetadata>(a1[1], a2);
    a1[1] = (char *)a1[1] + 16;
  }
}
