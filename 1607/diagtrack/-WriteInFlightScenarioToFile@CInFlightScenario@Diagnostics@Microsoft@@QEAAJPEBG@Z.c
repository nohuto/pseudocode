/*
 * XREFs of ?WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800C49B0
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DC61C (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180004808 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@K@Z @ 0x180009D98 (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180046ADC (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD_K@Z @ 0x18007B6F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD_K@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x18007DDF4 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?WriteAvailableMetadataToXML@CMetadataEngine@Diagnostics@Microsoft@@QEAAXAEAUIXmlWriter@@@Z @ 0x1800AF9A0 (-WriteAvailableMetadataToXML@CMetadataEngine@Diagnostics@Microsoft@@QEAAXAEAUIXmlWriter@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CInFlightScenario::WriteInFlightScenarioToFile(
        Microsoft::Diagnostics::CInFlightScenario *this,
        const WCHAR *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  const char *v5; // r9
  __int64 result; // rax
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rcx
  void *v22; // rbx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  int v25; // eax
  unsigned int v26; // ebx
  int *v27; // rdx
  int v28; // eax
  unsigned int v29; // ebx
  __int64 (__fastcall *v30)(void *, _QWORD, const wchar_t *, _QWORD, const char *); // rax
  int v31; // eax
  unsigned int v32; // ebx
  int v33; // eax
  unsigned int v34; // ebx
  int v35; // eax
  unsigned int v36; // ebx
  void *v37; // rcx
  __int64 *v38; // rsi
  __int64 *v39; // rbx
  __int64 *v40; // rdi
  __int64 *v41; // r14
  int v42; // eax
  unsigned int v43; // r15d
  __int64 *v44; // rax
  _QWORD *v45; // rdx
  int v46; // eax
  int v47; // eax
  __int64 *v48; // rax
  __int64 *i; // rax
  int v50; // eax
  unsigned int v51; // ebx
  int v52; // eax
  unsigned int v53; // ebx
  int v54; // eax
  unsigned int v55; // ebx
  int v56; // eax
  unsigned int v57; // ebx
  int v58; // eax
  unsigned int v59; // ebx
  void *ppvObject; // [rsp+30h] [rbp-108h] BYREF
  IStream *ppstm; // [rsp+38h] [rbp-100h] BYREF
  __int64 v62; // [rsp+40h] [rbp-F8h] BYREF
  std::_Ref_count_base *v63; // [rsp+48h] [rbp-F0h]
  void **v64; // [rsp+50h] [rbp-E8h] BYREF
  void *lpMem; // [rsp+58h] [rbp-E0h]
  __int64 v66; // [rsp+60h] [rbp-D8h]
  const char *v67; // [rsp+68h] [rbp-D0h]
  __int64 v68; // [rsp+70h] [rbp-C8h]
  int v69; // [rsp+78h] [rbp-C0h]
  char v70; // [rsp+80h] [rbp-B8h]
  unsigned __int64 v71[3]; // [rsp+88h] [rbp-B0h] BYREF
  int v72[2]; // [rsp+A0h] [rbp-98h] BYREF
  unsigned __int64 v73; // [rsp+B8h] [rbp-80h]
  _QWORD v74[4]; // [rsp+C0h] [rbp-78h] BYREF
  _QWORD v75[4]; // [rsp+E0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v71[2] = -2LL;
  try
  {
    ppstm = 0LL;
    v3 = SHCreateStreamOnFileW(a2, 0x1001u, &ppstm);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x242,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
        (const char *)(unsigned int)v3);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
      return v4;
    }
    ppvObject = 0LL;
    v7 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x246,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
        (const char *)(unsigned int)v7);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
      return v8;
    }
    v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 2LL, 1LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x247,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
        (const char *)(unsigned int)v9);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
      return v10;
    }
    v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x248,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
        (const char *)(unsigned int)v11);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
      return v12;
    }
    v13 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL, 2LL);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x249,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
        (const char *)(unsigned int)v13);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
      return v14;
    }
    v15 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppstm);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
        (const char *)(unsigned int)v15);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
      return v16;
    }
    v17 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 1LL);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
        (const char *)(unsigned int)v17);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
      return v18;
    }
    v19 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
            ppvObject,
            0LL,
            L"scenario",
            0LL);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
        (const char *)(unsigned int)v19);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
      return v20;
    }
    v21 = *((_QWORD *)this + 7);
    if ( v21 )
    {
      v22 = ppvObject;
      v23 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 56LL))(v21);
      v24 = v23;
      if ( v23[3] >= 8uLL )
        v24 = (_QWORD *)*v23;
      v25 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD, _QWORD *))(*(_QWORD *)v22 + 56LL))(
              v22,
              0LL,
              L"id",
              0LL,
              v24);
      v26 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x251,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
          (const char *)(unsigned int)v25);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
        return v26;
      }
    }
    Microsoft::Diagnostics::Utils::StringFromGUID((__int64 *)v72, (__int64)this, 1);
    v27 = v72;
    if ( v73 >= 8 )
      v27 = *(int **)v72;
    v28 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD, int *))(*(_QWORD *)ppvObject + 56LL))(
            ppvObject,
            0LL,
            L"instanceId",
            0LL,
            v27);
    v29 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x255,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
        (const char *)(unsigned int)v28);
      std::wstring::_Tidy(v72, 1, 0LL);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
      return v29;
    }
    v30 = *(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD, const char *))(*(_QWORD *)ppvObject + 56LL);
    if ( *((_BYTE *)this + 72) )
    {
      v31 = v30(ppvObject, 0LL, L"apidriven", 0LL, L"1");
      v32 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x259,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
          (const char *)(unsigned int)v31);
        std::wstring::_Tidy(v72, 1, 0LL);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
        return v32;
      }
    }
    else
    {
      v33 = v30(ppvObject, 0LL, L"apidriven", 0LL, (const char *)L"0");
      v34 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
          (const char *)(unsigned int)v33);
        std::wstring::_Tidy(v72, 1, 0LL);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
        return v34;
      }
    }
    v35 = (*(__int64 (__fastcall **)(void *, _QWORD, const char *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
            ppvObject,
            0LL,
            L"triggers",
            0LL);
    v36 = v35;
    if ( v35 >= 0 )
    {
      v64 = &JsonRenderer::`vftable';
      v37 = 0LL;
      lpMem = 0LL;
      v66 = 0LL;
      v67 = "\r\n";
      v68 = 2LL;
      v69 = 2;
      v70 = 0;
      v38 = *(__int64 **)(*((_QWORD *)this + 5) + 112LL);
      v39 = (__int64 *)*v38;
      while ( v39 != v38 )
      {
        v40 = (__int64 *)v39[5];
        v41 = (__int64 *)v39[6];
        while ( v40 != v41 )
        {
          std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v62, v40);
          v42 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
                  ppvObject,
                  0LL,
                  L"trigger",
                  0LL);
          v43 = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x269,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
              (const char *)(unsigned int)v42);
            if ( v63 )
              std::_Ref_count_base::_Decref(v63);
LABEL_51:
            JsonInternal::PodVectorBase::Deallocate(lpMem);
            std::wstring::_Tidy(v72, 1, 0LL);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
            return v43;
          }
          JsonRenderer::Render((__int64)&v64, v71, (__int64 *)(v62 + 8));
          v44 = (__int64 *)std::string::string((__int64)v75, v71[0], v71[1]);
          Microsoft::Diagnostics::Utils::MultiByteStringToWideString((__int64)v74, v44, 0xFDE9u);
          std::string::_Tidy(v75, 1, 0LL);
          v45 = v74;
          if ( v74[3] >= 8uLL )
            v45 = (_QWORD *)v74[0];
          v46 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObject + 224LL))(ppvObject, v45);
          v43 = v46;
          if ( v46 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x26E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
              (const char *)(unsigned int)v46);
            std::wstring::_Tidy(v74, 1, 0LL);
            if ( v63 )
              std::_Ref_count_base::_Decref(v63);
            goto LABEL_51;
          }
          v47 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
          v43 = v47;
          if ( v47 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x270,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
              (const char *)(unsigned int)v47);
            std::wstring::_Tidy(v74, 1, 0LL);
            if ( v63 )
              std::_Ref_count_base::_Decref(v63);
            goto LABEL_51;
          }
          std::wstring::_Tidy(v74, 1, 0LL);
          if ( v63 )
            std::_Ref_count_base::_Decref(v63);
          v40 += 2;
          v37 = lpMem;
        }
        if ( !*((_BYTE *)v39 + 25) )
        {
          v48 = (__int64 *)v39[2];
          if ( *((_BYTE *)v48 + 25) )
          {
            for ( i = (__int64 *)v39[1]; !*((_BYTE *)i + 25) && v39 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v39 = i;
            v39 = i;
          }
          else
          {
            do
            {
              v39 = v48;
              v48 = (__int64 *)*v48;
            }
            while ( !*((_BYTE *)v48 + 25) );
          }
        }
      }
      JsonInternal::PodVectorBase::Deallocate(v37);
      v50 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
      v51 = v50;
      if ( v50 >= 0 )
      {
        v52 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
                ppvObject,
                0LL,
                L"metadata_elements",
                0LL);
        v53 = v52;
        if ( v52 >= 0 )
        {
          Microsoft::Diagnostics::CMetadataEngine::WriteAvailableMetadataToXML(
            xmmword_1801CF000,
            (struct IXmlWriter *)ppvObject);
          v54 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
          v55 = v54;
          if ( v54 >= 0 )
          {
            v56 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
            v57 = v56;
            if ( v56 >= 0 )
            {
              v58 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
              v59 = v58;
              if ( v58 >= 0 )
              {
                std::wstring::_Tidy(v72, 1, 0LL);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x280,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
                  (const char *)(unsigned int)v58);
                std::wstring::_Tidy(v72, 1, 0LL);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
                wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
                result = v59;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x27F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
                (const char *)(unsigned int)v56);
              std::wstring::_Tidy(v72, 1, 0LL);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
              wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
              result = v57;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x27D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
              (const char *)(unsigned int)v54);
            std::wstring::_Tidy(v72, 1, 0LL);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
            result = v55;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x276,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
            (const char *)(unsigned int)v52);
          std::wstring::_Tidy(v72, 1, 0LL);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
          result = v53;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x274,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
          (const char *)(unsigned int)v50);
        std::wstring::_Tidy(v72, 1, 0LL);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
        result = v51;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x262,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
        (const char *)(unsigned int)v35);
      std::wstring::_Tidy(v72, 1, 0LL);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppstm);
      result = v36;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x284,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
                           v5);
  }
  return result;
}
