/*
 * XREFs of ?MergeShutdownTrace@CTracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180152038
 * Callers:
 *     ?MergeShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180148DC8 (-MergeShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1800025D8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000EB44 (-InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CTracer::MergeShutdownTrace(Microsoft::Diagnostics::CTracer *this)
{
  int v2; // eax
  int v3; // ebx
  __int64 v5; // rbx
  __int64 v6; // rcx
  Microsoft::Diagnostics::CTracer *v7; // rdx
  _QWORD *bstr; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rbx
  _QWORD *v14; // rdx
  _QWORD *v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v17; // [rsp+68h] [rbp+28h] BYREF
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp+38h] BYREF

  v2 = Microsoft::Diagnostics::CTracer::InitializeWpr(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v3;
  }
  v5 = *((_QWORD *)this + 9);
  v6 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( (*(int (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v5 + 120LL))(v5, (char *)this + 80, 0LL) >= 0 )
  {
    v17 = 0LL;
    if ( *((_QWORD *)this + 3) < 8uLL )
      v7 = this;
    else
      v7 = *(Microsoft::Diagnostics::CTracer **)this;
    bstr = wil::make_bstr(&bstrString, (__int64)v7);
    v9 = v17;
    v17 = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v3 = WPRCCreateInstanceUnderInstanceName(*bstr, &GUID_cab2bdd5_5b3b_40ac_985f_2ea49e430fe4, 0LL, 1LL);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v3 < 0 )
    {
      v10 = (unsigned int)v3;
      v11 = 190LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v11,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)v10);
LABEL_28:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v17);
      return (unsigned int)v3;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const WCHAR *))(*(_QWORD *)v17 + 56LL))(
            v17,
            L"TraceMerge_Default",
            &pwsz);
    v3 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 192LL;
      goto LABEL_18;
    }
    v18 = 0LL;
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 9))(
           *((_QWORD *)this + 9),
           &GUID_0b626b7d_c028_411a_84b2_1fe7ee6ef9a0,
           &v18) < 0 )
    {
      v3 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)0x80004005LL);
LABEL_27:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v18);
      goto LABEL_28;
    }
    v13 = v18;
    v14 = (_QWORD *)((char *)this + 32);
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v14 = (_QWORD *)*v14;
    v15 = wil::make_bstr(&bstrString, (__int64)v14);
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, GUID *, __int64 *, __int64))(*(_QWORD *)v13 + 88LL))(
           v13,
           *v15,
           *((_QWORD *)this + 10),
           v17,
           &GUID_629e2bbb_9629_45d8_8314_5d72324ae33f,
           &v17,
           -2LL);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_27;
    }
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v18);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v17);
  }
  return 0LL;
}
