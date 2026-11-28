/*
 * XREFs of ?EnumerateSingleValueImpl@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1801811DC
 * Callers:
 *     ?EnumerateSingleValue@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180180F3C (-EnumerateSingleValue@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$cha.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180052E2C (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800E4EB0 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013CF64 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@GU-$char_tr.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x18013D73C (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyActionDef::EnumerateSingleValueImpl(
        __int64 a1,
        unsigned __int16 *a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // eax
  unsigned int v9; // edi
  const char *v10; // r9
  __int64 result; // rax
  int v12; // eax
  unsigned int v13; // edi
  unsigned __int16 *v14; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v16; // rax
  unsigned __int16 *v17; // rdx
  _QWORD *v18; // rdx
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // edi
  const WCHAR *v23; // rax
  unsigned __int32 v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // edi
  int v28; // eax
  unsigned int v29; // edi
  _QWORD *v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  int v33; // eax
  unsigned int v34; // edi
  int v35; // eax
  unsigned int v36; // edi
  const WCHAR *v37; // rax
  unsigned __int32 v38; // eax
  unsigned int v39; // ebx
  const WCHAR *v40; // rax
  unsigned __int32 v41; // eax
  unsigned int v42; // ebx
  void **ValueFromRegKeyQueryResult; // rax
  int v44; // eax
  unsigned int v45; // edi
  int v46; // eax
  unsigned int v47; // edi
  _QWORD *v48; // rdx
  int v49; // eax
  unsigned int v50; // edi
  int v51; // eax
  unsigned int v52; // edi
  int v53; // eax
  unsigned int v54; // edi
  void **v55; // rdx
  int v56; // eax
  unsigned int v57; // edi
  int v58; // eax
  unsigned int v59; // edi
  int v60; // eax
  unsigned int v61; // edi
  int v62; // eax
  unsigned int v63; // ebx
  HKEY hKey; // [rsp+30h] [rbp-E8h] BYREF
  DWORD Type; // [rsp+38h] [rbp-E0h] BYREF
  LPBYTE lpData; // [rsp+40h] [rbp-D8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v68; // [rsp+50h] [rbp-C8h]
  _QWORD v69[3]; // [rsp+58h] [rbp-C0h] BYREF
  unsigned __int64 v70; // [rsp+70h] [rbp-A8h]
  void *v71[3]; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int64 v72; // [rsp+90h] [rbp-88h]
  unsigned __int16 *Src[4]; // [rsp+98h] [rbp-80h] BYREF
  _QWORD v74[6]; // [rsp+B8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v68 = -2LL;
  try
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
           *a5,
           0LL,
           L"key",
           0LL);
    v9 = v8;
    if ( v8 >= 0 )
    {
      Microsoft::Diagnostics::Utils::Xml::GetStringFromHive((const void **)Src, *(_QWORD *)(a1 + 136), 1);
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
              *a5,
              0LL,
              L"name",
              0LL);
      v13 = v12;
      if ( v12 >= 0 )
      {
        Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v74);
        v14 = (unsigned __int16 *)Src;
        if ( Src[3] >= (unsigned __int16 *)8 )
          v14 = Src[0];
        appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                     (Microsoft::Diagnostics::CWideStringStream *)v74,
                     v14,
                     (unsigned __int64)Src[2]);
        v16 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
        if ( *((_QWORD *)a2 + 3) < 8uLL )
          v17 = a2;
        else
          v17 = *(unsigned __int16 **)a2;
        Microsoft::Diagnostics::CWideStringStream::AppendString(v16, v17, *((_QWORD *)a2 + 2));
        v18 = v74;
        if ( v74[3] >= 8uLL )
          v18 = (_QWORD *)v74[0];
        v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a5 + 224LL))(*a5, v18);
        v20 = v19;
        if ( v19 >= 0 )
        {
          v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
          v22 = v21;
          if ( v21 >= 0 )
          {
            std::wstring::_Tidy_deallocate_only((__int64)v74);
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            hKey = 0LL;
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
              &hKey,
              0LL);
            v23 = (const WCHAR *)std::wstring::c_str(a2);
            v24 = RegOpenKeyExW(*(HKEY *)(a1 + 136), v23, 0, 0x20019u, &hKey);
            if ( v24 )
            {
              v25 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x1FA,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                      (const char *)v24);
              if ( hKey )
                RegCloseKey(hKey);
              result = v25;
            }
            else
            {
              v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
                      *a5,
                      0LL,
                      L"value",
                      0LL);
              v27 = v26;
              if ( v26 >= 0 )
              {
                v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
                        *a5,
                        0LL,
                        L"name",
                        0LL);
                v29 = v28;
                if ( v28 >= 0 )
                {
                  v30 = std::wstring::c_str(a3);
                  v33 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v31 + 224))(v32, v30);
                  v34 = v33;
                  if ( v33 >= 0 )
                  {
                    v35 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                    v36 = v35;
                    if ( v35 >= 0 )
                    {
                      Type = 0;
                      cbData = 0;
                      v37 = (const WCHAR *)std::wstring::c_str(a3);
                      v38 = RegQueryValueExW(hKey, v37, 0LL, &Type, 0LL, &cbData);
                      if ( v38 )
                      {
                        v39 = wil::details::in1diag3::Return_Win32(
                                retaddr,
                                (void *)0x206,
                                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                (const char *)v38);
                        if ( hKey )
                          RegCloseKey(hKey);
                        result = v39;
                      }
                      else
                      {
                        std::make_unique<unsigned char [0]>(&lpData, cbData);
                        v40 = (const WCHAR *)std::wstring::c_str(a3);
                        v41 = RegQueryValueExW(hKey, v40, 0LL, &Type, lpData, &cbData);
                        if ( v41 )
                        {
                          v42 = wil::details::in1diag3::Return_Win32(
                                  retaddr,
                                  (void *)0x20B,
                                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                  (const char *)v41);
                          if ( lpData )
                            operator delete(lpData);
                          if ( hKey )
                            RegCloseKey(hKey);
                          result = v42;
                        }
                        else
                        {
                          v71[2] = 0LL;
                          v72 = 7LL;
                          LOWORD(v71[0]) = 0;
                          v69[2] = 0LL;
                          v70 = 7LL;
                          LOWORD(v69[0]) = 0;
                          ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                                         (void **)Src,
                                                         Type,
                                                         (char *)lpData,
                                                         cbData);
                          std::wstring::operator=(v71, ValueFromRegKeyQueryResult);
                          std::wstring::_Tidy_deallocate_only((__int64)Src);
                          v44 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(Type, (char *)v69);
                          v45 = v44;
                          if ( v44 >= 0 )
                          {
                            v46 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
                                    *a5,
                                    0LL,
                                    L"type",
                                    0LL);
                            v47 = v46;
                            if ( v46 >= 0 )
                            {
                              v48 = v69;
                              if ( v70 >= 8 )
                                v48 = (_QWORD *)v69[0];
                              v49 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a5 + 224LL))(*a5, v48);
                              v50 = v49;
                              if ( v49 >= 0 )
                              {
                                v51 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                                v52 = v51;
                                if ( v51 >= 0 )
                                {
                                  v53 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
                                          *a5,
                                          0LL,
                                          L"data",
                                          0LL);
                                  v54 = v53;
                                  if ( v53 >= 0 )
                                  {
                                    v55 = v71;
                                    if ( v72 >= 8 )
                                      v55 = (void **)v71[0];
                                    v56 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a5 + 224LL))(
                                            *a5,
                                            v55);
                                    v57 = v56;
                                    if ( v56 >= 0 )
                                    {
                                      v58 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                                      v59 = v58;
                                      if ( v58 >= 0 )
                                      {
                                        v60 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                                        v61 = v60;
                                        if ( v60 >= 0 )
                                        {
                                          v62 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                                          v63 = v62;
                                          if ( v62 >= 0 )
                                          {
                                            std::wstring::_Tidy_deallocate_only((__int64)v69);
                                            std::wstring::_Tidy_deallocate_only((__int64)v71);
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
                                              (void *)0x21E,
                                              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                              (const char *)(unsigned int)v62);
                                            std::wstring::_Tidy_deallocate_only((__int64)v69);
                                            std::wstring::_Tidy_deallocate_only((__int64)v71);
                                            if ( lpData )
                                              operator delete(lpData);
                                            if ( hKey )
                                              RegCloseKey(hKey);
                                            result = v63;
                                          }
                                        }
                                        else
                                        {
                                          wil::details::in1diag3::Return_Hr_NoOriginate(
                                            retaddr,
                                            (void *)0x21D,
                                            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                            (const char *)(unsigned int)v60);
                                          std::wstring::_Tidy_deallocate_only((__int64)v69);
                                          std::wstring::_Tidy_deallocate_only((__int64)v71);
                                          if ( lpData )
                                            operator delete(lpData);
                                          if ( hKey )
                                            RegCloseKey(hKey);
                                          result = v61;
                                        }
                                      }
                                      else
                                      {
                                        wil::details::in1diag3::Return_Hr_NoOriginate(
                                          retaddr,
                                          (void *)0x21C,
                                          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                          (const char *)(unsigned int)v58);
                                        std::wstring::_Tidy_deallocate_only((__int64)v69);
                                        std::wstring::_Tidy_deallocate_only((__int64)v71);
                                        if ( lpData )
                                          operator delete(lpData);
                                        if ( hKey )
                                          RegCloseKey(hKey);
                                        result = v59;
                                      }
                                    }
                                    else
                                    {
                                      wil::details::in1diag3::Return_Hr_NoOriginate(
                                        retaddr,
                                        (void *)0x21A,
                                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                        (const char *)(unsigned int)v56);
                                      std::wstring::_Tidy_deallocate_only((__int64)v69);
                                      std::wstring::_Tidy_deallocate_only((__int64)v71);
                                      if ( lpData )
                                        operator delete(lpData);
                                      if ( hKey )
                                        RegCloseKey(hKey);
                                      result = v57;
                                    }
                                  }
                                  else
                                  {
                                    wil::details::in1diag3::Return_Hr_NoOriginate(
                                      retaddr,
                                      (void *)0x219,
                                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                      (const char *)(unsigned int)v53);
                                    std::wstring::_Tidy_deallocate_only((__int64)v69);
                                    std::wstring::_Tidy_deallocate_only((__int64)v71);
                                    if ( lpData )
                                      operator delete(lpData);
                                    if ( hKey )
                                      RegCloseKey(hKey);
                                    result = v54;
                                  }
                                }
                                else
                                {
                                  wil::details::in1diag3::Return_Hr_NoOriginate(
                                    retaddr,
                                    (void *)0x216,
                                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                    (const char *)(unsigned int)v51);
                                  std::wstring::_Tidy_deallocate_only((__int64)v69);
                                  std::wstring::_Tidy_deallocate_only((__int64)v71);
                                  if ( lpData )
                                    operator delete(lpData);
                                  if ( hKey )
                                    RegCloseKey(hKey);
                                  result = v52;
                                }
                              }
                              else
                              {
                                wil::details::in1diag3::Return_Hr_NoOriginate(
                                  retaddr,
                                  (void *)0x215,
                                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                  (const char *)(unsigned int)v49);
                                std::wstring::_Tidy_deallocate_only((__int64)v69);
                                std::wstring::_Tidy_deallocate_only((__int64)v71);
                                if ( lpData )
                                  operator delete(lpData);
                                if ( hKey )
                                  RegCloseKey(hKey);
                                result = v50;
                              }
                            }
                            else
                            {
                              wil::details::in1diag3::Return_Hr_NoOriginate(
                                retaddr,
                                (void *)0x214,
                                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                                (const char *)(unsigned int)v46);
                              std::wstring::_Tidy_deallocate_only((__int64)v69);
                              std::wstring::_Tidy_deallocate_only((__int64)v71);
                              if ( lpData )
                                operator delete(lpData);
                              if ( hKey )
                                RegCloseKey(hKey);
                              result = v47;
                            }
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr_NoOriginate(
                              retaddr,
                              (void *)0x211,
                              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                              (const char *)(unsigned int)v44);
                            std::wstring::_Tidy_deallocate_only((__int64)v69);
                            std::wstring::_Tidy_deallocate_only((__int64)v71);
                            if ( lpData )
                              operator delete(lpData);
                            if ( hKey )
                              RegCloseKey(hKey);
                            result = v45;
                          }
                        }
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        (void *)0x201,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                        (const char *)(unsigned int)v35);
                      if ( hKey )
                        RegCloseKey(hKey);
                      result = v36;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      (void *)0x200,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                      (const char *)(unsigned int)v33);
                    if ( hKey )
                      RegCloseKey(hKey);
                    result = v34;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x1FF,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                    (const char *)(unsigned int)v28);
                  if ( hKey )
                    RegCloseKey(hKey);
                  result = v29;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x1FC,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                  (const char *)(unsigned int)v26);
                if ( hKey )
                  RegCloseKey(hKey);
                result = v27;
              }
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x1F5,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v21);
            std::wstring::_Tidy_deallocate_only((__int64)v74);
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            result = v22;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1F4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy_deallocate_only((__int64)v74);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          result = v20;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1EF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v12);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        result = v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1EA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v8);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x222,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v10);
  }
  return result;
}
