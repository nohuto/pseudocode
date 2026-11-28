/*
 * XREFs of ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x180247B44
 * Callers:
 *     ?BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z @ 0x18023F8A0 (-BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800BA1E8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18010B308 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x180246BC4 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ?CreateUpdateSearcher@WUUtil@@YA?AV?$CComPtr@UIUpdateSearcher@@@ATL@@V?$CComPtr@UIUpdateSession@@@3@_N@Z @ 0x180246CFC (-CreateUpdateSearcher@WUUtil@@YA-AV-$CComPtr@UIUpdateSearcher@@@ATL@@V-$CComPtr@UIUpdateSession@.c)
 *     ?BeginSearch@@YA?AV?$CComPtr@UISearchJob@@@ATL@@V?$CComPtr@UIUpdateSearcher@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CComPtr@VCSearchCompletedCallback@@@2@@Z @ 0x180247558 (-BeginSearch@@YA-AV-$CComPtr@UISearchJob@@@ATL@@V-$CComPtr@UIUpdateSearcher@@@2@AEBV-$basic_stri.c)
 *     ?CreateInstance@CSearchCompletedCallback@@SA?AV?$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV?$function@$$A6AJPEAUISearchJob@@@Z@std@@@Z @ 0x1802476DC (-CreateInstance@CSearchCompletedCallback@@SA-AV-$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV-$.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CUpdateSearcher::StartSearch(RTL_SRWLOCK *a1, const OLECHAR *a2, __int64 a3)
{
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *v5; // rbx
  unsigned int v7; // r12d
  struct IUnknown *v8; // rdx
  __int64 *v9; // r13
  struct IUnknown **updated; // rax
  __int64 (__fastcall ***v11)(_QWORD, RTL_SRWLOCK *); // rcx
  RTL_SRWLOCK *v12; // rdx
  struct IUnknown **v13; // rax
  struct IUnknown *v14; // rdx
  __int64 v15; // rdx
  struct IUnknown **v16; // rax
  RTL_SRWLOCK *v17; // rbx
  __int64 v18; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD *v19; // [rsp+28h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v20; // [rsp+30h] [rbp-98h] BYREF
  RTL_SRWLOCK *v21; // [rsp+38h] [rbp-90h]
  RTL_SRWLOCK *v22; // [rsp+40h] [rbp-88h]
  const OLECHAR *v23; // [rsp+48h] [rbp-80h]
  __int64 v24; // [rsp+50h] [rbp-78h]
  RTL_SRWLOCK *v25; // [rsp+58h] [rbp-70h]
  __int64 *v26; // [rsp+60h] [rbp-68h]
  long *v27; // [rsp+68h] [rbp-60h] BYREF
  _QWORD v28[4]; // [rsp+70h] [rbp-58h] BYREF

  v24 = -2LL;
  v23 = a2;
  v4 = a1;
  v21 = a1;
  v5 = a1 + 9;
  v20 = a1 + 9;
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
    v25 = v4 + 2;
    AcquireSRWLockExclusive(v4 + 2);
    v9 = (__int64 *)&v4[1];
    if ( !v4[1].Ptr )
    {
      v20 = (RTL_SRWLOCK *)&v18;
      ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v18, (__int64)v4->Ptr);
      updated = (struct IUnknown **)WUUtil::CreateUpdateSearcher(&v19, &v18, 1);
      v8 = *updated;
      if ( (struct IUnknown *)*v9 != *updated )
        ATL::AtlComPtrAssign((struct IUnknown **)&v4[1], v8);
      if ( v19 )
        (*(void (__fastcall **)(_QWORD *))(*v19 + 16LL))(v19);
    }
    if ( &v4[5] != (RTL_SRWLOCK *)a3 )
    {
      std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)&v4[5],
        (__int64)v8);
      v11 = *(__int64 (__fastcall ****)(_QWORD, RTL_SRWLOCK *))(a3 + 24);
      if ( v11 )
      {
        if ( v11 == (__int64 (__fastcall ***)(_QWORD, RTL_SRWLOCK *))a3 )
          v12 = v4 + 5;
        else
          v12 = 0LL;
        v4[8].Ptr = (PVOID)(**v11)(v11, v12);
      }
      else
      {
        v4[8].Ptr = 0LL;
      }
    }
    v19 = v28;
    v20 = (RTL_SRWLOCK *)v28;
    v28[0] = off_180298760;
    v28[1] = v4;
    v28[3] = v28;
    v13 = (struct IUnknown **)CSearchCompletedCallback::CreateInstance(&v18, (__int64)v28);
    v14 = *v13;
    if ( v4[4].Ptr != *v13 )
      ATL::AtlComPtrAssign((struct IUnknown **)&v4[4], v14);
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)v28,
      (__int64)v14);
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)v28,
      v15);
    v26 = &v18;
    v22 = (RTL_SRWLOCK *)&v19;
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v18, (__int64)v4[4].Ptr);
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v19, *v9);
    v16 = (struct IUnknown **)BeginSearch(&v20, &v19, v23, &v18);
    if ( v4[3].Ptr != *v16 )
      ATL::AtlComPtrAssign((struct IUnknown **)&v4[3], *v16);
    if ( v20 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v20->Ptr + 2))(v20);
    ReleaseSRWLockExclusive(v4 + 2);
  }
  catch ( long *v27 )
  {
    LODWORD(v18) = *(_DWORD *)v27;
    goto LABEL_25;
  }
  catch ( std::bad_alloc )
  {
    LODWORD(v18) = -2147024882;
LABEL_25:
    v7 = v18;
    v4 = v21;
    if ( (int)v18 < 0 )
    {
      v17 = v21 + 9;
      v22 = v21 + 9;
      AcquireSRWLockExclusive(v21 + 9);
      LODWORD(v4[10].Ptr) = 0;
      goto LABEL_28;
    }
  }
  v17 = v4 + 9;
  v22 = v4 + 9;
  AcquireSRWLockExclusive(v4 + 9);
  LODWORD(v4[10].Ptr) = 2;
LABEL_28:
  ReleaseSRWLockExclusive(v17);
  return v7;
}
