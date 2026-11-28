/*
 * XREFs of ??$InitializeFromString@D@XMLFacade@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180175D2C
 * Callers:
 *     ?LoadScenarioFromString@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800E2284 (-LoadScenarioFromString@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@DU.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAPEBDXZ @ 0x180008014 (-c_str@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAPEBDXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::InitializeFromString<char>(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // edi
  const char *v6; // r9
  __int64 result; // rax
  unsigned __int64 v8; // rax
  int v9; // eax
  _QWORD *v10; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r10
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  unsigned int v17; // edi
  HRESULT XmlReader; // eax
  unsigned __int32 v19; // edi
  int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  int v24; // eax
  unsigned int v25; // edi
  __int64 v26; // rdi
  LPSTREAM v27; // rcx
  void *v28; // rdi
  void *v29; // rcx
  void *ppvObject[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v32; // [rsp+60h] [rbp+18h] BYREF
  LPSTREAM v33; // [rsp+68h] [rbp+20h] BYREF

  ppvObject[1] = (void *)-2LL;
  try
  {
    v33 = 0LL;
    v4 = CreateStreamOnHGlobal(0LL, 1, &v33);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v8 = a2[2];
      if ( v8 <= 0xFFFFFFFF )
      {
        if ( (int)v8 + 1 < (unsigned int)v8 )
          v9 = -2147024362;
        else
          v9 = 0;
        if ( v9 >= 0 )
        {
          v32 = 0;
          v10 = std::string::c_str(a2);
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, int *))(v11 + 32))(v13, v10, v12, &v32);
          v15 = v14;
          if ( v14 >= 0 )
          {
            v16 = ((__int64 (__fastcall *)(LPSTREAM, _QWORD, _QWORD, _QWORD))v33->Seek)(v33, 0LL, 0LL, 0LL);
            v17 = v16;
            if ( v16 >= 0 )
            {
              ppvObject[0] = 0LL;
              XmlReader = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, ppvObject, 0LL);
              v19 = XmlReader;
              if ( XmlReader >= 0 )
              {
                v20 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject[0] + 40LL))(ppvObject[0], 2LL);
                v21 = v20;
                if ( v20 >= 0 )
                {
                  v22 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject[0] + 40LL))(
                          ppvObject[0],
                          1LL,
                          2LL);
                  v23 = v22;
                  if ( v22 >= 0 )
                  {
                    v24 = (*(__int64 (__fastcall **)(void *, LPSTREAM))(*(_QWORD *)ppvObject[0] + 24LL))(
                            ppvObject[0],
                            v33);
                    v25 = v24;
                    if ( v24 >= 0 )
                    {
                      std::wstring::assign((char *)(a1 + 24), L"<string>", 8uLL);
                      v26 = *(_QWORD *)(a1 + 8);
                      v27 = v33;
                      *(_QWORD *)(a1 + 8) = v33;
                      if ( v27 )
                        ((void (__fastcall *)(LPSTREAM))v27->AddRef)(v27);
                      if ( v26 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
                      v28 = *(void **)a1;
                      v29 = ppvObject[0];
                      *(void **)a1 = ppvObject[0];
                      if ( v29 )
                        (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 8LL))(v29);
                      if ( v28 )
                        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppvObject);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v33);
                      result = 0LL;
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        (void *)0x76,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                        (const char *)(unsigned int)v24);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppvObject);
                      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v33);
                      result = v25;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      (void *)0x75,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                      (const char *)(unsigned int)v22);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppvObject);
                    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v33);
                    result = v23;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x74,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                    (const char *)(unsigned int)v20);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppvObject);
                  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v33);
                  result = v21;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x73,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                  (const char *)(unsigned int)XmlReader);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)ppvObject);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v33);
                result = v19;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x6F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                (const char *)(unsigned int)v16);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v33);
              result = v17;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x6A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
              (const char *)(unsigned int)v14);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v33);
            result = v15;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x66,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)0x80070216LL);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v33);
          result = 2147942934LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x65,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)0x80070216LL);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v33);
        result = 2147942934LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x61,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)v4);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v33);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v6);
  }
  return result;
}
