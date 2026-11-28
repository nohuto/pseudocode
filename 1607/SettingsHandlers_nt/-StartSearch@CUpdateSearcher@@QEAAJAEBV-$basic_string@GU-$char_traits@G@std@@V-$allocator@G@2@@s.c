/*
 * XREFs of ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x1802A5464
 * Callers:
 *     ?BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z @ 0x18029CA80 (-BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AE0B4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x180265064 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180267738 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 *     ?CreateUpdateSearcher@WUUtil@@YA?AV?$CComPtr@UIUpdateSearcher@@@ATL@@V?$CComPtr@UIUpdateSession@@@3@_N@Z @ 0x1802A442C (-CreateUpdateSearcher@WUUtil@@YA-AV-$CComPtr@UIUpdateSearcher@@@ATL@@V-$CComPtr@UIUpdateSession@.c)
 *     ?BeginSearch@@YA?AV?$CComPtr@UISearchJob@@@ATL@@V?$CComPtr@UIUpdateSearcher@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CComPtr@VCSearchCompletedCallback@@@2@@Z @ 0x1802A4DC8 (-BeginSearch@@YA-AV-$CComPtr@UISearchJob@@@ATL@@V-$CComPtr@UIUpdateSearcher@@@2@AEBV-$basic_stri.c)
 *     ?CreateInstance@CSearchCompletedCallback@@SA?AV?$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV?$function@$$A6AJPEAUISearchJob@@@Z@std@@@Z @ 0x1802A4F50 (-CreateInstance@CSearchCompletedCallback@@SA-AV-$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV-$.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x1802A5A20 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CUpdateSearcher::StartSearch(RTL_SRWLOCK *a1, const OLECHAR *a2, __int64 a3)
{
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *v5; // rbx
  unsigned int v7; // r12d
  __int64 *v8; // r13
  struct IUnknown **updated; // rax
  __int64 (__fastcall ***v10)(_QWORD, RTL_SRWLOCK *); // rcx
  RTL_SRWLOCK *v11; // rdx
  struct IUnknown **v12; // rax
  struct IUnknown **v13; // rax
  RTL_SRWLOCK *v14; // rbx
  __int64 v15; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD *v16; // [rsp+28h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-98h] BYREF
  RTL_SRWLOCK *v18; // [rsp+38h] [rbp-90h]
  RTL_SRWLOCK *v19; // [rsp+40h] [rbp-88h]
  const OLECHAR *v20; // [rsp+48h] [rbp-80h]
  __int64 v21; // [rsp+50h] [rbp-78h]
  RTL_SRWLOCK *v22; // [rsp+58h] [rbp-70h]
  __int64 *v23; // [rsp+60h] [rbp-68h]
  long *v24; // [rsp+68h] [rbp-60h] BYREF
  _QWORD v25[4]; // [rsp+70h] [rbp-58h] BYREF

  v21 = -2LL;
  v20 = a2;
  v4 = a1;
  v18 = a1;
  v5 = a1 + 9;
  v17 = a1 + 9;
  AcquireSRWLockExclusive(a1 + 9);
  if ( LODWORD(v4[10].Ptr) )
  {
    ReleaseSRWLockExclusive(v5);
    return 1LL;
  }
  LODWORD(v4[10].Ptr) = 1;
  ReleaseSRWLockExclusive(v5);
  v7 = 0;
  try
  {
    v22 = v4 + 2;
    AcquireSRWLockExclusive(v4 + 2);
    v8 = (__int64 *)&v4[1];
    if ( !v4[1].Ptr )
    {
      v17 = (RTL_SRWLOCK *)&v15;
      ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v15, (__int64)v4->Ptr);
      updated = (struct IUnknown **)WUUtil::CreateUpdateSearcher(&v16, &v15, 1);
      if ( (struct IUnknown *)*v8 != *updated )
        ATL::AtlComPtrAssign((struct IUnknown **)&v4[1], *updated);
      if ( v16 )
        (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
    }
    if ( &v4[5] != (RTL_SRWLOCK *)a3 )
    {
      std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(&v4[5]);
      v10 = *(__int64 (__fastcall ****)(_QWORD, RTL_SRWLOCK *))(a3 + 24);
      if ( v10 )
      {
        if ( v10 == (__int64 (__fastcall ***)(_QWORD, RTL_SRWLOCK *))a3 )
          v11 = v4 + 5;
        else
          v11 = 0LL;
        v4[8].Ptr = (PVOID)(**v10)(v10, v11);
      }
      else
      {
        v4[8].Ptr = 0LL;
      }
    }
    v16 = v25;
    v17 = (RTL_SRWLOCK *)v25;
    v25[0] = &std::_Func_impl<std::_Callable_obj<_lambda_39f07af46e9817f0d93cb846583d64b0_,0>,std::allocator<std::_Func_class<long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    v25[1] = v4;
    v25[3] = v25;
    v12 = (struct IUnknown **)CSearchCompletedCallback::CreateInstance(&v15, (__int64)v25);
    if ( v4[4].Ptr != *v12 )
      ATL::AtlComPtrAssign((struct IUnknown **)&v4[4], *v12);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>((__int64)v25);
    v23 = &v15;
    v19 = (RTL_SRWLOCK *)&v16;
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v15, (__int64)v4[4].Ptr);
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v16, *v8);
    v13 = (struct IUnknown **)BeginSearch(&v17, &v16, v20, &v15);
    if ( v4[3].Ptr != *v13 )
      ATL::AtlComPtrAssign((struct IUnknown **)&v4[3], *v13);
    if ( v17 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v17->Ptr + 2))(v17);
    ReleaseSRWLockExclusive(v4 + 2);
  }
  catch ( long *v24 )
  {
    LODWORD(v15) = *(_DWORD *)v24;
    goto LABEL_25;
  }
  catch ( std::bad_alloc )
  {
    LODWORD(v15) = -2147024882;
LABEL_25:
    v7 = v15;
    v4 = v18;
    if ( (int)v15 < 0 )
    {
      v14 = v18 + 9;
      v19 = v18 + 9;
      AcquireSRWLockExclusive(v18 + 9);
      LODWORD(v4[10].Ptr) = 0;
      goto LABEL_28;
    }
  }
  v14 = v4 + 9;
  v19 = v4 + 9;
  AcquireSRWLockExclusive(v4 + 9);
  LODWORD(v4[10].Ptr) = 2;
LABEL_28:
  ReleaseSRWLockExclusive(v14);
  return v7;
}
