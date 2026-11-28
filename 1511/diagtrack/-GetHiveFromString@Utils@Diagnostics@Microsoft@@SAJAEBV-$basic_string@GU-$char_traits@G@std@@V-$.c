/*
 * XREFs of ?GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAPEAUHKEY__@@@Z @ 0x180071060
 * Callers:
 *     ?Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180052A10 (-Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 *     ?Parse@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E97A0 (-Parse@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 *     ?Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EA160 (-Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::GetHiveFromString(wchar_t *String2, char a2, _QWORD *a3)
{
  char v3; // r14
  wchar_t **v7; // rcx
  wchar_t **v8; // rax
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rcx
  bool v11; // bl
  wchar_t **v13; // rcx
  wchar_t **v14; // rax
  const wchar_t *v15; // rdx
  const wchar_t *v16; // rcx
  bool v17; // bl
  wchar_t **v18; // rcx
  wchar_t **v19; // rax
  const wchar_t *v20; // rdx
  const wchar_t *v21; // rcx
  bool v22; // bl
  const wchar_t *v23; // rdx
  const wchar_t *v24; // rcx
  bool v25; // bl
  const wchar_t *v26; // rdx
  const wchar_t *v27; // rcx
  bool v28; // bl
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rcx
  bool v31; // bl
  const wchar_t *v32; // rdx
  const wchar_t *v33; // rcx
  bool v34; // bl
  const wchar_t *v35; // rdx
  const wchar_t *v36; // rcx
  char v37; // bl
  const wchar_t *v38; // rcx
  char v39; // bl
  wchar_t *String1[2]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v41; // [rsp+38h] [rbp-18h]
  unsigned __int64 v42; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v3 = 0;
  *a3 = -2147483646LL;
  v42 = 7LL;
  v41 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::_Copy((const void **)String1, 0x11uLL, 0LL);
  v7 = String1;
  if ( v42 >= 8 )
    v7 = (wchar_t **)String1[0];
  *(_OWORD *)v7 = *(_OWORD *)L"HKEY_CLASSES_ROOT";
  *((_OWORD *)v7 + 1) = *(_OWORD *)L"SSES_ROOT";
  *((_WORD *)v7 + 16) = aHkeyClassesRoo[16];
  v8 = String1;
  v41 = 17LL;
  if ( v42 >= 8 )
    v8 = (wchar_t **)String1[0];
  *((_WORD *)v8 + 17) = 0;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v9 = String2;
  else
    v9 = *(const wchar_t **)String2;
  v10 = (const wchar_t *)String1;
  if ( v42 >= 8 )
    v10 = String1[0];
  v11 = _wcsicmp(v10, v9) == 0;
  if ( v42 >= 8 )
    operator delete(String1[0]);
  if ( v11 )
  {
    *a3 = 0xFFFFFFFF80000000uLL;
    return 0LL;
  }
  else
  {
    v42 = 7LL;
    v41 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::_Copy((const void **)String1, 0x13uLL, 0LL);
    v13 = String1;
    if ( v42 >= 8 )
      v13 = (wchar_t **)String1[0];
    *(_OWORD *)v13 = *(_OWORD *)L"HKEY_CURRENT_CONFIG";
    *((_OWORD *)v13 + 1) = *(_OWORD *)L"RENT_CONFIG";
    *((_DWORD *)v13 + 8) = *(_DWORD *)L"FIG";
    *((_WORD *)v13 + 18) = aHkeyCurrentCon[18];
    v14 = String1;
    v41 = 19LL;
    if ( v42 >= 8 )
      v14 = (wchar_t **)String1[0];
    *((_WORD *)v14 + 19) = 0;
    if ( *((_QWORD *)String2 + 3) < 8uLL )
      v15 = String2;
    else
      v15 = *(const wchar_t **)String2;
    v16 = (const wchar_t *)String1;
    if ( v42 >= 8 )
      v16 = String1[0];
    v17 = _wcsicmp(v16, v15) == 0;
    if ( v42 >= 8 )
      operator delete(String1[0]);
    if ( v17 )
    {
      *a3 = -2147483643LL;
      return 0LL;
    }
    else
    {
      v42 = 7LL;
      v41 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::_Copy((const void **)String1, 0x12uLL, 0LL);
      v18 = String1;
      if ( v42 >= 8 )
        v18 = (wchar_t **)String1[0];
      *(_OWORD *)v18 = *(_OWORD *)L"HKEY_LOCAL_MACHINE";
      *((_OWORD *)v18 + 1) = *(_OWORD *)L"AL_MACHINE";
      *((_DWORD *)v18 + 8) = *(_DWORD *)L"NE";
      v19 = String1;
      v41 = 18LL;
      if ( v42 >= 8 )
        v19 = (wchar_t **)String1[0];
      *((_WORD *)v19 + 18) = 0;
      if ( *((_QWORD *)String2 + 3) < 8uLL )
        v20 = String2;
      else
        v20 = *(const wchar_t **)String2;
      v21 = (const wchar_t *)String1;
      if ( v42 >= 8 )
        v21 = String1[0];
      v22 = _wcsicmp(v21, v20) == 0;
      if ( v42 >= 8 )
        operator delete(String1[0]);
      if ( v22 )
      {
        *a3 = -2147483646LL;
        return 0LL;
      }
      else
      {
        std::wstring::wstring((void **)String1, (void **)L"HKEY_PERFORMANCE_DATA");
        if ( *((_QWORD *)String2 + 3) < 8uLL )
          v23 = String2;
        else
          v23 = *(const wchar_t **)String2;
        v24 = (const wchar_t *)String1;
        if ( v42 >= 8 )
          v24 = String1[0];
        v25 = _wcsicmp(v24, v23) == 0;
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        if ( v25 )
        {
          *a3 = -2147483644LL;
          return 0LL;
        }
        else
        {
          std::wstring::wstring((void **)String1, (void **)L"HKEY_PERFORMANCE_NLSTEXT");
          if ( *((_QWORD *)String2 + 3) < 8uLL )
            v26 = String2;
          else
            v26 = *(const wchar_t **)String2;
          v27 = (const wchar_t *)String1;
          if ( v42 >= 8 )
            v27 = String1[0];
          v28 = _wcsicmp(v27, v26) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          if ( v28 )
          {
            *a3 = -2147483552LL;
            return 0LL;
          }
          else
          {
            std::wstring::wstring((void **)String1, (void **)L"HKEY_PERFORMANCE_TEXT");
            if ( *((_QWORD *)String2 + 3) < 8uLL )
              v29 = String2;
            else
              v29 = *(const wchar_t **)String2;
            v30 = (const wchar_t *)String1;
            if ( v42 >= 8 )
              v30 = String1[0];
            v31 = _wcsicmp(v30, v29) == 0;
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            if ( v31 )
            {
              *a3 = -2147483568LL;
              return 0LL;
            }
            else
            {
              std::wstring::wstring((void **)String1, (void **)L"HKEY_USERS");
              if ( *((_QWORD *)String2 + 3) < 8uLL )
                v32 = String2;
              else
                v32 = *(const wchar_t **)String2;
              v33 = (const wchar_t *)String1;
              if ( v42 >= 8 )
                v33 = String1[0];
              v34 = _wcsicmp(v33, v32) == 0;
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              if ( v34 )
              {
                *a3 = -2147483645LL;
                return 0LL;
              }
              else
              {
                if ( !a2 )
                  goto LABEL_76;
                std::wstring::wstring((void **)String1, (void **)L"HKEY_CURRENT_USER");
                v3 = 1;
                if ( *((_QWORD *)String2 + 3) < 8uLL )
                  v35 = String2;
                else
                  v35 = *(const wchar_t **)String2;
                v36 = (const wchar_t *)String1;
                if ( v42 >= 8 )
                  v36 = String1[0];
                if ( _wcsicmp(v36, v35) )
LABEL_76:
                  v37 = 0;
                else
                  v37 = 1;
                if ( (v3 & 1) != 0 )
                {
                  v3 &= ~1u;
                  std::wstring::_Tidy((void **)String1, 1, 0LL);
                }
                if ( v37 )
                {
                  *a3 = -2147483647LL;
                  return 0LL;
                }
                else
                {
                  if ( !a2 )
                    goto LABEL_88;
                  std::wstring::wstring((void **)String1, (void **)L"HKEY_CURRENT_USER_LOCAL_SETTINGS");
                  v3 |= 2u;
                  if ( *((_QWORD *)String2 + 3) >= 8uLL )
                    String2 = *(wchar_t **)String2;
                  v38 = (const wchar_t *)String1;
                  if ( v42 >= 8 )
                    v38 = String1[0];
                  if ( _wcsicmp(v38, String2) )
LABEL_88:
                    v39 = 0;
                  else
                    v39 = 1;
                  if ( (v3 & 2) != 0 )
                    std::wstring::_Tidy((void **)String1, 1, 0LL);
                  if ( v39 )
                  {
                    *a3 = -2147483641LL;
                    return 0LL;
                  }
                  else
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x981,
                      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                      (const char *)0x80004005LL);
                    return 2147500037LL;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}
