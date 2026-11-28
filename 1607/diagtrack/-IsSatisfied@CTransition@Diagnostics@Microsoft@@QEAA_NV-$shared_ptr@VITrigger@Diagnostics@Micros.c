/*
 * XREFs of ?IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@5@AEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@5@@Z @ 0x1800D8EBC
 * Callers:
 *     ?ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800C0308 (-ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnosti.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180004808 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$?4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@1@@Z @ 0x18007D3FC (--$-4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@-$shared_ptr@VIScenarioDef@Diagnostics@Mi.c)
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x1800D8A48 (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 *     ??0ResultException@wil@@QEAA@J@Z @ 0x1800D8A98 (--0ResultException@wil@@QEAA@J@Z.c)
 *     ?AddDataDomainTrigger@IFilter@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D8DE0 (-AddDataDomainTrigger@IFilter@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 *     ?RemoveMostRecentDataDomainTriggerOfType@IFilter@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D99D0 (-RemoveMostRecentDataDomainTriggerOfType@IFilter@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITr.c)
 *     ?_Tidy@?$vector@IV?$allocator@_N@std@@@std@@IEAAXXZ @ 0x1800D9C2C (-_Tidy@-$vector@IV-$allocator@_N@std@@@std@@IEAAXXZ.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1800D9C70 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800D9CFC (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800D9CFC.c)
 *     ??4?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F14A0 (--4-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CTransition::IsSatisfied(__int64 *a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rcx
  std::_Ref_count_base *v8; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 *v12; // rax
  __int64 v13; // rbx
  unsigned int v14; // r15d
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // r12
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rdi
  _QWORD *v21; // rax
  unsigned int v22; // r15d
  __int64 v23; // rbx
  __int64 v24; // rdi
  int v25; // eax
  std::_Ref_count_base *v26; // rcx
  __int128 v27; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v28[5]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE pExceptionObject[248]; // [rsp+60h] [rbp-A8h] BYREF
  char v30; // [rsp+168h] [rbp+60h] BYREF
  __int64 *v31; // [rsp+170h] [rbp+68h]
  __int64 v32; // [rsp+178h] [rbp+70h]

  v32 = a3;
  v31 = a2;
  v28[4] = -2LL;
  v27 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
    a4,
    (__int64 *)&v27);
  if ( *((_QWORD *)&v27 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v27 + 1));
  v7 = *a1;
  if ( *a1 && *a2 )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 128LL))(v7) )
    {
LABEL_6:
      v8 = (std::_Ref_count_base *)a2[1];
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      return 0;
    }
  }
  else if ( v7 != *a2 )
  {
    goto LABEL_6;
  }
  if ( *a2 )
  {
    v10 = a1[9];
    v11 = a1[10];
    while ( v10 != v11 )
    {
      v12 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v27, a2);
      Microsoft::Diagnostics::IFilter::AddDataDomainTrigger(*(_QWORD *)(v10 + 8), v12);
      v10 += 24LL;
    }
  }
  v30 = 0;
  v13 = (a1[10] - a1[9]) / 24;
  std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>(v28, v13, &v30);
  std::vector<bool>::_Trim(v28, v13);
  v14 = 0;
  v15 = a1[9];
  v16 = a1[10];
  v17 = v28[0];
  while ( 1 )
  {
    if ( v15 == v16 )
    {
      v22 = 0;
      v23 = a1[9];
      v24 = a1[10];
      while ( v23 != v24 )
      {
        v25 = *(_DWORD *)(v17 + 4 * ((unsigned __int64)v22 >> 5));
        if ( _bittest(&v25, v22 & 0x1F) )
          std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::clear(*(_QWORD *)(v23 + 8) + 8LL);
        ++v22;
        v23 += 24LL;
      }
      goto LABEL_35;
    }
    v18 = (***(__int64 (__fastcall ****)(_QWORD, __int64))(v15 + 8))(*(_QWORD *)(v15 + 8), v32);
    if ( !v18 )
      break;
    if ( v18 == 2 )
    {
      wil::ResultException::ResultException((wil::ResultException *)pExceptionObject);
      throw (wil::ResultException *)pExceptionObject;
    }
    if ( v18 == -1 && *(_BYTE *)v15 == 1 )
      break;
    if ( v18 == 1 )
      *(_DWORD *)(v17 + 4 * ((unsigned __int64)v14 >> 5)) |= 1 << (v14 & 0x1F);
    ++v14;
    v15 += 24LL;
  }
  if ( *a2 )
  {
    v19 = a1[9];
    v20 = a1[10];
    while ( v19 != v20 )
    {
      v21 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v27, a2);
      Microsoft::Diagnostics::IFilter::RemoveMostRecentDataDomainTriggerOfType(*(_QWORD *)(v19 + 8), v21);
      v19 += 24LL;
    }
    std::vector<unsigned int>::_Tidy(v28);
    goto LABEL_6;
  }
LABEL_35:
  std::vector<unsigned int>::_Tidy(v28);
  std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>::operator=(a4, a1 + 7);
  v26 = (std::_Ref_count_base *)a2[1];
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
  return 1;
}
