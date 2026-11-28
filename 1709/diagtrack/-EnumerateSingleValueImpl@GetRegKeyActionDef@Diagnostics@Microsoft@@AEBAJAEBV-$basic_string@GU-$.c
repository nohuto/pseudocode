/*
 * XREFs of ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800BA708
 * Callers:
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800BA468 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$make_unique@$$BY0A@EX@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18003ED70 (--$make_unique@$$BY0A@EX@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800667FC (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B9C74 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@GU-$char_tr.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x1800BC290 (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl(
        __int64 a1,
        unsigned __int16 *a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // eax
  __int64 v9; // r8
  unsigned int v10; // edi
  const char *v11; // r9
  __int64 result; // rax
  int v13; // eax
  unsigned int v14; // edi
  const unsigned __int16 *v15; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  const unsigned __int16 *v18; // rdx
  _QWORD *v19; // rdx
  int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  const WCHAR *v24; // rax
  unsigned __int32 v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // edi
  int v29; // eax
  unsigned int v30; // edi
  _QWORD *v31; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // eax
  unsigned int v35; // edi
  int v36; // eax
  unsigned int v37; // edi
  const WCHAR *v38; // rax
  unsigned __int32 v39; // eax
  unsigned int v40; // ebx
  const WCHAR *v41; // rax
  unsigned __int32 v42; // eax
  unsigned int v43; // ebx
  _OWORD *ValueFromRegKeyQueryResult; // rax
  int v45; // eax
  unsigned int v46; // edi
  int v47; // eax
  unsigned int v48; // edi
  char *v49; // rdx
  int v50; // eax
  unsigned int v51; // edi
  int v52; // eax
  unsigned int v53; // edi
  int v54; // eax
  unsigned int v55; // edi
  __int128 *v56; // rdx
  int v57; // eax
  unsigned int v58; // edi
  int v59; // eax
  unsigned int v60; // edi
  int v61; // eax
  unsigned int v62; // edi
  int v63; // eax
  unsigned int v64; // ebx
  HKEY hKey; // [rsp+30h] [rbp-E8h] BYREF
  DWORD Type; // [rsp+38h] [rbp-E0h] BYREF
  LPBYTE lpData; // [rsp+40h] [rbp-D8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v69; // [rsp+50h] [rbp-C8h]
  char v70[16]; // [rsp+58h] [rbp-C0h] BYREF
  __m128i v71; // [rsp+68h] [rbp-B0h]
  __int128 v72; // [rsp+78h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+88h] [rbp-90h]
  unsigned __int16 *v74[4]; // [rsp+98h] [rbp-80h] BYREF
  _QWORD v75[6]; // [rsp+B8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v69 = -2LL;
  try
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
           *a5,
           0LL,
           L"key",
           0LL);
    v10 = v8;
    if ( v8 >= 0 )
    {
      LOBYTE(v9) = 1;
      Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(v74, *(_QWORD *)(a1 + 136), v9);
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
              *a5,
              0LL,
              L"name",
              0LL);
      v14 = v13;
      if ( v13 >= 0 )
      {
        Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v75);
        v15 = (const unsigned __int16 *)v74;
        if ( v74[3] >= (unsigned __int16 *)8 )
          v15 = v74[0];
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                     (Microsoft::Diagnostics::WideStringStream *)v75,
                     v15,
                     (unsigned __int64)v74[2]);
        v17 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
        v18 = a2;
        if ( *((_QWORD *)a2 + 3) >= 8uLL )
          v18 = *(const unsigned __int16 **)a2;
        Microsoft::Diagnostics::WideStringStream::AppendString(v17, v18, *((_QWORD *)a2 + 2));
        v19 = v75;
        if ( v75[3] >= 8uLL )
          v19 = (_QWORD *)v75[0];
        v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a5 + 224LL))(*a5, v19);
        v21 = v20;
        if ( v20 >= 0 )
        {
          v22 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
          v23 = v22;
          if ( v22 >= 0 )
          {
            std::wstring::_Tidy_deallocate((__int64)v75);
            std::wstring::_Tidy_deallocate((__int64)v74);
            hKey = 0LL;
            v24 = (const WCHAR *)std::wstring::c_str(a2);
            v25 = RegOpenKeyExW(*(HKEY *)(a1 + 136), v24, 0, 0x20019u, &hKey);
            if ( v25 )
            {
              v26 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x205,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                      (const char *)v25);
              if ( hKey )
                RegCloseKey(hKey);
              result = v26;
            }
            else
            {
              v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
                      *a5,
                      0LL,
                      L"value",
                      0LL);
              v28 = v27;
              if ( v27 >= 0 )
              {
                v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
                        *a5,
                        0LL,
                        L"name",
                        0LL);
                v30 = v29;
                if ( v29 >= 0 )
                {
                  v31 = std::wstring::c_str(a3);
                  v34 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v32 + 224))(v33, v31);
                  v35 = v34;
                  if ( v34 >= 0 )
                  {
                    v36 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                    v37 = v36;
                    if ( v36 >= 0 )
                    {
                      Type = 0;
                      cbData = 0;
                      v38 = (const WCHAR *)std::wstring::c_str(a3);
                      v39 = RegQueryValueExW(hKey, v38, 0LL, &Type, 0LL, &cbData);
                      if ( v39 )
                      {
                        v40 = wil::details::in1diag3::Return_Win32(
                                retaddr,
                                (void *)0x211,
                                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                (const char *)v39);
                        if ( hKey )
                          RegCloseKey(hKey);
                        result = v40;
                      }
                      else
                      {
                        std::make_unique<unsigned char [0],void>(&lpData, cbData);
                        v41 = (const WCHAR *)std::wstring::c_str(a3);
                        v42 = RegQueryValueExW(hKey, v41, 0LL, &Type, lpData, &cbData);
                        if ( v42 )
                        {
                          v43 = wil::details::in1diag3::Return_Win32(
                                  retaddr,
                                  (void *)0x216,
                                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                  (const char *)v42);
                          if ( lpData )
                            operator delete(lpData);
                          if ( hKey )
                            RegCloseKey(hKey);
                          result = v43;
                        }
                        else
                        {
                          si128 = _mm_load_si128((const __m128i *)&_xmm);
                          LOWORD(v72) = 0;
                          v71 = si128;
                          *(_WORD *)v70 = 0;
                          ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                                         v74,
                                                         Type,
                                                         (unsigned int *)lpData,
                                                         cbData);
                          std::wstring::operator=(&v72, (__int64)ValueFromRegKeyQueryResult);
                          std::wstring::_Tidy_deallocate((__int64)v74);
                          v45 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(Type, v70);
                          v46 = v45;
                          if ( v45 >= 0 )
                          {
                            v47 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
                                    *a5,
                                    0LL,
                                    L"type",
                                    0LL);
                            v48 = v47;
                            if ( v47 >= 0 )
                            {
                              v49 = v70;
                              if ( v71.m128i_i64[1] >= 8uLL )
                                v49 = *(char **)v70;
                              v50 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*a5 + 224LL))(*a5, v49);
                              v51 = v50;
                              if ( v50 >= 0 )
                              {
                                v52 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                                v53 = v52;
                                if ( v52 >= 0 )
                                {
                                  v54 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const char *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
                                          *a5,
                                          0LL,
                                          L"data",
                                          0LL);
                                  v55 = v54;
                                  if ( v54 >= 0 )
                                  {
                                    v56 = &v72;
                                    if ( si128.m128i_i64[1] >= 8uLL )
                                      v56 = (__int128 *)v72;
                                    v57 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*a5 + 224LL))(
                                            *a5,
                                            v56);
                                    v58 = v57;
                                    if ( v57 >= 0 )
                                    {
                                      v59 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                                      v60 = v59;
                                      if ( v59 >= 0 )
                                      {
                                        v61 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                                        v62 = v61;
                                        if ( v61 >= 0 )
                                        {
                                          v63 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                                          v64 = v63;
                                          if ( v63 >= 0 )
                                          {
                                            std::wstring::_Tidy_deallocate((__int64)v70);
                                            std::wstring::_Tidy_deallocate((__int64)&v72);
                                            if ( lpData )
                                              operator delete(lpData);
                                            if ( hKey )
                                              RegCloseKey(hKey);
                                            result = 0LL;
                                          }
                                          else
                                          {
                                            wil::details::in1diag3::Return_Hr_NoOriginate(
                                              retaddr,
                                              (void *)0x229,
                                              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                              (const char *)(unsigned int)v63);
                                            std::wstring::_Tidy_deallocate((__int64)v70);
                                            std::wstring::_Tidy_deallocate((__int64)&v72);
                                            if ( lpData )
                                              operator delete(lpData);
                                            if ( hKey )
                                              RegCloseKey(hKey);
                                            result = v64;
                                          }
                                        }
                                        else
                                        {
                                          wil::details::in1diag3::Return_Hr_NoOriginate(
                                            retaddr,
                                            (void *)0x228,
                                            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                            (const char *)(unsigned int)v61);
                                          std::wstring::_Tidy_deallocate((__int64)v70);
                                          std::wstring::_Tidy_deallocate((__int64)&v72);
                                          if ( lpData )
                                            operator delete(lpData);
                                          if ( hKey )
                                            RegCloseKey(hKey);
                                          result = v62;
                                        }
                                      }
                                      else
                                      {
                                        wil::details::in1diag3::Return_Hr_NoOriginate(
                                          retaddr,
                                          (void *)0x227,
                                          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                          (const char *)(unsigned int)v59);
                                        std::wstring::_Tidy_deallocate((__int64)v70);
                                        std::wstring::_Tidy_deallocate((__int64)&v72);
                                        if ( lpData )
                                          operator delete(lpData);
                                        if ( hKey )
                                          RegCloseKey(hKey);
                                        result = v60;
                                      }
                                    }
                                    else
                                    {
                                      wil::details::in1diag3::Return_Hr_NoOriginate(
                                        retaddr,
                                        (void *)0x225,
                                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                        (const char *)(unsigned int)v57);
                                      std::wstring::_Tidy_deallocate((__int64)v70);
                                      std::wstring::_Tidy_deallocate((__int64)&v72);
                                      if ( lpData )
                                        operator delete(lpData);
                                      if ( hKey )
                                        RegCloseKey(hKey);
                                      result = v58;
                                    }
                                  }
                                  else
                                  {
                                    wil::details::in1diag3::Return_Hr_NoOriginate(
                                      retaddr,
                                      (void *)0x224,
                                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                      (const char *)(unsigned int)v54);
                                    std::wstring::_Tidy_deallocate((__int64)v70);
                                    std::wstring::_Tidy_deallocate((__int64)&v72);
                                    if ( lpData )
                                      operator delete(lpData);
                                    if ( hKey )
                                      RegCloseKey(hKey);
                                    result = v55;
                                  }
                                }
                                else
                                {
                                  wil::details::in1diag3::Return_Hr_NoOriginate(
                                    retaddr,
                                    (void *)0x221,
                                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                    (const char *)(unsigned int)v52);
                                  std::wstring::_Tidy_deallocate((__int64)v70);
                                  std::wstring::_Tidy_deallocate((__int64)&v72);
                                  if ( lpData )
                                    operator delete(lpData);
                                  if ( hKey )
                                    RegCloseKey(hKey);
                                  result = v53;
                                }
                              }
                              else
                              {
                                wil::details::in1diag3::Return_Hr_NoOriginate(
                                  retaddr,
                                  (void *)0x220,
                                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                  (const char *)(unsigned int)v50);
                                std::wstring::_Tidy_deallocate((__int64)v70);
                                std::wstring::_Tidy_deallocate((__int64)&v72);
                                if ( lpData )
                                  operator delete(lpData);
                                if ( hKey )
                                  RegCloseKey(hKey);
                                result = v51;
                              }
                            }
                            else
                            {
                              wil::details::in1diag3::Return_Hr_NoOriginate(
                                retaddr,
                                (void *)0x21F,
                                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                (const char *)(unsigned int)v47);
                              std::wstring::_Tidy_deallocate((__int64)v70);
                              std::wstring::_Tidy_deallocate((__int64)&v72);
                              if ( lpData )
                                operator delete(lpData);
                              if ( hKey )
                                RegCloseKey(hKey);
                              result = v48;
                            }
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr_NoOriginate(
                              retaddr,
                              (void *)0x21C,
                              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                              (const char *)(unsigned int)v45);
                            std::wstring::_Tidy_deallocate((__int64)v70);
                            std::wstring::_Tidy_deallocate((__int64)&v72);
                            if ( lpData )
                              operator delete(lpData);
                            if ( hKey )
                              RegCloseKey(hKey);
                            result = v46;
                          }
                        }
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        (void *)0x20C,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                        (const char *)(unsigned int)v36);
                      if ( hKey )
                        RegCloseKey(hKey);
                      result = v37;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      (void *)0x20B,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                      (const char *)(unsigned int)v34);
                    if ( hKey )
                      RegCloseKey(hKey);
                    result = v35;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x20A,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                    (const char *)(unsigned int)v29);
                  if ( hKey )
                    RegCloseKey(hKey);
                  result = v30;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x207,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                  (const char *)(unsigned int)v27);
                if ( hKey )
                  RegCloseKey(hKey);
                result = v28;
              }
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x200,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy_deallocate((__int64)v75);
            std::wstring::_Tidy_deallocate((__int64)v74);
            result = v23;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1FF,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v74);
          result = v21;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1FA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v13);
        std::wstring::_Tidy_deallocate((__int64)v74);
        result = v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1F5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v8);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x22D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v11);
  }
  return result;
}
