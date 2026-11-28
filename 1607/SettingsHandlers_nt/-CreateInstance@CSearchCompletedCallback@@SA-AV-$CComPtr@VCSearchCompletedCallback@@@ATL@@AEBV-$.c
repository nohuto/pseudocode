/*
 * XREFs of ?CreateInstance@CSearchCompletedCallback@@SA?AV?$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV?$function@$$A6AJPEAUISearchJob@@@Z@std@@@Z @ 0x1802A4F50
 * Callers:
 *     ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x1802A5464 (-StartSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x180265064 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x1802A5A20 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall CSearchCompletedCallback::CreateInstance(_QWORD *a1, __int64 a2)
{
  RTL_SRWLOCK *v4; // rax
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // rbx
  __int64 (__fastcall ***v7)(_QWORD, __int64); // rcx
  __int64 v8; // rdx

  v4 = (RTL_SRWLOCK *)operator new(0x40uLL);
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v4[1].Ptr) = 0;
    InitializeSRWLock(v4 + 3);
    v5[7].Ptr = 0LL;
    v5->Ptr = &ATL::CComObjectNoLock<CSearchCompletedCallback>::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(a1, (__int64)v5);
  v6 = *a1 + 32LL;
  if ( v6 != a2 )
  {
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(*a1 + 32LL);
    v7 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 24);
    if ( v7 )
    {
      if ( v7 == (__int64 (__fastcall ***)(_QWORD, __int64))a2 )
        v8 = v6;
      else
        v8 = 0LL;
      *(_QWORD *)(v6 + 24) = (**v7)(v7, v8);
    }
    else
    {
      *(_QWORD *)(v6 + 24) = 0LL;
    }
  }
  return a1;
}
