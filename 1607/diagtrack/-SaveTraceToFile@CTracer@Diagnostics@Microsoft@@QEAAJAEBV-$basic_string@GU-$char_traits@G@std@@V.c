/*
 * XREFs of ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800FAD20
 * Callers:
 *     ?SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x1800F4400 (-SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 *     ?SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x1800F5BE0 (-SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800144FC (-InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180014C84 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001D6EC (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002D8B0 (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180032244 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032244.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$ScopeExit@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@details@0@$$QEAV_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@Z @ 0x180052C4C (--$ScopeExit@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_56241.c)
 *     ??$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAY00$$CBGAEAV45@@std@@YA?AV?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEA_NAEAY00$$CBGAEAV20@@Z @ 0x1800FA540 (--$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEBV-$basic_string@GU-$char_t.c)
 *     _lambda_dc6a079022856083cbdc7b8dd940e29f_::operator() @ 0x1800FA854 (_lambda_dc6a079022856083cbdc7b8dd940e29f_--operator().c)
 *     ??R?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@QEBAXPEAVTraceMergeTextClientHandler@Diagnostics@Microsoft@@@Z @ 0x1800FA8C8 (--R-$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@QEBAXPEAVTraceMerg.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::CTracer::SaveTraceToFile(
        Microsoft::Diagnostics::CTracer *this,
        __int64 a2,
        char a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::CTracer *v9; // rdx
  _QWORD *bstr; // rbx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rbx
  _QWORD *v14; // r14
  _QWORD *v15; // rax
  int v16; // ebx
  unsigned __int64 v17; // rax
  __int64 v18; // r8
  unsigned __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // r9
  OLECHAR *v22; // rbx
  BSTR *v23; // rax
  __int64 v24; // r14
  _QWORD *v25; // rax
  int v26; // edi
  BSTR v27; // rcx
  __int64 v28; // rcx
  GUID *v29; // [rsp+20h] [rbp-C8h]
  int v30; // [rsp+30h] [rbp-B8h] BYREF
  char v31[4]; // [rsp+34h] [rbp-B4h] BYREF
  __int64 v32; // [rsp+38h] [rbp-B0h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-A8h] BYREF
  BSTR v34; // [rsp+48h] [rbp-A0h] BYREF
  _BYTE v35[24]; // [rsp+50h] [rbp-98h] BYREF
  char v36; // [rsp+68h] [rbp-80h]
  __int64 v37; // [rsp+70h] [rbp-78h]
  __int128 v38; // [rsp+78h] [rbp-70h] BYREF
  int *v39; // [rsp+88h] [rbp-60h]
  _QWORD v40[4]; // [rsp+98h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  char v42; // [rsp+100h] [rbp+18h] BYREF

  v42 = a3;
  v37 = -2LL;
  try
  {
    v30 = 0;
    *(_QWORD *)&v38 = &v42;
    *((_QWORD *)&v38 + 1) = this;
    v39 = &v30;
    wil::ScopeExit<_lambda_56241a382c153e86c23ca3e9e69bdef1_>((__int64)v35, &v38);
    v5 = Microsoft::Diagnostics::CTracer::InitializeWpr(this);
    v6 = v5;
    v30 = v5;
    if ( v5 >= 0 )
    {
      if ( *((_QWORD *)this + 10) )
      {
        v32 = 0LL;
        if ( *((_QWORD *)this + 3) < 8uLL )
          v9 = this;
        else
          v9 = *(Microsoft::Diagnostics::CTracer **)this;
        bstr = wil::make_bstr(&bstrString, (__int64)v9);
        v11 = v32;
        v32 = 0LL;
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        v29 = &GUID_629e2bbb_9629_45d8_8314_5d72324ae33f;
        v12 = WPRCCreateInstanceUnderInstanceName(*bstr, &GUID_cab2bdd5_5b3b_40ac_985f_2ea49e430fe4, 0LL, 1LL);
        v30 = v12;
        if ( bstrString )
        {
          SysFreeString(bstrString);
          v12 = v30;
        }
        if ( v12 >= 0 )
        {
          v13 = v32;
          v14 = wil::make_bstr(&v34, (__int64)&pwsz);
          v15 = wil::make_bstr(&bstrString, (__int64)L"TraceMerge_Default");
          v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 56LL))(v13, *v15, *v14);
          v30 = v16;
          if ( bstrString )
          {
            SysFreeString(bstrString);
            v16 = v30;
          }
          if ( v34 )
          {
            SysFreeString(v34);
            v16 = v30;
          }
          if ( v16 >= 0 )
          {
            v17 = std::char_traits<unsigned short>::length(L"\\");
            v19 = std::wstring::rfind((char *)a2, L"\\", v18, v17);
            v20 = (_QWORD *)std::wstring::substr((_QWORD *)a2, (__int64)v40, 0LL, v19 + 1);
            std::operator+<unsigned short>((__int64)&v38, v20, (char *)L".NGENPDB");
            std::wstring::_Tidy(v40, 1, 0LL);
            v22 = 0LL;
            bstrString = 0LL;
            if ( v42 )
            {
              v31[0] = 1;
              v23 = (BSTR *)std::make_unique<Microsoft::Diagnostics::TraceMergeTextClientHandler,std::wstring const &,bool,unsigned short const (&)[1],std::wstring &>(
                              &v34,
                              (_QWORD *)a2,
                              v31,
                              v21,
                              &v38);
              if ( &bstrString != v23 )
              {
                v22 = *v23;
                *v23 = 0LL;
                bstrString = v22;
              }
              if ( v34 )
                std::default_delete<Microsoft::Diagnostics::TraceMergeTextClientHandler>::operator()(
                  (__int64)&bstrString,
                  v34);
              (*(void (__fastcall **)(_QWORD, OLECHAR *))(**((_QWORD **)this + 9) + 136LL))(*((_QWORD *)this + 9), v22);
            }
            v24 = *((_QWORD *)this + 9);
            if ( *(_QWORD *)(a2 + 24) >= 8uLL )
              a2 = *(_QWORD *)a2;
            v25 = wil::make_bstr(&v34, a2);
            v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)v24 + 96LL))(
                    v24,
                    *v25,
                    *((_QWORD *)this + 10),
                    v32,
                    v29,
                    &v32);
            v30 = v26;
            v27 = v34;
            if ( v34 )
            {
              SysFreeString(v34);
              v26 = v30;
            }
            if ( v26 >= 0 )
            {
              if ( v22 )
                std::default_delete<Microsoft::Diagnostics::TraceMergeTextClientHandler>::operator()((__int64)v27, v22);
              std::wstring::_Tidy(&v38, 1, 0LL);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v32);
              if ( v36 )
              {
                v36 = 0;
                lambda_dc6a079022856083cbdc7b8dd940e29f_::operator()((__int64)v35);
              }
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x143,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                (const char *)(unsigned int)v26);
              if ( v22 )
                std::default_delete<Microsoft::Diagnostics::TraceMergeTextClientHandler>::operator()(v28, v22);
              std::wstring::_Tidy(&v38, 1, 0LL);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v32);
              if ( v36 )
              {
                v36 = 0;
                lambda_dc6a079022856083cbdc7b8dd940e29f_::operator()((__int64)v35);
              }
              result = (unsigned int)v26;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x138,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v16);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v32);
            if ( v36 )
            {
              v36 = 0;
              lambda_dc6a079022856083cbdc7b8dd940e29f_::operator()((__int64)v35);
            }
            result = (unsigned int)v16;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x135,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v12);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v32);
          if ( v36 )
          {
            v36 = 0;
            lambda_dc6a079022856083cbdc7b8dd940e29f_::operator()((__int64)v35);
          }
          result = (unsigned int)v12;
        }
      }
      else
      {
        v30 = -2147024890;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)0x80070006LL);
        if ( v36 )
        {
          v36 = 0;
          lambda_dc6a079022856083cbdc7b8dd940e29f_::operator()((__int64)v35);
        }
        result = 2147942406LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x126,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v5);
      if ( v36 )
      {
        v36 = 0;
        lambda_dc6a079022856083cbdc7b8dd940e29f_::operator()((__int64)v35);
      }
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x147,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v7);
  }
  return result;
}
