/*
 * XREFs of ?BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z @ 0x18023F8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18005CB70 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18010B308 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     ?GetSearchCriteria@CDataDeployment@@KA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18023FDD0 (-GetSearchCriteria@CDataDeployment@@KA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ?SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z @ 0x180240014 (-SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z.c)
 *     ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x180247B44 (-StartSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDataDeployment::BeginSearch(CDataDeployment *this, int (*a2)(void *), void *const a3)
{
  CDataDeployment *v3; // rsi
  RTL_SRWLOCK *v4; // rbx
  int started; // r14d
  void **SearchCriteria; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  void *v13[4]; // [rsp+40h] [rbp-58h] BYREF
  void *v14[4]; // [rsp+60h] [rbp-38h] BYREF

  v3 = this;
  CDataDeployment::SetCallback(this, a2, a3);
  v4 = (RTL_SRWLOCK *)((char *)v3 + 48);
  AcquireSRWLockExclusive((PSRWLOCK)v3 + 6);
  started = 0;
  if ( !*((_DWORD *)v3 + 10) )
  {
    *((_DWORD *)v3 + 10) = 1;
    v14[3] = (void *)7;
    v14[2] = 0LL;
    LOWORD(v14[0]) = 0;
    try
    {
      SearchCriteria = (void **)CDataDeployment::GetSearchCriteria(v13);
      std::wstring::assign(v14, SearchCriteria);
      std::wstring::_Tidy(v13, 1, 0LL);
    }
    catch ( std::bad_alloc )
    {
      v4 = (RTL_SRWLOCK *)((char *)v3 + 48);
      started = -2147024882;
      v3 = this;
      goto LABEL_4;
    }
    v13[0] = off_1802986F0;
    v13[1] = v3;
    v13[3] = v13;
    started = CUpdateSearcher::StartSearch(*((_QWORD *)v3 + 8), v14, v13);
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)v13,
      v7);
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)v13,
      v8);
LABEL_4:
    std::wstring::_Tidy(v14, 1, 0LL);
    if ( started < 0 )
      *((_DWORD *)v3 + 10) = 3;
  }
  ReleaseSRWLockExclusive(v4);
  return (unsigned int)started;
}
