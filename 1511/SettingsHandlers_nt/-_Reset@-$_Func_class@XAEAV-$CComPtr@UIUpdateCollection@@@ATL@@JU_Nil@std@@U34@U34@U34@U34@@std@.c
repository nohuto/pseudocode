/*
 * XREFs of ?_Reset@?$_Func_class@XAEAV?$CComPtr@UIUpdateCollection@@@ATL@@JU_Nil@std@@U34@U34@U34@U34@@std@@IEAAXAEBV12@@Z @ 0x180233A30
 * Callers:
 *     ?CreateInstance@CSearchCompletedCallback@@SA?AV?$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV?$function@$$A6AJPEAUISearchJob@@@Z@std@@@Z @ 0x180232F5C (-CreateInstance@CSearchCompletedCallback@@SA-AV-$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV-$.c)
 *     ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x18023344C (-StartSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall std::_Func_class<void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v2)(_QWORD, __int64); // rdi
  __int64 v3; // rdx

  v2 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 24);
  if ( v2 )
  {
    if ( v2 == (__int64 (__fastcall ***)(_QWORD, __int64))a2 )
      v3 = a1;
    else
      v3 = 0LL;
    *(_QWORD *)(a1 + 24) = (**v2)(v2, v3);
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
