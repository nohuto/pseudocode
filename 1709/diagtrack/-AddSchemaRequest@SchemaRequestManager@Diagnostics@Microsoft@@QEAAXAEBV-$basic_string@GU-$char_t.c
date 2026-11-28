/*
 * XREFs of ?AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18005F5D4
 * Callers:
 *     ?LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180008D20 (-LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?ParseVortexResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAK1@Z @ 0x1800595C4 (-ParseVortexResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_string@DU-$char_.c)
 * Callees:
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18005EDA4 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_18005EDA4.c)
 *     ??$emplace_back@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x18005EEEC (--$emplace_back@AEA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_K@-$ve.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_ec6dd9abfa29b5ab95356d14c140c442___ @ 0x18005F168 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_Microsoft--Diagnostics--S.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180093AA4 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800D72C8 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_1800D72C8.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SchemaRequestManager::AddSchemaRequest(__int64 a1, __int64 *a2, __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  bool v8; // r13
  _FILETIME v9; // rdi
  _FILETIME v10; // r15
  _QWORD *v11; // rdi
  __int64 *v12; // rcx
  int v13; // eax
  _QWORD v14[2]; // [rsp+30h] [rbp-10h] BYREF
  bool v15; // [rsp+80h] [rbp+40h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp+50h] BYREF
  _QWORD *v17; // [rsp+98h] [rbp+58h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 16);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 16));
  if ( v7 )
    std::_Throw_C_error(v7);
  v8 = *(_QWORD *)(a3 + 16) != 0LL;
  v15 = v8;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v9 = SystemTimeAsFileTime;
  v10 = (_FILETIME)(*(_QWORD *)&v9 + 600000000 * Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get(a1 + 96));
  SystemTimeAsFileTime = v10;
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::find(
    a1,
    &v17,
    a2);
  v11 = v17;
  if ( v17 == *(_QWORD **)a1 )
  {
    std::map<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>>::_Try_emplace<std::wstring const &,>(
      (__int64 *)a1,
      (__int64)v14,
      a2);
    v12 = (__int64 *)(v14[0] + 64LL);
LABEL_7:
    std::vector<Microsoft::Diagnostics::SignatureRequest>::emplace_back<bool &,std::wstring const &,unsigned __int64 &>(
      v12,
      (char *)&v15,
      a3,
      (__int64 *)&SystemTimeAsFileTime);
    goto LABEL_9;
  }
  LOBYTE(v14[0]) = v8;
  v14[1] = a3;
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_ec6dd9abfa29b5ab95356d14c140c442___(
    &v17,
    v17[8],
    v17[9],
    (char *)v14);
  if ( v17 == (_QWORD *)v11[9] )
  {
    v12 = v11 + 8;
    goto LABEL_7;
  }
  v17[5] = v10;
LABEL_9:
  v13 = _Mtx_unlock(v6);
  if ( v13 )
    std::_Throw_C_error(v13);
}
