/*
 * XREFs of ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18015228C
 * Callers:
 *     ?SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x180149880 (-SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 *     ?SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x18014BDD0 (-SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 * Callees:
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1800025D8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000EB44 (-InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     wil::ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___ @ 0x18007CE8C (wil--ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$_Traits_rfind@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K101@Z @ 0x18015147C (--$_Traits_rfind@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K101@Z.c)
 *     ??$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAY00$$CBGAEAV45@@std@@YA?AV?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEA_NAEAY00$$CBGAEAV20@@Z @ 0x18015151C (--$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEBV-$basic_string@GU-$char_t.c)
 *     ??4?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180151784 (--4-$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U-$default_delete@VTraceMerg.c)
 *     _lambda_5ec2adf4a2a51887045ed42f789bc987_::operator() @ 0x18015195C (_lambda_5ec2adf4a2a51887045ed42f789bc987_--operator().c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::CTracer::SaveTraceToFile(
        Microsoft::Diagnostics::CTracer *this,
        unsigned __int16 *a2,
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
  __int64 v17; // r8
  __int64 v18; // r9
  const unsigned __int16 *v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // r9
  BSTR v23; // rbx
  void **v24; // rax
  BSTR v25; // rbx
  __int64 v26; // r14
  _QWORD *v27; // rax
  int v28; // edi
  int v29; // [rsp+30h] [rbp-B8h] BYREF
  char v30[4]; // [rsp+34h] [rbp-B4h] BYREF
  __int64 v31; // [rsp+38h] [rbp-B0h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-A8h] BYREF
  BSTR v33; // [rsp+48h] [rbp-A0h] BYREF
  _BYTE v34[24]; // [rsp+50h] [rbp-98h] BYREF
  char v35; // [rsp+68h] [rbp-80h]
  __int64 v36; // [rsp+70h] [rbp-78h]
  __int128 v37; // [rsp+78h] [rbp-70h] BYREF
  int *v38; // [rsp+88h] [rbp-60h]
  _QWORD v39[4]; // [rsp+98h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  char v41; // [rsp+100h] [rbp+18h] BYREF

  v41 = a3;
  v36 = -2LL;
  try
  {
    v29 = 0;
    *(_QWORD *)&v37 = &v41;
    *((_QWORD *)&v37 + 1) = this;
    v38 = &v29;
    wil::ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___((__int64)v34, &v37);
    v5 = Microsoft::Diagnostics::CTracer::InitializeWpr(this);
    v6 = v5;
    v29 = v5;
    if ( v5 >= 0 )
    {
      if ( *((_QWORD *)this + 10) )
      {
        v31 = 0LL;
        if ( *((_QWORD *)this + 3) < 8uLL )
          v9 = this;
        else
          v9 = *(Microsoft::Diagnostics::CTracer **)this;
        bstr = wil::make_bstr(&bstrString, (__int64)v9);
        v11 = v31;
        v31 = 0LL;
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        v12 = WPRCCreateInstanceUnderInstanceName(*bstr, &GUID_cab2bdd5_5b3b_40ac_985f_2ea49e430fe4, 0LL, 1LL);
        v29 = v12;
        if ( bstrString )
        {
          SysFreeString(bstrString);
          v12 = v29;
        }
        if ( v12 >= 0 )
        {
          v13 = v31;
          v14 = wil::make_bstr(&v33, (__int64)&pwsz);
          v15 = wil::make_bstr(&bstrString, (__int64)L"TraceMerge_Default");
          v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 56LL))(v13, *v15, *v14);
          v29 = v16;
          if ( bstrString )
          {
            SysFreeString(bstrString);
            v16 = v29;
          }
          if ( v33 )
          {
            SysFreeString(v33);
            v16 = v29;
          }
          if ( v16 >= 0 )
          {
            if ( *((_QWORD *)a2 + 3) < 8uLL )
              v19 = a2;
            else
              v19 = *(const unsigned __int16 **)a2;
            v20 = std::_Traits_rfind<std::char_traits<unsigned short>,unsigned __int64>(
                    v19,
                    *((_QWORD *)a2 + 2),
                    v17,
                    v18,
                    1uLL);
            v21 = std::wstring::substr(a2, v39, 0LL, v20 + 1);
            std::operator+<unsigned short>(&v37, v21, L".NGENPDB");
            std::wstring::_Tidy_deallocate_only((__int64)v39);
            v23 = 0LL;
            bstrString = 0LL;
            if ( v41 )
            {
              v30[0] = 1;
              v24 = (void **)std::make_unique<Microsoft::Diagnostics::TraceMergeTextClientHandler,std::wstring const &,bool,unsigned short const (&)[1],std::wstring &>(
                               (const void ***)&v33,
                               (const void **)a2,
                               v30,
                               v22,
                               (const void **)&v37);
              std::unique_ptr<Microsoft::Diagnostics::TraceMergeTextClientHandler>::operator=((void **)&bstrString, v24);
              v25 = v33;
              if ( v33 )
              {
                std::wstring::_Tidy_deallocate_only((__int64)(v33 + 40));
                std::wstring::_Tidy_deallocate_only((__int64)(v25 + 24));
                std::wstring::_Tidy_deallocate_only((__int64)(v25 + 4));
                operator delete(v25);
              }
              v23 = bstrString;
              (*(void (__fastcall **)(_QWORD, BSTR))(**((_QWORD **)this + 9) + 136LL))(
                *((_QWORD *)this + 9),
                bstrString);
            }
            v26 = *((_QWORD *)this + 9);
            if ( *((_QWORD *)a2 + 3) >= 8uLL )
              a2 = *(unsigned __int16 **)a2;
            v27 = wil::make_bstr(&v33, (__int64)a2);
            v28 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v26 + 96LL))(
                    v26,
                    *v27,
                    *((_QWORD *)this + 10),
                    v31);
            v29 = v28;
            if ( v33 )
            {
              SysFreeString(v33);
              v28 = v29;
            }
            if ( v28 >= 0 )
            {
              if ( v23 )
              {
                std::wstring::_Tidy_deallocate_only((__int64)(v23 + 40));
                std::wstring::_Tidy_deallocate_only((__int64)(v23 + 24));
                std::wstring::_Tidy_deallocate_only((__int64)(v23 + 4));
                operator delete(v23);
              }
              std::wstring::_Tidy_deallocate_only((__int64)&v37);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v31);
              if ( v35 )
              {
                v35 = 0;
                lambda_5ec2adf4a2a51887045ed42f789bc987_::operator()((__int64)v34);
              }
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x16F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                (const char *)(unsigned int)v28);
              if ( v23 )
              {
                std::wstring::_Tidy_deallocate_only((__int64)(v23 + 40));
                std::wstring::_Tidy_deallocate_only((__int64)(v23 + 24));
                std::wstring::_Tidy_deallocate_only((__int64)(v23 + 4));
                operator delete(v23);
              }
              std::wstring::_Tidy_deallocate_only((__int64)&v37);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v31);
              if ( v35 )
              {
                v35 = 0;
                lambda_5ec2adf4a2a51887045ed42f789bc987_::operator()((__int64)v34);
              }
              result = (unsigned int)v28;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x164,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v16);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v31);
            if ( v35 )
            {
              v35 = 0;
              lambda_5ec2adf4a2a51887045ed42f789bc987_::operator()((__int64)v34);
            }
            result = (unsigned int)v16;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x161,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v12);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v31);
          if ( v35 )
          {
            v35 = 0;
            lambda_5ec2adf4a2a51887045ed42f789bc987_::operator()((__int64)v34);
          }
          result = (unsigned int)v12;
        }
      }
      else
      {
        v29 = -2147024890;
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x157,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)0x80070006LL);
        if ( v35 )
        {
          v35 = 0;
          lambda_5ec2adf4a2a51887045ed42f789bc987_::operator()((__int64)v34);
        }
        result = 2147942406LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x152,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v5);
      if ( v35 )
      {
        v35 = 0;
        lambda_5ec2adf4a2a51887045ed42f789bc987_::operator()((__int64)v34);
      }
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x173,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v7);
  }
  return result;
}
