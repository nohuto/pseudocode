/*
 * XREFs of ?ConfigureHeapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJ_NPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBK@Z @ 0x18010EF74
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180113160 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180113AA0 (-StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180111214 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Tracer::ConfigureHeapSnapshot(_QWORD *a1, char a2, _QWORD *a3, __int64 a4)
{
  _QWORD *bstr; // rbx
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  const WCHAR *v11; // rax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  UINT32 cData; // r10d
  unsigned __int16 v15; // di
  __int64 v16; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  const GUID *v19; // r8
  const GUID *v20; // r9
  UINT32 v21; // r10d
  unsigned __int16 v22; // di
  int v23; // eax
  __int64 v24; // [rsp+30h] [rbp-39h] BYREF
  BSTR bstrString[3]; // [rsp+38h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-19h] BYREF
  char *v27; // [rsp+70h] [rbp+7h]
  int v28; // [rsp+78h] [rbp+Fh]
  int v29; // [rsp+7Ch] [rbp+13h]
  __int64 v30; // [rsp+80h] [rbp+17h] BYREF
  UINT32 v31; // [rsp+88h] [rbp+1Fh]
  int v32; // [rsp+8Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  char v34; // [rsp+D8h] [rbp+6Fh] BYREF

  v34 = a2;
  bstrString[1] = (BSTR)-2LL;
  if ( a3 )
  {
    if ( !a4 )
      goto LABEL_6;
    return 2147942487LL;
  }
  if ( !a4 )
    return 2147942487LL;
LABEL_6:
  v24 = 0LL;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  bstr = (_QWORD *)wil::make_bstr(bstrString, a1);
  v24 = 0LL;
  v8 = WPRCCreateInstanceUnderInstanceName(
         *bstr,
         &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3,
         0LL,
         1LL,
         &GUID_21ab4191_347e_44b8_846d_d12f427b2740,
         &v24);
  if ( bstrString[0] )
    SysFreeString(bstrString[0]);
  if ( v8 >= 0 )
  {
    if ( a3 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
      {
        v27 = &v34;
        v28 = 1;
        v29 = 0;
        v11 = (const WCHAR *)std::wstring::c_str(a3);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v30, v11);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8287, v12, v13, cData, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v34 )
        v15 = -1;
      else
        v15 = 0;
      v16 = v24;
      v17 = std::wstring::c_str(a3);
      v18 = (_QWORD *)wil::make_bstr(bstrString, v17);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 96LL))(v16, *v18, v15);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v8 < 0 )
      {
        v9 = (unsigned int)v8;
        v10 = 665LL;
        goto LABEL_31;
      }
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
      {
        v27 = &v34;
        v28 = 1;
        v29 = 0;
        v30 = a4;
        v31 = v21;
        v32 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E824B, v19, v20, v21, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v34 )
        v22 = -1;
      else
        v22 = 0;
      v23 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v24 + 88LL))(v24, a4, 1LL, v22);
      v8 = v23;
      if ( v23 < 0 )
      {
        v9 = (unsigned int)v23;
        v10 = 676LL;
        goto LABEL_31;
      }
    }
    v8 = 0;
    goto LABEL_33;
  }
  v9 = (unsigned int)v8;
  v10 = 654LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
    (const char *)v9);
LABEL_33:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v24);
  return (unsigned int)v8;
}
