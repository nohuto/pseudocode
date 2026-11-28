/*
 * XREFs of ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x18023344C
 * Callers:
 *     ?BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z @ 0x180229980 (-BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800A3F18 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x18022939C (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x18022A700 (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 *     ?CreateUpdateSearcher@WUUtil@@YA?AV?$CComPtr@UIUpdateSearcher@@@ATL@@V?$CComPtr@UIUpdateSession@@@3@_N@Z @ 0x18023238C (-CreateUpdateSearcher@WUUtil@@YA-AV-$CComPtr@UIUpdateSearcher@@@ATL@@V-$CComPtr@UIUpdateSession@.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180232B38 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 *     ?BeginSearch@@YA?AV?$CComPtr@UISearchJob@@@ATL@@V?$CComPtr@UIUpdateSearcher@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CComPtr@VCSearchCompletedCallback@@@2@@Z @ 0x180232D94 (-BeginSearch@@YA-AV-$CComPtr@UISearchJob@@@ATL@@V-$CComPtr@UIUpdateSearcher@@@2@AEBV-$basic_stri.c)
 *     ?CreateInstance@CSearchCompletedCallback@@SA?AV?$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV?$function@$$A6AJPEAUISearchJob@@@Z@std@@@Z @ 0x180232F5C (-CreateInstance@CSearchCompletedCallback@@SA-AV-$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV-$.c)
 *     ?_Reset@?$_Func_class@XAEAV?$CComPtr@UIUpdateCollection@@@ATL@@JU_Nil@std@@U34@U34@U34@U34@@std@@IEAAXAEBV12@@Z @ 0x180233A30 (-_Reset@-$_Func_class@XAEAV-$CComPtr@UIUpdateCollection@@@ATL@@JU_Nil@std@@U34@U34@U34@U34@@std@.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CUpdateSearcher::StartSearch(RTL_SRWLOCK *a1, const OLECHAR *a2, RTL_SRWLOCK *a3)
{
  RTL_SRWLOCK *v4; // r14
  RTL_SRWLOCK *v5; // rbx
  unsigned int v7; // r13d
  struct IUnknown *v8; // rdx
  struct IUnknown **updated; // rax
  struct IUnknown **v10; // rax
  struct IUnknown *v11; // rdx
  struct IUnknown **v12; // rax
  RTL_SRWLOCK *v13; // rbx
  RTL_SRWLOCK *v14; // rdi
  __int64 v15; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD *v16; // [rsp+28h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-98h] BYREF
  RTL_SRWLOCK *v18; // [rsp+38h] [rbp-90h]
  RTL_SRWLOCK *v19; // [rsp+40h] [rbp-88h]
  const OLECHAR *v20; // [rsp+48h] [rbp-80h]
  __int64 v21; // [rsp+50h] [rbp-78h]
  RTL_SRWLOCK *v22; // [rsp+58h] [rbp-70h]
  long *v23[2]; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v24[4]; // [rsp+70h] [rbp-58h] BYREF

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
    if ( !v4[1].Ptr )
    {
      v17 = (RTL_SRWLOCK *)&v15;
      ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v15, (__int64)v4->Ptr);
      updated = (struct IUnknown **)WUUtil::CreateUpdateSearcher(&v16, &v15, 1);
      v8 = *updated;
      if ( v4[1].Ptr != *updated )
        ATL::AtlComPtrAssign((struct IUnknown **)&v4[1], v8);
      if ( v16 )
        (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
    }
    if ( &v4[5] != a3 )
    {
      std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)&v4[5],
        (__int64)v8);
      std::_Func_class<void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
        &v4[5],
        a3);
    }
    v16 = v24;
    v17 = (RTL_SRWLOCK *)v24;
    v24[0] = &std::_Func_impl<std::_Callable_obj<_lambda_bbdfe2ddad2c7085e4957879f9638f94_,0>,std::allocator<std::_Func_class<long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    v24[1] = v4;
    v24[3] = v24;
    v10 = (struct IUnknown **)CSearchCompletedCallback::CreateInstance(&v15, (__int64)v24);
    v11 = *v10;
    if ( v4[4].Ptr != *v10 )
      ATL::AtlComPtrAssign((struct IUnknown **)&v4[4], v11);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>(
      (__int64)v24,
      (__int64)v11);
    v23[1] = (long *)&v15;
    v19 = (RTL_SRWLOCK *)&v16;
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v15, (__int64)v4[4].Ptr);
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v16, (__int64)v4[1].Ptr);
    v12 = (struct IUnknown **)BeginSearch(&v17, &v16, v20, &v15);
    if ( v4[3].Ptr != *v12 )
      ATL::AtlComPtrAssign((struct IUnknown **)&v4[3], *v12);
    if ( v17 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v17->Ptr + 2))(v17);
    ReleaseSRWLockExclusive(v4 + 2);
  }
  catch ( long *v23 )
  {
    LODWORD(v15) = *(_DWORD *)v23[0];
    goto LABEL_20;
  }
  catch ( std::bad_alloc )
  {
    LODWORD(v15) = -2147024882;
LABEL_20:
    v7 = v15;
    if ( (int)v15 < 0 )
    {
      v14 = v18;
      v13 = v18 + 9;
      v19 = v18 + 9;
      AcquireSRWLockExclusive(v18 + 9);
      LODWORD(v14[10].Ptr) = 0;
      goto LABEL_24;
    }
    v4 = v18;
  }
  v13 = v4 + 9;
  v19 = v4 + 9;
  AcquireSRWLockExclusive(v4 + 9);
  LODWORD(v4[10].Ptr) = 2;
LABEL_24:
  ReleaseSRWLockExclusive(v13);
  return v7;
}
