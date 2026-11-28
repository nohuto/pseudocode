/*
 * XREFs of ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18000C190
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180033E54 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18003DCE4 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$_String_const_iterato.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006A8CC (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$ch.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A2CA4 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800B9D7C (-EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800BA468 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D4B4C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char_.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x180146C5C (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ?OpenForReadWrite@CMemoryByteStream@@QEAAXXZ @ 0x18014703C (-OpenForReadWrite@CMemoryByteStream@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::Execute(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        Microsoft::Diagnostics::WideStringStream *a4)
{
  __int64 v9; // r8
  __int64 v10; // r9
  HRESULT v11; // eax
  unsigned __int32 v12; // edi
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
  int v23; // eax
  unsigned int v24; // edi
  __int64 v25; // rax
  _WORD *v26; // r10
  _WORD *v27; // rcx
  __int64 v28; // r9
  __int64 v29; // r9
  char v30; // di
  const wchar_t *v31; // rcx
  bool v32; // al
  int v33; // eax
  unsigned int v34; // edi
  int v35; // eax
  unsigned int v36; // edi
  __int64 v37; // rax
  __int64 v38; // r9
  int v39; // edi
  int v40; // eax
  unsigned int v41; // edi
  int v42; // eax
  unsigned int v43; // edi
  int v44; // eax
  unsigned int v45; // edi
  int v46; // eax
  unsigned int v47; // edi
  int v48; // eax
  __int64 v49; // r8
  __int64 v50; // r9
  unsigned int v51; // edi
  int appended; // edi
  unsigned __int64 *v53; // rcx
  int v54; // edi
  int v55; // [rsp+20h] [rbp-138h]
  void *ppvObject; // [rsp+30h] [rbp-128h] BYREF
  _QWORD v57[2]; // [rsp+38h] [rbp-120h] BYREF
  int v58; // [rsp+48h] [rbp-110h]
  void **v59; // [rsp+50h] [rbp-108h] BYREF
  __int64 v60; // [rsp+58h] [rbp-100h]
  unsigned int v61; // [rsp+60h] [rbp-F8h]
  int v62; // [rsp+64h] [rbp-F4h]
  int v63; // [rsp+68h] [rbp-F0h]
  int v64; // [rsp+6Ch] [rbp-ECh]
  __int64 v65; // [rsp+70h] [rbp-E8h]
  _BYTE v66[8]; // [rsp+78h] [rbp-E0h] BYREF
  _BYTE v67[8]; // [rsp+80h] [rbp-D8h] BYREF
  void *v68; // [rsp+88h] [rbp-D0h]
  unsigned __int64 v69[2]; // [rsp+90h] [rbp-C8h] BYREF
  unsigned __int64 v70; // [rsp+A0h] [rbp-B8h]
  unsigned __int64 v71[4]; // [rsp+B0h] [rbp-A8h] BYREF
  unsigned __int64 v72[3]; // [rsp+D0h] [rbp-88h] BYREF
  unsigned __int64 v73[4]; // [rsp+F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v65 = -2LL;
  v68 = a2;
  if ( !a2[2] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)0x8007010BLL,
      v55);
    std::wstring::~wstring(a2);
    return 2147942667LL;
  }
  std::wstring::wstring(v69, a1 + 72, a3, a4);
  if ( a3 )
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a3, v69);
  std::wstring::wstring(v71, a1 + 104, v9, v10);
  if ( a3 )
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a3, v71);
  v59 = &CMemoryByteStream::`vftable';
  v61 = 0;
  v62 = 0;
  v60 = 0LL;
  v64 = 0;
  v63 = 0;
  v57[0] = &CIStreamAdapter::`vftable';
  v57[1] = &v59;
  v58 = 1;
  CMemoryByteStream::OpenForReadWrite((CMemoryByteStream *)&v59);
  ppvObject = 0LL;
  v11 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x66,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v11);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
    v57[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
    std::wstring::~wstring(v71);
    std::wstring::~wstring(v69);
    std::wstring::~wstring(a2);
    return v12;
  }
  v13 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 2LL, 1LL);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x67,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v13);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
    v57[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
    std::wstring::~wstring(v71);
    std::wstring::~wstring(v69);
    std::wstring::~wstring(a2);
    return v14;
  }
  v15 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x68,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v15);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
    v57[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
    std::wstring::~wstring(v71);
    std::wstring::~wstring(v69);
    std::wstring::~wstring(a2);
    return v16;
  }
  v17 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL, 2LL);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x69,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v17);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
    v57[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
    std::wstring::~wstring(v71);
    std::wstring::~wstring(v69);
    std::wstring::~wstring(a2);
    return v18;
  }
  v19 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v57);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x6A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v19);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
    v57[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
    std::wstring::~wstring(v71);
    std::wstring::~wstring(v69);
    std::wstring::~wstring(a2);
    return v20;
  }
  v21 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 1LL);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x6C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v21);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
    v57[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
    std::wstring::~wstring(v71);
    std::wstring::~wstring(v69);
    std::wstring::~wstring(a2);
    return v22;
  }
  v23 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
          ppvObject,
          0LL,
          L"regkeyquery",
          0LL);
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x6F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v23);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
    v57[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
    std::wstring::~wstring(v71);
    std::wstring::~wstring(v69);
    std::wstring::~wstring(a2);
    return v24;
  }
  std::wstring::wstring((char *)v72, L"\\*");
  if ( v70 < v72[2] )
  {
LABEL_27:
    v30 = 0;
  }
  else
  {
    std::wstring::end(v69, v66);
    v25 = *(_QWORD *)std::wstring::end(v72, v67);
    v27 = (_WORD *)(v25 - 2);
    v29 = v28 - v25;
    while ( v27 + 1 != v26 )
    {
      if ( *v27 != *(_WORD *)((char *)v27 + v29) )
        goto LABEL_27;
      --v27;
    }
    v30 = 1;
  }
  std::wstring::~wstring(v72);
  v31 = (const wchar_t *)v71;
  if ( v71[3] >= 8 )
    v31 = (const wchar_t *)v71[0];
  v32 = _o__wcsicmp(v31, (const wchar_t *)L"*") == 0;
  if ( v30 )
  {
    if ( v32 )
    {
      v37 = std::wstring::substr(v69, v72, 0LL, v70 - 2);
      LOBYTE(v38) = 1;
      v39 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey(a1, v37, a4, v38, &ppvObject);
      std::wstring::~wstring(v72);
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x87,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v39);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
        v57[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
        std::wstring::~wstring(v71);
        std::wstring::~wstring(v69);
        std::wstring::~wstring(a2);
        return (unsigned int)v39;
      }
    }
    else
    {
      v40 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
              ppvObject,
              0LL,
              L"error",
              0LL);
      v41 = v40;
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x8B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v40);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
        v57[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
        std::wstring::~wstring(v71);
        std::wstring::~wstring(v69);
        std::wstring::~wstring(a2);
        return v41;
      }
      v42 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *))(*(_QWORD *)ppvObject + 224LL))(
              ppvObject,
              L"Invalid registry query");
      v43 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x8C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v42);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
        v57[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
        std::wstring::~wstring(v71);
        std::wstring::~wstring(v69);
        std::wstring::~wstring(a2);
        return v43;
      }
      v44 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
      v45 = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x8D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v44);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
        v57[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
        std::wstring::~wstring(v71);
        std::wstring::~wstring(v69);
        std::wstring::~wstring(a2);
        return v45;
      }
      if ( a4 )
        Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"Invalid registry query", 0x16uLL);
    }
  }
  else if ( v32 )
  {
    v35 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey(a1, v69, a4, 0LL, &ppvObject);
    v36 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x82,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v35);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
      v57[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
      std::wstring::~wstring(v71);
      std::wstring::~wstring(v69);
      std::wstring::~wstring(a2);
      return v36;
    }
  }
  else
  {
    v33 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValue(a1, v69, v71, a4, &ppvObject);
    v34 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x7D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v33);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
      v57[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
      std::wstring::~wstring(v71);
      std::wstring::~wstring(v69);
      std::wstring::~wstring(a2);
      return v34;
    }
  }
  v46 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
  v47 = v46;
  if ( v46 >= 0 )
  {
    v48 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
    v51 = v48;
    if ( v48 >= 0 )
    {
      std::wstring::wstring(v73, a2, v49, v50);
      std::wstring::wstring((char *)v72, L"regkeyquery.xml");
      appended = Microsoft::Diagnostics::Utils::String::AppendPath(v73, v72);
      std::wstring::~wstring(v72);
      if ( appended >= 0 )
      {
        std::wstring::wstring((char *)v72, &word_1801BC754);
        v53 = v73;
        if ( v73[3] >= 8 )
          v53 = (unsigned __int64 *)v73[0];
        v54 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(v53, v60, v61, v72);
        std::wstring::~wstring(v72);
        if ( v54 >= 0 )
        {
          std::wstring::~wstring(v73);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
          v57[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
          std::wstring::~wstring(v71);
          std::wstring::~wstring(v69);
          std::wstring::~wstring(a2);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x9A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v54);
          std::wstring::~wstring(v73);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
          v57[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
          std::wstring::~wstring(v71);
          std::wstring::~wstring(v69);
          std::wstring::~wstring(a2);
          return (unsigned int)v54;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x99,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)appended);
        std::wstring::~wstring(v73);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
        v57[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
        std::wstring::~wstring(v71);
        std::wstring::~wstring(v69);
        std::wstring::~wstring(a2);
        return (unsigned int)appended;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x96,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v48);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
      v57[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
      std::wstring::~wstring(v71);
      std::wstring::~wstring(v69);
      std::wstring::~wstring(a2);
      return v51;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x95,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v46);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&ppvObject);
    v57[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
    std::wstring::~wstring(v71);
    std::wstring::~wstring(v69);
    std::wstring::~wstring(a2);
    return v47;
  }
}
