/*
 * XREFs of ?RemoveMostRecentDataDomainTriggerOfType@IFilter@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800620C0
 * Callers:
 *     ?IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@5@AEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@5@@Z @ 0x18005D04C (-IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics@Micros.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800424D0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$v.c)
 *     ?_Destroy@?$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044000 (-_Destroy@-$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAAAEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180062210 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@V-$shared_ptr@V.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::IFilter::RemoveMostRecentDataDomainTriggerOfType(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // r13
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  void (__fastcall *v11)(volatile signed __int32 *); // r15
  void (__fastcall *v12)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v13; // rbx
  void (__fastcall *v14)(volatile signed __int32 *); // rdi
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v16; // [rsp+68h] [rbp+10h]

  v16 = a2;
  v3 = a1 + 8;
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 == *std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::find(
                a1 + 8,
                &v15,
                (__int64 *)(*a2 + 72LL))
    || (v5 = (_QWORD *)std::map<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>::operator[](
                         v3,
                         *a2 + 72LL),
        ((v5[1] - *v5) & 0xFFFFFFFFFFFFFFF0uLL) == 0) )
  {
    v13 = (volatile signed __int32 *)a2[1];
    if ( v13 && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      v14 = **(void (__fastcall ***)(volatile signed __int32 *))v13;
      if ( (char *)v14 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
      {
        std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v13);
      }
      else if ( (char *)v14 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
      {
        std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v13);
      }
      else
      {
        v14(v13);
      }
      std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v13);
    }
    return 0;
  }
  else
  {
    v6 = (_QWORD *)std::map<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>::operator[](
                     v3,
                     *a2 + 72LL);
    v7 = v6[1];
    if ( *v6 != v7 )
    {
      v8 = *(volatile signed __int32 **)(v7 - 8);
      if ( v8 && !_InterlockedDecrement(v8 + 2) )
      {
        v11 = **(void (__fastcall ***)(volatile signed __int32 *))v8;
        if ( (char *)v11 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
        {
          std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v8);
        }
        else if ( (char *)v11 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
        {
          std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v8);
        }
        else
        {
          v11(v8);
        }
        std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v8);
      }
      v6[1] -= 16LL;
    }
    v9 = (volatile signed __int32 *)a2[1];
    if ( v9 && !_InterlockedDecrement(v9 + 2) )
    {
      v12 = **(void (__fastcall ***)(volatile signed __int32 *))v9;
      if ( (char *)v12 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
      {
        std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v9);
      }
      else if ( (char *)v12 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
      {
        std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v9);
      }
      else
      {
        v12(v9);
      }
      std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v9);
    }
    return 1;
  }
}
