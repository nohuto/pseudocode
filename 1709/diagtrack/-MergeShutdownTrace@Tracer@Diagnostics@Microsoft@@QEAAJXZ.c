/*
 * XREFs of ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F8B0
 * Callers:
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180111C64 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010F688 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180111214 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Tracer::MergeShutdownTrace(
        Microsoft::Diagnostics::Tracer *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // eax
  int v6; // ebx
  __int64 v8; // rbx
  __int64 v9; // rcx
  Microsoft::Diagnostics::Tracer *v10; // rdx
  _QWORD *bstr; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rbx
  _QWORD *v15; // rax
  __int64 v16; // rbx
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v20; // [rsp+68h] [rbp+28h] BYREF
  __int64 v21; // [rsp+70h] [rbp+30h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp+38h] BYREF

  v5 = Microsoft::Diagnostics::Tracer::InitializeWpr(this, a2, a3, a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xC6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v6;
  }
  v8 = *((_QWORD *)this + 9);
  v9 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( (*(int (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v8 + 120LL))(v8, (char *)this + 80, 0LL) >= 0 )
  {
    v20 = 0LL;
    v10 = this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v10 = *(Microsoft::Diagnostics::Tracer **)this;
    bstr = (_QWORD *)wil::make_bstr(&bstrString, v10);
    v12 = v20;
    v20 = 0LL;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    v6 = WPRCCreateInstanceUnderInstanceName(
           *bstr,
           &GUID_cab2bdd5_5b3b_40ac_985f_2ea49e430fe4,
           0LL,
           1LL,
           &GUID_629e2bbb_9629_45d8_8314_5d72324ae33f,
           &v20);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v6 < 0 )
    {
      v13 = 209LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v13,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v6);
LABEL_29:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v20);
      return (unsigned int)v6;
    }
    v14 = v20;
    v15 = (_QWORD *)wil::make_bstr(
                      &bstrString,
                      L"<?xml version=\"1.0\" encoding=\"utf-8\" standalone='yes' ?>\n"
                       "        <WindowsPerformanceRecorder Version=\"1.0\">\n"
                       "          <TraceMergeProperties>\n"
                       "            <TraceMergeProperty Id=\"TraceMerge_UTC_Full\" Name=\"TraceMerge_UTC_Full\" Base=\"\""
                       ">\n"
                       "              <DeletePreMergedTraceFiles Value=\"true\"/>\n"
                       "              <CustomEvents>\n"
                       "                <CustomEvent Value=\"ImageId\"/>\n"
                       "                <CustomEvent Value=\"BuildInfo\"/>\n"
                       "                <CustomEvent Value=\"VolumeMapping\"/>\n"
                       "                <CustomEvent Value=\"EventMetadata\"/>\n"
                       "                <CustomEvent Value=\"PerfTrackMetadata\"/>\n"
                       "                <CustomEvent Value=\"NetworkInterface\"/>\n"
                       "              </CustomEvents>\n"
                       "            </TraceMergeProperty>\n"
                       "          </TraceMergeProperties>\n"
                       "        </WindowsPerformanceRecorder>\n"
                       "    ");
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 64LL))(v14, *v15);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v6 < 0 )
    {
      v13 = 211LL;
      goto LABEL_19;
    }
    v21 = 0LL;
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 9))(
           *((_QWORD *)this + 9),
           &GUID_0b626b7d_c028_411a_84b2_1fe7ee6ef9a0,
           &v21) < 0 )
    {
      v6 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)0x80004005LL);
LABEL_28:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
      goto LABEL_29;
    }
    v16 = v21;
    v17 = (_QWORD *)((char *)this + 32);
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v17 = (_QWORD *)*v17;
    v18 = (_QWORD *)wil::make_bstr(&bstrString, v17);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v16 + 88LL))(
           v16,
           *v18,
           *((_QWORD *)this + 10),
           v20);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xDC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_28;
    }
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v20);
  }
  return 0LL;
}
