/*
 * XREFs of ?Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800E8980
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013944 (-WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180030634 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800594D4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180076688 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$_String_const_iterato.c)
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x180085080 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x18008836C (--1CMemoryByteStream@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3B64 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E7294 (-EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E78BC (-EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_t.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::Execute(
        Microsoft::Diagnostics::CGetRegKeyAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  wil *v4; // rcx
  __int64 result; // rax
  Microsoft::Diagnostics::CInFlightScenario *v6; // rcx
  Microsoft::Diagnostics::CInFlightScenario *v7; // rcx
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rax
  _WORD *v23; // r10
  _WORD *v24; // rcx
  __int64 v25; // r9
  __int64 v26; // r9
  char v27; // bl
  const wchar_t *v28; // rcx
  bool v29; // al
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // eax
  int v35; // r9d
  int v36; // ebx
  int v37; // eax
  unsigned int v38; // ebx
  int v39; // eax
  unsigned int v40; // ebx
  int v41; // eax
  unsigned int v42; // ebx
  int v43; // eax
  unsigned int v44; // ebx
  int v45; // eax
  unsigned int v46; // ebx
  const WCHAR *v47; // rcx
  int v48; // ebx
  void *ppvObject; // [rsp+30h] [rbp-108h] BYREF
  _QWORD v50[2]; // [rsp+38h] [rbp-100h] BYREF
  int v51; // [rsp+48h] [rbp-F0h]
  void **v52; // [rsp+50h] [rbp-E8h] BYREF
  const void *v53; // [rsp+58h] [rbp-E0h]
  DWORD v54; // [rsp+60h] [rbp-D8h]
  int v55; // [rsp+64h] [rbp-D4h]
  int v56; // [rsp+68h] [rbp-D0h]
  int v57; // [rsp+6Ch] [rbp-CCh]
  __int64 v58; // [rsp+70h] [rbp-C8h]
  __int64 v59; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v60; // [rsp+80h] [rbp-B8h] BYREF
  void *v61[2]; // [rsp+88h] [rbp-B0h] BYREF
  void *v62; // [rsp+98h] [rbp-A0h]
  wchar_t *String1[4]; // [rsp+A8h] [rbp-90h] BYREF
  void *v64[4]; // [rsp+C8h] [rbp-70h] BYREF
  void *Src[3]; // [rsp+E8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v58 = -2LL;
  try
  {
    if ( !*((_QWORD *)this + 4) )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x45,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)0x8007010BLL);
      return 2147942667LL;
    }
    std::operator+<unsigned short>((__int64)v64, (__int64)this + 16, (__int64)L"regkeyquery.xml");
    std::wstring::wstring(v61, (_QWORD *)this + 15);
    v6 = (Microsoft::Diagnostics::CInFlightScenario *)*((_QWORD *)this + 6);
    if ( v6 )
      Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v6, (WCHAR *)v61);
    std::wstring::wstring(String1, (_QWORD *)this + 19);
    v7 = (Microsoft::Diagnostics::CInFlightScenario *)*((_QWORD *)this + 6);
    if ( v7 )
      Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v7, (WCHAR *)String1);
    v52 = &CMemoryByteStream::`vftable';
    v54 = 0;
    v55 = 0;
    v53 = 0LL;
    v57 = 0;
    v56 = 0;
    v50[0] = &CIStreamAdapter::`vftable';
    v50[1] = &v52;
    v51 = 1;
    CMemoryByteStream::Close((CMemoryByteStream *)&v52);
    v57 = 0;
    ppvObject = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
    v8 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5B,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
      v50[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      std::wstring::_Tidy(v61, 1, 0LL);
      std::wstring::_Tidy(v64, 1, 0LL);
      return v9;
    }
    v10 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 2LL, 1LL);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5C,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
      v50[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      std::wstring::_Tidy(v61, 1, 0LL);
      std::wstring::_Tidy(v64, 1, 0LL);
      return v11;
    }
    v12 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5D,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
      v50[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      std::wstring::_Tidy(v61, 1, 0LL);
      std::wstring::_Tidy(v64, 1, 0LL);
      return v13;
    }
    v14 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL, 2LL);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5E,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
      v50[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      std::wstring::_Tidy(v61, 1, 0LL);
      std::wstring::_Tidy(v64, 1, 0LL);
      return v15;
    }
    v16 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v50);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5F,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
      v50[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      std::wstring::_Tidy(v61, 1, 0LL);
      std::wstring::_Tidy(v64, 1, 0LL);
      return v17;
    }
    v18 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 1LL);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x61,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
      v50[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      std::wstring::_Tidy(v61, 1, 0LL);
      std::wstring::_Tidy(v64, 1, 0LL);
      return v19;
    }
    v20 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
            ppvObject,
            0LL,
            L"regkeyquery",
            0LL);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x64,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
      v50[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      std::wstring::_Tidy(v61, 1, 0LL);
      std::wstring::_Tidy(v64, 1, 0LL);
      return v21;
    }
    std::wstring::wstring(Src, (void **)L"\\*");
    if ( v62 < Src[2] )
    {
LABEL_28:
      v27 = 0;
    }
    else
    {
      std::wstring::end(v61, &v60);
      v22 = *std::wstring::end(Src, &v59);
      v24 = (_WORD *)(v22 - 2);
      v26 = v25 - v22;
      while ( v24 + 1 != v23 )
      {
        if ( *v24 != *(_WORD *)((char *)v24 + v26) )
          goto LABEL_28;
        --v24;
      }
      v27 = 1;
    }
    std::wstring::_Tidy(Src, 1, 0LL);
    v28 = (const wchar_t *)String1;
    if ( String1[3] >= (wchar_t *)8 )
      v28 = String1[0];
    v29 = _wcsicmp(v28, L"*") == 0;
    if ( v27 )
    {
      if ( v29 )
      {
        v34 = (unsigned int)std::wstring::substr(v61, Src, 0LL, (unsigned __int64)v62 - 2);
        LOBYTE(v35) = 1;
        v36 = Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKey((int)this, v34, a2, v35, &ppvObject);
        std::wstring::_Tidy(Src, 1, 0LL);
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x7C,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
            (const char *)(unsigned int)v36);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
          v50[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy(v61, 1, 0LL);
          std::wstring::_Tidy(v64, 1, 0LL);
          return (unsigned int)v36;
        }
      }
      else
      {
        v37 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
                ppvObject,
                0LL,
                L"error",
                0LL);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x80,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
            (const char *)(unsigned int)v37);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
          v50[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy(v61, 1, 0LL);
          std::wstring::_Tidy(v64, 1, 0LL);
          return v38;
        }
        v39 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *))(*(_QWORD *)ppvObject + 224LL))(
                ppvObject,
                L"Invalid registry query");
        v40 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x81,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
            (const char *)(unsigned int)v39);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
          v50[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy(v61, 1, 0LL);
          std::wstring::_Tidy(v64, 1, 0LL);
          return v40;
        }
        v41 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
        v42 = v41;
        if ( v41 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x82,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
            (const char *)(unsigned int)v41);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
          v50[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy(v61, 1, 0LL);
          std::wstring::_Tidy(v64, 1, 0LL);
          return v42;
        }
        if ( a2 )
          Microsoft::Diagnostics::CWideStringStream::AppendString(a2, L"Invalid registry query", 0x16uLL);
      }
    }
    else if ( v29 )
    {
      v32 = Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKey((int)this, (int)v61, a2, 0, &ppvObject);
      v33 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x77,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
          (const char *)(unsigned int)v32);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
        v50[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        std::wstring::_Tidy(v61, 1, 0LL);
        std::wstring::_Tidy(v64, 1, 0LL);
        return v33;
      }
    }
    else
    {
      v30 = Microsoft::Diagnostics::CGetRegKeyAction::EnumerateSingleValue(
              (__int64)this,
              (__int64)v61,
              (__int64)String1,
              a2,
              &ppvObject);
      v31 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x72,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
          (const char *)(unsigned int)v30);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
        v50[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        std::wstring::_Tidy(v61, 1, 0LL);
        std::wstring::_Tidy(v64, 1, 0LL);
        return v31;
      }
    }
    v43 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
    v44 = v43;
    if ( v43 >= 0 )
    {
      v45 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
      v46 = v45;
      if ( v45 >= 0 )
      {
        std::wstring::wstring(Src, &word_180111618);
        v47 = (const WCHAR *)v64;
        if ( v64[3] >= (void *)8 )
          v47 = (const WCHAR *)v64[0];
        v48 = Microsoft::Diagnostics::Utils::WriteBytesToFile(v47, v53, v54, (const WCHAR *)Src);
        std::wstring::_Tidy(Src, 1, 0LL);
        if ( v48 >= 0 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
          v50[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy(v61, 1, 0LL);
          std::wstring::_Tidy(v64, 1, 0LL);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x8C,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
            (const char *)(unsigned int)v48);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
          v50[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy(v61, 1, 0LL);
          std::wstring::_Tidy(v64, 1, 0LL);
          result = (unsigned int)v48;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x8B,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
          (const char *)(unsigned int)v45);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
        v50[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        std::wstring::_Tidy(v61, 1, 0LL);
        std::wstring::_Tidy(v64, 1, 0LL);
        result = v46;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x8A,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v43);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
      v50[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      std::wstring::_Tidy(v61, 1, 0LL);
      std::wstring::_Tidy(v64, 1, 0LL);
      result = v44;
    }
  }
  catch ( ... )
  {
    LODWORD(ppvObject) = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      144LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
      (const char *)(unsigned int)ppvObject);
    return (unsigned int)ppvObject;
  }
  return result;
}
