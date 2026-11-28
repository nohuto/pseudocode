/*
 * XREFs of ?BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z @ 0x18029CA80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180267738 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1802743D4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?GetSearchCriteria@CDataDeployment@@KA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18029CF8C (-GetSearchCriteria@CDataDeployment@@KA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ?SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z @ 0x18029D1E8 (-SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z.c)
 *     ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x1802A5464 (-StartSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDataDeployment::BeginSearch(CDataDeployment *this, int (*a2)(void *), void *const a3)
{
  CDataDeployment *v3; // rsi
  RTL_SRWLOCK *v4; // rbx
  int started; // r14d
  _QWORD *SearchCriteria; // rax
  _QWORD v11[4]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v12[4]; // [rsp+60h] [rbp-38h] BYREF

  v3 = this;
  CDataDeployment::SetCallback(this, a2, a3);
  v4 = (RTL_SRWLOCK *)((char *)v3 + 48);
  AcquireSRWLockExclusive((PSRWLOCK)v3 + 6);
  started = 0;
  if ( !*((_DWORD *)v3 + 10) )
  {
    *((_DWORD *)v3 + 10) = 1;
    v12[3] = 7LL;
    v12[2] = 0LL;
    LOWORD(v12[0]) = 0;
    try
    {
      SearchCriteria = (_QWORD *)CDataDeployment::GetSearchCriteria(v11);
      std::wstring::assign(v12, SearchCriteria);
      std::wstring::_Tidy(v11, 1, 0LL);
    }
    catch ( std::bad_alloc )
    {
      v4 = (RTL_SRWLOCK *)((char *)v3 + 48);
      started = -2147024882;
      v3 = this;
      goto LABEL_4;
    }
    v11[0] = &std::_Func_impl<std::_Callable_obj<_lambda_7957f97338f123c5496d9dc585332207_,0>,std::allocator<std::_Func_class<void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    v11[1] = v3;
    v11[3] = v11;
    started = CUpdateSearcher::StartSearch(*((_QWORD *)v3 + 8), v12, v11);
    std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>((__int64)v11);
LABEL_4:
    std::wstring::_Tidy(v12, 1, 0LL);
    if ( started < 0 )
      *((_DWORD *)v3 + 10) = 3;
  }
  ReleaseSRWLockExclusive(v4);
  return (unsigned int)started;
}
