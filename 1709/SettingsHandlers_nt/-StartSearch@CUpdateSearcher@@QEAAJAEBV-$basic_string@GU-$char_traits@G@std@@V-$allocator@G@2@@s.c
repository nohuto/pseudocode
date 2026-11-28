/*
 * XREFs of ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x18022BD94
 * Callers:
 *     ?BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z @ 0x1801FC900 (-BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18003B348 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800A5DF8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x1800C8B34 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ?CreateUpdateSearcher@WUUtil@@YA?AV?$CComPtr@UIUpdateSearcher@@@ATL@@V?$CComPtr@UIUpdateSession@@@3@_N@Z @ 0x18022B25C (-CreateUpdateSearcher@WUUtil@@YA-AV-$CComPtr@UIUpdateSearcher@@@ATL@@V-$CComPtr@UIUpdateSession@.c)
 *     ?BeginSearch@@YA?AV?$CComPtr@UISearchJob@@@ATL@@V?$CComPtr@UIUpdateSearcher@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CComPtr@VCSearchCompletedCallback@@@2@@Z @ 0x18022B83C (-BeginSearch@@YA-AV-$CComPtr@UISearchJob@@@ATL@@V-$CComPtr@UIUpdateSearcher@@@2@AEBV-$basic_stri.c)
 *     ?CreateInstance@CSearchCompletedCallback@@SA?AV?$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV?$function@$$A6AJPEAUISearchJob@@@Z@std@@@Z @ 0x18022B9C0 (-CreateInstance@CSearchCompletedCallback@@SA-AV-$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV-$.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CUpdateSearcher::StartSearch(RTL_SRWLOCK *a1, const OLECHAR *a2, __int64 a3)
{
  RTL_SRWLOCK *v4; // r14
  RTL_SRWLOCK *v5; // rbx
  unsigned int v7; // r12d
  struct IUnknown *v8; // rdx
  struct IUnknown **updated; // rax
  __int64 (__fastcall ***v10)(_QWORD, RTL_SRWLOCK *); // rcx
  __int64 (__fastcall *v11)(_QWORD, RTL_SRWLOCK *); // rax
  __int64 v12; // rax
  struct IUnknown **v13; // rax
  struct IUnknown *v14; // rdx
  __int64 v15; // rdx
  struct IUnknown **v16; // rax
  RTL_SRWLOCK *v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+30h] [rbp-98h] BYREF
  RTL_SRWLOCK *v21; // [rsp+38h] [rbp-90h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-88h]
  const OLECHAR *v23; // [rsp+48h] [rbp-80h]
  RTL_SRWLOCK *v24; // [rsp+50h] [rbp-78h]
  __int64 v25; // [rsp+58h] [rbp-70h]
  RTL_SRWLOCK *v26; // [rsp+60h] [rbp-68h]
  long *v27; // [rsp+68h] [rbp-60h] BYREF
  _QWORD v28[4]; // [rsp+70h] [rbp-58h] BYREF

  v25 = -2LL;
  v23 = a2;
  v4 = a1;
  v21 = a1;
  v5 = a1 + 9;
  SRWLock = a1 + 9;
  v24 = a1 + 9;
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
    v26 = v4 + 2;
    AcquireSRWLockExclusive(v4 + 2);
    if ( !v4[1].Ptr )
    {
      ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v18, (__int64)v4->Ptr);
      updated = (struct IUnknown **)WUUtil::CreateUpdateSearcher(&v19, &v18, 1u);
      v8 = *updated;
      if ( v4[1].Ptr != *updated )
        ATL::AtlComPtrAssign((struct IUnknown **)&v4[1], v8);
      if ( v19 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    if ( &v4[5] != (RTL_SRWLOCK *)a3 )
    {
      std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)&v4[5],
        (__int64)v8);
      v10 = *(__int64 (__fastcall ****)(_QWORD, RTL_SRWLOCK *))(a3 + 24);
      if ( v10 )
      {
        v11 = **v10;
        if ( v10 == (__int64 (__fastcall ***)(_QWORD, RTL_SRWLOCK *))a3 )
          v12 = v11(v10, v4 + 5);
        else
          v12 = v11(v10, 0LL);
        v4[8].Ptr = (PVOID)v12;
      }
      else
      {
        v4[8].Ptr = 0LL;
      }
    }
    v28[0] = off_18024BE48;
    v28[1] = v4;
    v28[3] = v28;
    v13 = (struct IUnknown **)CSearchCompletedCallback::CreateInstance(&v19, (__int64)v28);
    v14 = *v13;
    if ( v4[4].Ptr != *v13 )
      ATL::AtlComPtrAssign((struct IUnknown **)&v4[4], v14);
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)v28,
      (__int64)v14);
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)v28,
      v15);
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v18, (__int64)v4[4].Ptr);
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v19, (__int64)v4[1].Ptr);
    v16 = (struct IUnknown **)BeginSearch(&v20, &v19, v23, &v18);
    if ( v4[3].Ptr != *v16 )
      ATL::AtlComPtrAssign((struct IUnknown **)&v4[3], *v16);
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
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
    if ( (int)v18 < 0 )
    {
      AcquireSRWLockExclusive(SRWLock);
      LODWORD(v21[10].Ptr) = 0;
      v17 = SRWLock;
      goto LABEL_29;
    }
    v4 = v21;
    v5 = v24;
  }
  AcquireSRWLockExclusive(v5);
  LODWORD(v4[10].Ptr) = 2;
  v17 = v5;
LABEL_29:
  ReleaseSRWLockExclusive(v17);
  return v7;
}
