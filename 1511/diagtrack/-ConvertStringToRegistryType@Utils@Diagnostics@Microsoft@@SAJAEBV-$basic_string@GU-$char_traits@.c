/*
 * XREFs of ?ConvertStringToRegistryType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180056EF0
 * Callers:
 *     ?Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180052A10 (-Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 *     ?Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EA160 (-Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 * Callees:
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180056B40 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertStringToRegistryType(wchar_t *String2, _DWORD *a2)
{
  wchar_t **v4; // rcx
  wchar_t **v5; // rax
  const wchar_t *v6; // rdx
  const wchar_t *v7; // rcx
  bool v8; // bl
  wchar_t **v10; // rcx
  wchar_t **v11; // rax
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rcx
  bool v14; // bl
  wchar_t **v15; // rax
  wchar_t **v16; // rax
  const wchar_t *v17; // rdx
  const wchar_t *v18; // rcx
  bool v19; // bl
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
  const wchar_t *v35; // rcx
  bool v36; // bl
  wchar_t *String1[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v38; // [rsp+30h] [rbp-20h]
  unsigned __int64 v39; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v39 = 7LL;
  *a2 = 0;
  v38 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::_Copy((const void **)String1, 0xAuLL, 0LL);
  v4 = String1;
  if ( v39 >= 8 )
    v4 = (wchar_t **)String1[0];
  *(_OWORD *)v4 = *(_OWORD *)L"REG_BINARY";
  *((_DWORD *)v4 + 4) = *(_DWORD *)L"RY";
  v5 = String1;
  v38 = 10LL;
  if ( v39 >= 8 )
    v5 = (wchar_t **)String1[0];
  *((_WORD *)v5 + 10) = 0;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v6 = String2;
  else
    v6 = *(const wchar_t **)String2;
  v7 = (const wchar_t *)String1;
  if ( v39 >= 8 )
    v7 = String1[0];
  v8 = _wcsicmp(v7, v6) == 0;
  if ( v39 >= 8 )
    operator delete(String1[0]);
  if ( v8 )
  {
    *a2 = 3;
    return 0LL;
  }
  else
  {
    v39 = 7LL;
    v38 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::_Copy((const void **)String1, 9uLL, 0LL);
    v10 = String1;
    if ( v39 >= 8 )
      v10 = (wchar_t **)String1[0];
    *(_OWORD *)v10 = *(_OWORD *)L"REG_DWORD";
    *((_WORD *)v10 + 8) = aRegDword[8];
    v11 = String1;
    v38 = 9LL;
    if ( v39 >= 8 )
      v11 = (wchar_t **)String1[0];
    *((_WORD *)v11 + 9) = 0;
    if ( *((_QWORD *)String2 + 3) < 8uLL )
      v12 = String2;
    else
      v12 = *(const wchar_t **)String2;
    v13 = (const wchar_t *)String1;
    if ( v39 >= 8 )
      v13 = String1[0];
    v14 = _wcsicmp(v13, v12) == 0;
    if ( v39 >= 8 )
      operator delete(String1[0]);
    if ( v14 )
    {
      *a2 = 4;
      return 0LL;
    }
    else
    {
      v39 = 7LL;
      v38 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::_Copy((const void **)String1, 0x14uLL, 0LL);
      v15 = String1;
      if ( v39 >= 8 )
        v15 = (wchar_t **)String1[0];
      *(_OWORD *)v15 = *(_OWORD *)L"REG_DWORD_BIG_ENDIAN";
      *((_OWORD *)v15 + 1) = *(_OWORD *)L"D_BIG_ENDIAN";
      v15[4] = *(wchar_t **)L"DIAN";
      v16 = String1;
      v38 = 20LL;
      if ( v39 >= 8 )
        v16 = (wchar_t **)String1[0];
      *((_WORD *)v16 + 20) = 0;
      if ( *((_QWORD *)String2 + 3) < 8uLL )
        v17 = String2;
      else
        v17 = *(const wchar_t **)String2;
      v18 = (const wchar_t *)String1;
      if ( v39 >= 8 )
        v18 = String1[0];
      v19 = _wcsicmp(v18, v17) == 0;
      if ( v39 >= 8 )
        operator delete(String1[0]);
      if ( v19 )
      {
        *a2 = 5;
        return 0LL;
      }
      else
      {
        v39 = 7LL;
        v38 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((char *)String1, (char *)L"REG_EXPAND_SZ", 0xDuLL);
        if ( *((_QWORD *)String2 + 3) < 8uLL )
          v20 = String2;
        else
          v20 = *(const wchar_t **)String2;
        v21 = (const wchar_t *)String1;
        if ( v39 >= 8 )
          v21 = String1[0];
        v22 = _wcsicmp(v21, v20) == 0;
        if ( v39 >= 8 )
          operator delete(String1[0]);
        if ( v22 )
        {
          *a2 = 2;
          return 0LL;
        }
        else
        {
          v39 = 7LL;
          v38 = 0LL;
          LOWORD(String1[0]) = 0;
          std::wstring::assign((char *)String1, (char *)L"REG_LINK", 8uLL);
          if ( *((_QWORD *)String2 + 3) < 8uLL )
            v23 = String2;
          else
            v23 = *(const wchar_t **)String2;
          v24 = (const wchar_t *)String1;
          if ( v39 >= 8 )
            v24 = String1[0];
          v25 = _wcsicmp(v24, v23) == 0;
          if ( v39 >= 8 )
            operator delete(String1[0]);
          if ( v25 )
          {
            *a2 = 6;
            return 0LL;
          }
          else
          {
            v39 = 7LL;
            v38 = 0LL;
            LOWORD(String1[0]) = 0;
            std::wstring::assign((char *)String1, (char *)L"REG_MULTI_SZ", 0xCuLL);
            if ( *((_QWORD *)String2 + 3) < 8uLL )
              v26 = String2;
            else
              v26 = *(const wchar_t **)String2;
            v27 = (const wchar_t *)String1;
            if ( v39 >= 8 )
              v27 = String1[0];
            v28 = _wcsicmp(v27, v26) == 0;
            if ( v39 >= 8 )
              operator delete(String1[0]);
            if ( v28 )
            {
              *a2 = 7;
              return 0LL;
            }
            else
            {
              v39 = 7LL;
              v38 = 0LL;
              LOWORD(String1[0]) = 0;
              std::wstring::assign((char *)String1, (char *)L"REG_NONE", 8uLL);
              if ( *((_QWORD *)String2 + 3) < 8uLL )
                v29 = String2;
              else
                v29 = *(const wchar_t **)String2;
              v30 = (const wchar_t *)String1;
              if ( v39 >= 8 )
                v30 = String1[0];
              v31 = _wcsicmp(v30, v29) == 0;
              if ( v39 >= 8 )
                operator delete(String1[0]);
              if ( v31 )
              {
                *a2 = 0;
                return 0LL;
              }
              else
              {
                std::wstring::wstring((void **)String1, (void **)L"REG_QWORD");
                if ( *((_QWORD *)String2 + 3) < 8uLL )
                  v32 = String2;
                else
                  v32 = *(const wchar_t **)String2;
                v33 = (const wchar_t *)String1;
                if ( v39 >= 8 )
                  v33 = String1[0];
                v34 = _wcsicmp(v33, v32) == 0;
                std::wstring::_Tidy((void **)String1, 1, 0LL);
                if ( v34 )
                {
                  *a2 = 11;
                  return 0LL;
                }
                else
                {
                  std::wstring::wstring((void **)String1, (void **)L"REG_SZ");
                  if ( *((_QWORD *)String2 + 3) >= 8uLL )
                    String2 = *(wchar_t **)String2;
                  v35 = (const wchar_t *)String1;
                  if ( v39 >= 8 )
                    v35 = String1[0];
                  v36 = _wcsicmp(v35, String2) == 0;
                  std::wstring::_Tidy((void **)String1, 1, 0LL);
                  if ( v36 )
                  {
                    *a2 = 1;
                    return 0LL;
                  }
                  else
                  {
                    return wil::details::in1diag3::Return_Win32PreRelease(
                             retaddr,
                             (void *)0x231,
                             (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                             (const char *)0x64A);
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
