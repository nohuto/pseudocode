/*
 * XREFs of ??$InitializeFromString@D@CXMLFacade@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18010EA78
 * Callers:
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800CE1D4 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?c_str@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAPEBDXZ @ 0x180050514 (-c_str@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAPEBDXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::InitializeFromString<char>(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // esi
  const char *v6; // r9
  __int64 result; // rax
  unsigned __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r10
  int v13; // eax
  unsigned int v14; // esi
  int v15; // eax
  unsigned int v16; // esi
  HRESULT XmlReader; // eax
  unsigned __int32 v18; // esi
  int v19; // eax
  unsigned int v20; // esi
  int v21; // eax
  unsigned int v22; // esi
  int v23; // eax
  unsigned int v24; // esi
  __int64 v25; // rsi
  LPSTREAM v26; // rcx
  void *v27; // rsi
  void *v28; // rcx
  void *ppvObject[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v31; // [rsp+60h] [rbp+18h] BYREF
  LPSTREAM v32; // [rsp+68h] [rbp+20h] BYREF

  ppvObject[1] = (void *)-2LL;
  try
  {
    v32 = 0LL;
    v4 = CreateStreamOnHGlobal(0LL, 1, &v32);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v8 = a2[2];
      if ( v8 <= 0xFFFFFFFF )
      {
        if ( (int)v8 + 1 < (unsigned int)v8 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)0x80070216LL);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v32);
          result = 2147942934LL;
        }
        else
        {
          v31 = 0;
          v9 = std::string::c_str(a2);
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, int *))(v10 + 32))(v12, v9, v11, &v31);
          v14 = v13;
          if ( v13 >= 0 )
          {
            v15 = ((__int64 (__fastcall *)(LPSTREAM, _QWORD, _QWORD, _QWORD))v32->Seek)(v32, 0LL, 0LL, 0LL);
            v16 = v15;
            if ( v15 >= 0 )
            {
              ppvObject[0] = 0LL;
              XmlReader = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, ppvObject, 0LL);
              v18 = XmlReader;
              if ( XmlReader >= 0 )
              {
                v19 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject[0] + 40LL))(ppvObject[0], 2LL);
                v20 = v19;
                if ( v19 >= 0 )
                {
                  v21 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject[0] + 40LL))(
                          ppvObject[0],
                          1LL,
                          2LL);
                  v22 = v21;
                  if ( v21 >= 0 )
                  {
                    v23 = (*(__int64 (__fastcall **)(void *, LPSTREAM))(*(_QWORD *)ppvObject[0] + 24LL))(
                            ppvObject[0],
                            v32);
                    v24 = v23;
                    if ( v23 >= 0 )
                    {
                      std::wstring::assign((_QWORD *)(a1 + 24), L"<string>");
                      v25 = *(_QWORD *)(a1 + 8);
                      v26 = v32;
                      *(_QWORD *)(a1 + 8) = v32;
                      if ( v26 )
                        ((void (__fastcall *)(LPSTREAM))v26->AddRef)(v26);
                      if ( v25 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
                      v27 = *(void **)a1;
                      v28 = ppvObject[0];
                      *(void **)a1 = ppvObject[0];
                      if ( v28 )
                        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 8LL))(v28);
                      if ( v27 )
                        (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppvObject);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v32);
                      result = 0LL;
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x8C,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                        (const char *)(unsigned int)v23);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppvObject);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v32);
                      result = v24;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x8B,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                      (const char *)(unsigned int)v21);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppvObject);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v32);
                    result = v22;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x8A,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                    (const char *)(unsigned int)v19);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppvObject);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v32);
                  result = v20;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x89,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                  (const char *)(unsigned int)XmlReader);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppvObject);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v32);
                result = v18;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x85,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                (const char *)(unsigned int)v15);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v32);
              result = v16;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x80,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
              (const char *)(unsigned int)v13);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v32);
            result = v14;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)0x80070216LL);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v32);
        result = 2147942934LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)v4);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v32);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x94,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v6);
  }
  return result;
}
