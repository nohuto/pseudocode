/*
 * XREFs of ?Execute@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180080E90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x18001DAC4 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180046344 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E5DDC (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$ch.c)
 *     ?ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011426C (-ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x18012FE40 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?OpenForReadWrite@CMemoryByteStream@@QEAAXXZ @ 0x18016422C (-OpenForReadWrite@CMemoryByteStream@@QEAAXXZ.c)
 *     ?EnumerateKey@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180180844 (-EnumerateKey@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?EnumerateSingleValue@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180180F3C (-EnumerateSingleValue@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$cha.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyActionDef::Execute(
        __int64 a1,
        __int64 a2,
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
  const void **v29; // rcx
  bool v30; // al
  int v31; // eax
  unsigned int v32; // edi
  int v33; // eax
  unsigned int v34; // edi
  _QWORD *v35; // rax
  __int64 v36; // r9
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
  const void **v49; // rcx
  int v50; // edi
  void *ppvObject; // [rsp+30h] [rbp-128h] BYREF
  _QWORD v52[2]; // [rsp+38h] [rbp-120h] BYREF
  int v53; // [rsp+48h] [rbp-110h]
  void **v54; // [rsp+50h] [rbp-108h] BYREF
  __int64 v55; // [rsp+58h] [rbp-100h]
  unsigned int v56; // [rsp+60h] [rbp-F8h]
  int v57; // [rsp+64h] [rbp-F4h]
  int v58; // [rsp+68h] [rbp-F0h]
  int v59; // [rsp+6Ch] [rbp-ECh]
  __int64 v60; // [rsp+70h] [rbp-E8h]
  __int64 v61; // [rsp+78h] [rbp-E0h] BYREF
  _QWORD v62[2]; // [rsp+80h] [rbp-D8h] BYREF
  const void *v63[2]; // [rsp+90h] [rbp-C8h] BYREF
  const void *v64; // [rsp+A0h] [rbp-B8h]
  const void *v65[4]; // [rsp+B0h] [rbp-A8h] BYREF
  const void *Src[3]; // [rsp+D0h] [rbp-88h] BYREF
  const void *v67[4]; // [rsp+F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v60 = -2LL;
  v62[1] = a2;
  if ( !*(_QWORD *)(a2 + 16) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)0x8007010BLL);
    std::wstring::_Tidy_deallocate_only(a2);
    return 2147942667LL;
  }
  std::wstring::wstring(v63, (const void **)(a1 + 72));
  if ( a3 )
    Microsoft::Diagnostics::CScenarioInst::ExpandPropertyIdentifiers(a3, v63);
  std::wstring::wstring(v65, (const void **)(a1 + 104));
  if ( a3 )
    Microsoft::Diagnostics::CScenarioInst::ExpandPropertyIdentifiers(a3, v65);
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v9);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy_deallocate_only((__int64)v65);
    std::wstring::_Tidy_deallocate_only((__int64)v63);
    std::wstring::_Tidy_deallocate_only(a2);
    return v10;
  }
  v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 2LL, 1LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v11);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy_deallocate_only((__int64)v65);
    std::wstring::_Tidy_deallocate_only((__int64)v63);
    std::wstring::_Tidy_deallocate_only(a2);
    return v12;
  }
  v13 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v13);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy_deallocate_only((__int64)v65);
    std::wstring::_Tidy_deallocate_only((__int64)v63);
    std::wstring::_Tidy_deallocate_only(a2);
    return v14;
  }
  v15 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL, 2LL);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v15);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy_deallocate_only((__int64)v65);
    std::wstring::_Tidy_deallocate_only((__int64)v63);
    std::wstring::_Tidy_deallocate_only(a2);
    return v16;
  }
  v17 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v52);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v17);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy_deallocate_only((__int64)v65);
    std::wstring::_Tidy_deallocate_only((__int64)v63);
    std::wstring::_Tidy_deallocate_only(a2);
    return v18;
  }
  v19 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 1LL);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x61,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v19);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy_deallocate_only((__int64)v65);
    std::wstring::_Tidy_deallocate_only((__int64)v63);
    std::wstring::_Tidy_deallocate_only(a2);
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x64,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v21);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy_deallocate_only((__int64)v65);
    std::wstring::_Tidy_deallocate_only((__int64)v63);
    std::wstring::_Tidy_deallocate_only(a2);
    return v22;
  }
  std::wstring::wstring(Src, L"\\*");
  if ( v64 < Src[2] )
  {
LABEL_27:
    v28 = 0;
  }
  else
  {
    std::wstring::end(v63, &v61);
    v23 = *std::wstring::end(Src, v62);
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
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  v29 = v65;
  if ( v65[3] >= (const void *)8 )
    v29 = (const void **)v65[0];
  v30 = (unsigned int)_o__wcsicmp(v29, L"*") == 0;
  if ( v28 )
  {
    if ( v30 )
    {
      v35 = std::wstring::substr(v63, Src, 0LL, (unsigned __int64)v64 - 2);
      LOBYTE(v36) = 1;
      v37 = Microsoft::Diagnostics::CGetRegKeyActionDef::EnumerateKey(a1, v35, a4, v36, &ppvObject);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x7C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v37);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
        v52[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
        std::wstring::_Tidy_deallocate_only((__int64)v65);
        std::wstring::_Tidy_deallocate_only((__int64)v63);
        std::wstring::_Tidy_deallocate_only(a2);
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
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x80,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v38);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
        v52[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
        std::wstring::_Tidy_deallocate_only((__int64)v65);
        std::wstring::_Tidy_deallocate_only((__int64)v63);
        std::wstring::_Tidy_deallocate_only(a2);
        return v39;
      }
      v40 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *))(*(_QWORD *)ppvObject + 224LL))(
              ppvObject,
              L"Invalid registry query");
      v41 = v40;
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x81,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v40);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
        v52[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
        std::wstring::_Tidy_deallocate_only((__int64)v65);
        std::wstring::_Tidy_deallocate_only((__int64)v63);
        std::wstring::_Tidy_deallocate_only(a2);
        return v41;
      }
      v42 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
      v43 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x82,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v42);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
        v52[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
        std::wstring::_Tidy_deallocate_only((__int64)v65);
        std::wstring::_Tidy_deallocate_only((__int64)v63);
        std::wstring::_Tidy_deallocate_only(a2);
        return v43;
      }
      if ( a4 )
        Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Invalid registry query", 0x16uLL);
    }
  }
  else if ( v30 )
  {
    v33 = Microsoft::Diagnostics::CGetRegKeyActionDef::EnumerateKey(a1, v63, a4, 0LL, &ppvObject);
    v34 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x77,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v33);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
      v52[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
      std::wstring::_Tidy_deallocate_only((__int64)v65);
      std::wstring::_Tidy_deallocate_only((__int64)v63);
      std::wstring::_Tidy_deallocate_only(a2);
      return v34;
    }
  }
  else
  {
    v31 = Microsoft::Diagnostics::CGetRegKeyActionDef::EnumerateSingleValue(a1, v63, v65, a4, &ppvObject);
    v32 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x72,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v31);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
      v52[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
      std::wstring::_Tidy_deallocate_only((__int64)v65);
      std::wstring::_Tidy_deallocate_only((__int64)v63);
      std::wstring::_Tidy_deallocate_only(a2);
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
      std::wstring::wstring(v67, (const void **)a2);
      std::wstring::wstring(Src, L"regkeyquery.xml");
      appended = Microsoft::Diagnostics::Utils::String::AppendPath(v67, Src);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( appended >= 0 )
      {
        std::wstring::wstring(Src, &pwsz);
        v49 = v67;
        if ( v67[3] >= (const void *)8 )
          v49 = (const void **)v67[0];
        v50 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(v49, v55, v56, Src);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( v50 >= 0 )
        {
          std::wstring::_Tidy_deallocate_only((__int64)v67);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
          v52[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
          std::wstring::_Tidy_deallocate_only((__int64)v65);
          std::wstring::_Tidy_deallocate_only((__int64)v63);
          std::wstring::_Tidy_deallocate_only(a2);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x8F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v50);
          std::wstring::_Tidy_deallocate_only((__int64)v67);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
          v52[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
          std::wstring::_Tidy_deallocate_only((__int64)v65);
          std::wstring::_Tidy_deallocate_only((__int64)v63);
          std::wstring::_Tidy_deallocate_only(a2);
          return (unsigned int)v50;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x8E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)appended);
        std::wstring::_Tidy_deallocate_only((__int64)v67);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
        v52[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
        std::wstring::_Tidy_deallocate_only((__int64)v65);
        std::wstring::_Tidy_deallocate_only((__int64)v63);
        std::wstring::_Tidy_deallocate_only(a2);
        return (unsigned int)appended;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x8B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v46);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
      v52[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
      std::wstring::_Tidy_deallocate_only((__int64)v65);
      std::wstring::_Tidy_deallocate_only((__int64)v63);
      std::wstring::_Tidy_deallocate_only(a2);
      return v47;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x8A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v44);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppvObject);
    v52[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v54);
    std::wstring::_Tidy_deallocate_only((__int64)v65);
    std::wstring::_Tidy_deallocate_only((__int64)v63);
    std::wstring::_Tidy_deallocate_only(a2);
    return v45;
  }
}
