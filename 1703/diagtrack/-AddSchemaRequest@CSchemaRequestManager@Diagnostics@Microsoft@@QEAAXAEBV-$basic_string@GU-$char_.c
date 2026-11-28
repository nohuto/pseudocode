/*
 * XREFs of ?AddSchemaRequest@CSchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800D9B60
 * Callers:
 *     ?ParseVortexResponse@CAsimovUploader@Diagnostics@Microsoft@@CAXAEAVCHttpRequest@@AEAK1@Z @ 0x18006A774 (-ParseVortexResponse@CAsimovUploader@Diagnostics@Microsoft@@CAXAEAVCHttpRequest@@AEAK1@Z.c)
 * Callees:
 *     ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18006F45C (-Get@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800D9694 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_1800D9694.c)
 *     ??$emplace_back@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x1800D97C8 (--$emplace_back@AEA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_K@-$ve.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_b64e22f580974c1ea67e5933da20ee22___ @ 0x1800D9A0C (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_Microsoft--Diagnostics--S.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180139AB0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_180139AB0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSchemaRequestManager::AddSchemaRequest(__int64 a1, _QWORD *a2, __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  bool v8; // r13
  _FILETIME v9; // rdi
  _FILETIME v10; // r15
  _QWORD *v11; // rdi
  __int64 *v12; // rcx
  _QWORD *v13; // r8
  int v14; // eax
  _QWORD v15[2]; // [rsp+30h] [rbp-10h] BYREF
  bool v16; // [rsp+80h] [rbp+40h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp+50h] BYREF
  _QWORD *v18; // [rsp+98h] [rbp+58h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 16);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 16));
  if ( v7 )
    std::_Throw_C_error(v7);
  v8 = *(_QWORD *)(a3 + 16) != 0LL;
  v16 = v8;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v9 = SystemTimeAsFileTime;
  v10 = (_FILETIME)(*(_QWORD *)&v9 + 600000000 * Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::Get(a1 + 96));
  SystemTimeAsFileTime = v10;
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::find(
    a1,
    &v18,
    a2);
  v11 = v18;
  if ( v18 == *(_QWORD **)a1 )
  {
    std::map<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>>::_Try_emplace<std::wstring const &,>(
      (__int64 *)a1,
      (__int64)v15,
      a2);
    v12 = (__int64 *)(v15[0] + 64LL);
LABEL_7:
    std::vector<Microsoft::Diagnostics::SignatureRequest>::emplace_back<bool &,std::wstring const &,unsigned __int64 &>(
      v12,
      (char *)&v16,
      (const void **)a3,
      (__int64 *)&SystemTimeAsFileTime);
    goto LABEL_9;
  }
  LOBYTE(v15[0]) = v8;
  v15[1] = a3;
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_b64e22f580974c1ea67e5933da20ee22___(
    &v18,
    v18[8],
    v18[9],
    (char *)v15);
  if ( v18 == v13 )
  {
    v12 = v11 + 8;
    goto LABEL_7;
  }
  v18[5] = v10;
LABEL_9:
  v14 = _Mtx_unlock(v6);
  if ( v14 )
    std::_Throw_C_error(v14);
}
