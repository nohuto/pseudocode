/*
 * XREFs of ?Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1801257D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x1800115D0 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18002D964 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BC724 (-WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C3ADC (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?AppendPath@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800DAC50 (-AppendPath@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?OpenForReadWrite@CMemoryByteStream@@QEAAXXZ @ 0x1801050F4 (-OpenForReadWrite@CMemoryByteStream@@QEAAXXZ.c)
 *     ?EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18012430C (-EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1801248A4 (-EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_t.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::Execute(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  HRESULT v9; // eax
  unsigned __int32 v10; // edi
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // edi
  __int64 v23; // rax
  _WORD *v24; // r10
  _WORD *v25; // rcx
  __int64 v26; // r9
  __int64 v27; // r9
  char v28; // di
  _QWORD *v29; // rcx
  bool v30; // al
  int v31; // eax
  unsigned int v32; // edi
  int v33; // eax
  unsigned int v34; // edi
  int v35; // eax
  int v36; // r9d
  int v37; // edi
  int v38; // eax
  unsigned int v39; // edi
  int v40; // eax
  unsigned int v41; // edi
  int v42; // eax
  unsigned int v43; // edi
  int v44; // eax
  unsigned int v45; // edi
  int v46; // eax
  unsigned int v47; // edi
  int appended; // edi
  const WCHAR *v49; // rcx
  int v50; // edi
  void *ppvObject; // [rsp+30h] [rbp-118h] BYREF
  _QWORD v52[2]; // [rsp+38h] [rbp-110h] BYREF
  int v53; // [rsp+48h] [rbp-100h]
  void **v54; // [rsp+50h] [rbp-F8h] BYREF
  const void *v55; // [rsp+58h] [rbp-F0h]
  DWORD v56; // [rsp+60h] [rbp-E8h]
  int v57; // [rsp+64h] [rbp-E4h]
  int v58; // [rsp+68h] [rbp-E0h]
  int v59; // [rsp+6Ch] [rbp-DCh]
  __int64 v60; // [rsp+70h] [rbp-D8h]
  __int64 v61; // [rsp+78h] [rbp-D0h] BYREF
  _QWORD v62[2]; // [rsp+80h] [rbp-C8h] BYREF
  _QWORD v63[2]; // [rsp+90h] [rbp-B8h] BYREF
  unsigned __int64 v64; // [rsp+A0h] [rbp-A8h]
  _QWORD v65[4]; // [rsp+B0h] [rbp-98h] BYREF
  _QWORD v66[3]; // [rsp+D0h] [rbp-78h] BYREF
  _QWORD v67[4]; // [rsp+F0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v60 = -2LL;
  v62[1] = a2;
  if ( !a2[2] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)0x8007010BLL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return 2147942667LL;
  }
  std::wstring::wstring((__int64)v63, (_QWORD *)(a1 + 72));
  if ( a3 )
    Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(a3, v63);
  std::wstring::wstring((__int64)v65, (_QWORD *)(a1 + 104));
  if ( a3 )
    Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(a3, v65);
  v54 = &CMemoryByteStream::`vftable';
  v56 = 0;
  v57 = 0;
  v55 = 0LL;
  v59 = 0;
  v58 = 0;
  v52[0] = &CIStreamAdapter::`vftable';
  v52[1] = &v54;
  v53 = 1;
  CMemoryByteStream::OpenForReadWrite((CMemoryByteStream *)&v54);
  ppvObject = 0LL;
  v9 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v9);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy(v65, 1, 0LL);
    std::wstring::_Tidy(v63, 1, 0LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return v10;
  }
  v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 2LL, 1LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v11);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy(v65, 1, 0LL);
    std::wstring::_Tidy(v63, 1, 0LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return v12;
  }
  v13 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v13);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy(v65, 1, 0LL);
    std::wstring::_Tidy(v63, 1, 0LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return v14;
  }
  v15 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL, 2LL);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v15);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy(v65, 1, 0LL);
    std::wstring::_Tidy(v63, 1, 0LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return v16;
  }
  v17 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v52);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v17);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy(v65, 1, 0LL);
    std::wstring::_Tidy(v63, 1, 0LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return v18;
  }
  v19 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 1LL);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x62,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v19);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy(v65, 1, 0LL);
    std::wstring::_Tidy(v63, 1, 0LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return v20;
  }
  v21 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
          ppvObject,
          0LL,
          L"regkeyquery",
          0LL);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v21);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy(v65, 1, 0LL);
    std::wstring::_Tidy(v63, 1, 0LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return v22;
  }
  std::wstring::wstring((char *)v66, (char *)L"\\*");
  if ( v64 < v66[2] )
  {
LABEL_27:
    v28 = 0;
  }
  else
  {
    std::wstring::end(v63, &v61);
    v23 = *std::wstring::end(v66, v62);
    v25 = (_WORD *)(v23 - 2);
    v27 = v26 - v23;
    while ( v25 + 1 != v24 )
    {
      if ( *v25 != *(_WORD *)((char *)v25 + v27) )
        goto LABEL_27;
      --v25;
    }
    v28 = 1;
  }
  std::wstring::_Tidy(v66, 1, 0LL);
  v29 = v65;
  if ( v65[3] >= 8uLL )
    v29 = (_QWORD *)v65[0];
  v30 = (unsigned int)_o__wcsicmp(v29) == 0;
  if ( v28 )
  {
    if ( v30 )
    {
      v35 = std::wstring::substr(v63, (__int64)v66, 0LL, v64 - 2);
      LOBYTE(v36) = 1;
      v37 = Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKey(a1, v35, a4, v36, (DWORD *)&ppvObject);
      std::wstring::_Tidy(v66, 1, 0LL);
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v37);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
        v52[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
        std::wstring::_Tidy(v65, 1, 0LL);
        std::wstring::_Tidy(v63, 1, 0LL);
        std::wstring::_Tidy(a2, 1, 0LL);
        return (unsigned int)v37;
      }
    }
    else
    {
      v38 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
              ppvObject,
              0LL,
              L"error",
              0LL);
      v39 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x81,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v38);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
        v52[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
        std::wstring::_Tidy(v65, 1, 0LL);
        std::wstring::_Tidy(v63, 1, 0LL);
        std::wstring::_Tidy(a2, 1, 0LL);
        return v39;
      }
      v40 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *))(*(_QWORD *)ppvObject + 224LL))(
              ppvObject,
              L"Invalid registry query");
      v41 = v40;
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x82,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v40);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
        v52[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
        std::wstring::_Tidy(v65, 1, 0LL);
        std::wstring::_Tidy(v63, 1, 0LL);
        std::wstring::_Tidy(a2, 1, 0LL);
        return v41;
      }
      v42 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
      v43 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x83,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v42);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
        v52[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
        std::wstring::_Tidy(v65, 1, 0LL);
        std::wstring::_Tidy(v63, 1, 0LL);
        std::wstring::_Tidy(a2, 1, 0LL);
        return v43;
      }
      if ( a4 )
        Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Invalid registry query", 0x16uLL);
    }
  }
  else if ( v30 )
  {
    v33 = Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKey(a1, (int)v63, a4, 0, (DWORD *)&ppvObject);
    v34 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v33);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
      v52[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
      std::wstring::_Tidy(v65, 1, 0LL);
      std::wstring::_Tidy(v63, 1, 0LL);
      std::wstring::_Tidy(a2, 1, 0LL);
      return v34;
    }
  }
  else
  {
    v31 = Microsoft::Diagnostics::CGetRegKeyAction::EnumerateSingleValue(a1, (int)v63, (int)v65, a4, &ppvObject);
    v32 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x73,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v31);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
      v52[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
      std::wstring::_Tidy(v65, 1, 0LL);
      std::wstring::_Tidy(v63, 1, 0LL);
      std::wstring::_Tidy(a2, 1, 0LL);
      return v32;
    }
  }
  v44 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
  v45 = v44;
  if ( v44 >= 0 )
  {
    v46 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
    v47 = v46;
    if ( v46 >= 0 )
    {
      std::wstring::wstring((__int64)v67, a2);
      std::wstring::wstring((char *)v66, (char *)L"regkeyquery.xml");
      appended = Microsoft::Diagnostics::Utils::AppendPath(v67, v66);
      std::wstring::_Tidy(v66, 1, 0LL);
      if ( appended >= 0 )
      {
        std::wstring::wstring((char *)v66, (char *)&pwsz);
        v49 = (const WCHAR *)v67;
        if ( v67[3] >= 8uLL )
          v49 = (const WCHAR *)v67[0];
        v50 = Microsoft::Diagnostics::Utils::WriteBytesToFile(v49, v55, v56, (const WCHAR *)v66);
        std::wstring::_Tidy(v66, 1, 0LL);
        if ( v50 >= 0 )
        {
          std::wstring::_Tidy(v67, 1, 0LL);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
          v52[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
          std::wstring::_Tidy(v65, 1, 0LL);
          std::wstring::_Tidy(v63, 1, 0LL);
          std::wstring::_Tidy(a2, 1, 0LL);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x90,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v50);
          std::wstring::_Tidy(v67, 1, 0LL);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
          v52[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
          std::wstring::_Tidy(v65, 1, 0LL);
          std::wstring::_Tidy(v63, 1, 0LL);
          std::wstring::_Tidy(a2, 1, 0LL);
          return (unsigned int)v50;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)appended);
        std::wstring::_Tidy(v67, 1, 0LL);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
        v52[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
        std::wstring::_Tidy(v65, 1, 0LL);
        std::wstring::_Tidy(v63, 1, 0LL);
        std::wstring::_Tidy(a2, 1, 0LL);
        return (unsigned int)appended;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v46);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
      v52[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
      std::wstring::_Tidy(v65, 1, 0LL);
      std::wstring::_Tidy(v63, 1, 0LL);
      std::wstring::_Tidy(a2, 1, 0LL);
      return v47;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v44);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy(v65, 1, 0LL);
    std::wstring::_Tidy(v63, 1, 0LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return v45;
  }
}
