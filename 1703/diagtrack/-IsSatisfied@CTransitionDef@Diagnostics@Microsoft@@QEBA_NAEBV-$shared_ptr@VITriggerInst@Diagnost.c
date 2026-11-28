/*
 * XREFs of ?IsSatisfied@CTransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@5@AEBV?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18012BEE8
 * Callers:
 *     ?ApplyTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVCTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180111F9C (-ApplyTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVCTransitionDef@23@AEBV-$sha.c)
 * Callees:
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180040BB0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@IV?$allocator@_N@std@@@std@@AEAAXXZ @ 0x1800CB44C (-_Tidy@-$vector@IV-$allocator@_N@std@@@std@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800FB358 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800FB358.c)
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x18012BABC (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 *     ??0ResultException@wil@@QEAA@J@Z @ 0x18012BC3C (--0ResultException@wil@@QEAA@J@Z.c)
 *     ?AddDataDomainTrigger@CTriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18012BE5C (-AddDataDomainTrigger@CTriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerI.c)
 *     ?RemoveMostRecentDataDomainTriggerOfType@CTriggerFilterInst@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012D340 (-RemoveMostRecentDataDomainTriggerOfType@CTriggerFilterInst@Diagnostics@Microsoft@@QEAA_NAEBV-$b.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x18012D860 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CTransitionDef::IsSatisfied(__int64 a1, __int64 *a2, __int64 a3, __int64 *a4)
{
  __int64 *v8; // rax
  unsigned int v9; // esi
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rbx
  unsigned int v15; // ebp
  __int64 v16; // rbx
  __int64 v17; // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 FullyQualifiedName; // rax
  __int64 v22; // rbx
  __int64 v23; // rdi
  int v24; // eax
  _QWORD v26[5]; // [rsp+20h] [rbp-118h] BYREF
  _BYTE pExceptionObject[200]; // [rsp+48h] [rbp-F0h] BYREF
  char v28; // [rsp+140h] [rbp+8h] BYREF

  v26[4] = -2LL;
  v8 = *(__int64 **)(a1 + 40);
  v9 = 0;
  if ( v8 )
  {
    if ( !*a2 )
      return 0;
    v10 = *v8;
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 176LL))(*a2);
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(v10 + 16))(*(_QWORD *)(a1 + 40), v11) )
      return 0;
    goto LABEL_7;
  }
  if ( !*a2 )
  {
LABEL_7:
    if ( *a2 )
    {
      v12 = *a4;
      v13 = a4[1];
      while ( v12 != v13 )
      {
        Microsoft::Diagnostics::CTriggerFilterInst::AddDataDomainTrigger(*(_QWORD *)(v12 + 8), a2, *(_BYTE *)v12);
        v12 += 16LL;
      }
    }
    v28 = 0;
    v14 = (a4[1] - *a4) >> 4;
    std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>((__int64)v26, v14, &v28);
    std::vector<bool>::_Trim(v26, v14);
    v15 = 0;
    v16 = *a4;
    v17 = a4[1];
    while ( v16 != v17 )
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(***(_QWORD ***)(v16 + 8) + 24LL))(
              **(_QWORD **)(v16 + 8),
              a3,
              *(_QWORD *)(v16 + 8) + 8LL);
      if ( !v18 )
        goto LABEL_36;
      if ( v18 == 2 )
      {
        wil::ResultException::ResultException((wil::ResultException *)pExceptionObject);
        throw (wil::ResultException *)pExceptionObject;
      }
      if ( v18 == -1 && *(_BYTE *)v16 == 1 )
      {
LABEL_36:
        if ( *a2 )
        {
          v19 = *a4;
          v20 = a4[1];
          while ( v19 != v20 )
          {
            FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2);
            Microsoft::Diagnostics::CTriggerFilterInst::RemoveMostRecentDataDomainTriggerOfType(
              *(_QWORD *)(v19 + 8),
              FullyQualifiedName);
            v19 += 16LL;
          }
          std::vector<unsigned int>::_Tidy((__int64)v26);
          return 0;
        }
LABEL_32:
        std::vector<unsigned int>::_Tidy((__int64)v26);
        return 1;
      }
      if ( v18 == 1 )
        *(_DWORD *)(v26[0] + 4 * ((unsigned __int64)v15 >> 5)) |= 1 << (v15 & 0x1F);
      ++v15;
      v16 += 16LL;
    }
    v22 = *a4;
    v23 = a4[1];
    while ( v22 != v23 )
    {
      v24 = *(_DWORD *)(v26[0] + 4 * ((unsigned __int64)v9 >> 5));
      if ( _bittest(&v24, v9 & 0x1F) )
        std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::clear((_QWORD *)(*(_QWORD *)(v22 + 8) + 8LL));
      ++v9;
      v22 += 16LL;
    }
    goto LABEL_32;
  }
  return 0;
}
