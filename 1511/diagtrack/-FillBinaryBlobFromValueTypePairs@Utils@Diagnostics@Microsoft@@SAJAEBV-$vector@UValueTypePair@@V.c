/*
 * XREFs of ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@@Z @ 0x1800F2CD8
 * Callers:
 *     ?Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F2480 (-Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032BE4 (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800594D4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@K@Z @ 0x18005B4B0 (-WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@.c)
 *     ??$StringToIntT@D@Utils@Diagnostics@Microsoft@@SADAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007B3E4 (--$StringToIntT@D@Utils@Diagnostics@Microsoft@@SADAEBV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E24E8 (-StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z @ 0x1800EB11C (-WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z.c)
 *     ??$StringToFloat@M@Utils@Diagnostics@Microsoft@@SAMAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F1F70 (--$StringToFloat@M@Utils@Diagnostics@Microsoft@@SAMAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     _lambda_954977d7ab62f99580c1f37423b8e805_::operator() @ 0x1800F2248 (_lambda_954977d7ab62f99580c1f37423b8e805_--operator().c)
 *     ??R?$_Func_class@JAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@U32@U32@U32@U32@U32@@std@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800F22BC (--R-$_Func_class@JAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_Nil@2@U32@U.c)
 *     ?ConvertHexStringToBuffer@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAXKAEAK@Z @ 0x1800F23AC (-ConvertHexStringToBuffer@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FillBinaryBlobFromValueTypePairs(
        __int64 *a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v7; // rdi
  __int64 v8; // rsi
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  const wchar_t *v14; // rcx
  int v15; // eax
  unsigned int LastErrorPreRelease; // r14d
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // eax
  wchar_t **v34; // rcx
  const char *v35; // r9
  PSID v36; // rbx
  int v37; // eax
  int v38; // eax
  unsigned __int64 v39; // rcx
  __int64 v40; // r13
  void **v41; // rax
  void **v42; // r14
  char v43; // bl
  int v44; // eax
  wchar_t **v45; // rcx
  HRESULT v46; // eax
  int v47; // eax
  int v48; // eax
  int v49; // eax
  int v50; // eax
  const wchar_t *v51; // rcx
  int v52; // eax
  unsigned __int64 v53; // rbx
  wchar_t **v54; // r8
  int v55; // eax
  unsigned int v56; // ebx
  void **v57; // r8
  int v58; // eax
  unsigned __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // r9
  __int64 v62; // rdx
  unsigned __int64 v63; // r9
  __int64 v64; // rdx
  unsigned __int64 v65; // r9
  __int64 v66; // rdx
  unsigned int v68; // [rsp+28h] [rbp-99h] BYREF
  char v69; // [rsp+2Ch] [rbp-95h] BYREF
  char v70; // [rsp+2Dh] [rbp-94h] BYREF
  char v71; // [rsp+2Eh] [rbp-93h] BYREF
  unsigned int *v72; // [rsp+30h] [rbp-91h] BYREF
  int v73; // [rsp+38h] [rbp-89h]
  __int16 v74[2]; // [rsp+40h] [rbp-81h] BYREF
  __int16 Source; // [rsp+44h] [rbp-7Dh] BYREF
  int v76; // [rsp+48h] [rbp-79h] BYREF
  __int64 v77; // [rsp+50h] [rbp-71h]
  int v78; // [rsp+58h] [rbp-69h] BYREF
  float v79; // [rsp+5Ch] [rbp-65h] BYREF
  int v80; // [rsp+60h] [rbp-61h] BYREF
  int v81; // [rsp+64h] [rbp-5Dh] BYREF
  double v82; // [rsp+68h] [rbp-59h] BYREF
  PSID Sid; // [rsp+70h] [rbp-51h] BYREF
  unsigned __int64 v84; // [rsp+78h] [rbp-49h] BYREF
  _QWORD v85[2]; // [rsp+80h] [rbp-41h] BYREF
  wchar_t *String[2]; // [rsp+90h] [rbp-31h] BYREF
  unsigned __int64 v87; // [rsp+A0h] [rbp-21h]
  unsigned __int64 v88; // [rsp+A8h] [rbp-19h]
  void *v89[2]; // [rsp+B0h] [rbp-11h] BYREF
  unsigned __int64 v90; // [rsp+C0h] [rbp-1h]
  unsigned __int64 v91; // [rsp+C8h] [rbp+7h]
  CLSID pclsid; // [rsp+D0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v85[1] = -2LL;
  v4 = a4;
  v77 = a4;
  v68 = 0;
  v7 = *a1;
  v8 = a1[1];
  while ( v7 != v8 )
  {
    std::wstring::wstring(String, (_QWORD *)v7);
    if ( v4 )
      std::_Func_class<long,std::wstring &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        v4,
        (__int64)String);
    v72 = &v68;
    v73 = a3;
    v9 = *(_DWORD *)(v7 + 32);
    if ( v9 > 300 )
    {
      if ( v9 != 301 )
      {
LABEL_167:
        LastErrorPreRelease = -2147024846;
        v60 = 3087LL;
        goto LABEL_168;
      }
LABEL_105:
      Microsoft::Diagnostics::Utils::WideStringToMultiByteString(v89, (__int64 *)String, 0);
      if ( v87 > 0xFFFFFFFF )
      {
        v66 = 2948LL;
LABEL_164:
        LastErrorPreRelease = -2147024362;
LABEL_165:
        v65 = LastErrorPreRelease;
LABEL_166:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v66,
          (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
          (const char *)v65);
        std::string::_Tidy(v89, 1, 0LL);
        goto LABEL_170;
      }
      v56 = v87 + 1;
      if ( (int)v87 + 1 < (unsigned int)v87 )
      {
        v66 = 2950LL;
        goto LABEL_164;
      }
      v57 = v89;
      if ( v91 >= 0x10 )
        v57 = (void **)v89[0];
      if ( memcpy_s((void *const)(a2 + v68), a3 - v68, v57, v56) )
      {
        LastErrorPreRelease = -2147467259;
        v66 = 2952LL;
        goto LABEL_165;
      }
      v58 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, v56);
      LastErrorPreRelease = v58;
      if ( v58 < 0 )
      {
        v65 = (unsigned int)v58;
        v66 = 2953LL;
        goto LABEL_166;
      }
      std::string::_Tidy(v89, 1, 0LL);
LABEL_112:
      v4 = v77;
      goto LABEL_113;
    }
    if ( v9 == 300 )
      goto LABEL_96;
    if ( v9 > 11 )
    {
      v26 = v9 - 12;
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( v28 )
          {
            v29 = v28 - 1;
            if ( v29 )
            {
              v30 = v29 - 1;
              if ( !v30 )
              {
                std::wstring::substr(String, v89, 2uLL, 0xFFFFFFFFFFFFFFFFuLL);
                v39 = v90;
                if ( v90 > 0xFFFFFFFF )
                {
                  LastErrorPreRelease = -2147024785;
                  v64 = 3059LL;
                }
                else if ( (v90 & 1) != 0 )
                {
                  LastErrorPreRelease = -2147024809;
                  v64 = 3062LL;
                }
                else if ( v90 )
                {
                  if ( (v90 & 0xFFFFFFFFFFFFFFFEuLL) > 0x10 )
                  {
                    LastErrorPreRelease = -2147024809;
                    v64 = 3064LL;
                  }
                  else
                  {
                    v40 = 0LL;
                    while ( 1 )
                    {
                      if ( (unsigned int)v40 >= v39 - 1 )
                      {
                        std::wstring::_Tidy(v89, 1, 0LL);
                        goto LABEL_112;
                      }
                      v41 = v89;
                      if ( v91 >= 8 )
                        v41 = (void **)v89[0];
                      v42 = v89;
                      if ( v91 >= 8 )
                        v42 = (void **)v89[0];
                      v43 = 16 * Microsoft::Diagnostics::Utils::WideCharToByte(*((_WORD *)v41 + v40));
                      v69 = v43
                          + Microsoft::Diagnostics::Utils::WideCharToByte(*((_WORD *)v42 + (unsigned int)(v40 + 1)));
                      if ( memcpy_s((void *const)(a2 + v68), a3 - v68, &v69, 1uLL) )
                        break;
                      v44 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, 1);
                      LastErrorPreRelease = v44;
                      if ( v44 < 0 )
                      {
                        v63 = (unsigned int)v44;
                        v64 = 3070LL;
                        goto LABEL_144;
                      }
                      v40 = (unsigned int)(v40 + 2);
                      v39 = v90;
                    }
                    LastErrorPreRelease = -2147467259;
                    v64 = 3069LL;
                  }
                }
                else
                {
                  LastErrorPreRelease = -2147024809;
                  v64 = 3063LL;
                }
                v63 = LastErrorPreRelease;
LABEL_144:
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)v64,
                  (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                  (const char *)v63);
                std::wstring::_Tidy(v89, 1, 0LL);
                goto LABEL_170;
              }
              v31 = v30 - 1;
              if ( v31 )
              {
                v32 = v31 - 2;
                if ( !v32 )
                {
                  v34 = String;
                  if ( v88 >= 8 )
                    v34 = (wchar_t **)String[0];
                  if ( !ConvertStringSidToSidW((LPCWSTR)v34, &Sid) )
                  {
                    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                            retaddr,
                                            (void *)0xC05,
                                            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                                            v35);
LABEL_170:
                    std::wstring::_Tidy((void **)String, 1, 0LL);
                    return LastErrorPreRelease;
                  }
                  v36 = Sid;
                  if ( memcpy_s((void *const)(a2 + v68), a3 - v68, Sid, 0xCuLL) )
                  {
                    LastErrorPreRelease = -2147467259;
                    v61 = 2147500037LL;
                    v62 = 3081LL;
LABEL_132:
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)v62,
                      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                      (const char *)v61);
                    if ( v36 )
                      LocalFree(v36);
                    goto LABEL_170;
                  }
                  v37 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, 12);
                  LastErrorPreRelease = v37;
                  if ( v37 < 0 )
                  {
                    v61 = (unsigned int)v37;
                    v62 = 3082LL;
                    goto LABEL_132;
                  }
                  if ( v36 )
                    LocalFree(v36);
                  goto LABEL_112;
                }
                v22 = v32 - 1;
                if ( !v22 )
                  goto LABEL_52;
                goto LABEL_33;
              }
LABEL_62:
              v84 = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>((const wchar_t *)String);
              if ( memcpy_s((void *const)(a2 + v68), a3 - v68, &v84, 8uLL) )
              {
                LastErrorPreRelease = -2147467259;
                v60 = 3011LL;
                goto LABEL_168;
              }
              v38 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, 8);
              LastErrorPreRelease = v38;
              if ( v38 < 0 )
              {
                v59 = (unsigned int)v38;
                v60 = 3012LL;
                goto LABEL_169;
              }
              goto LABEL_113;
            }
            v45 = String;
            if ( v88 >= 8 )
              v45 = (wchar_t **)String[0];
            v46 = CLSIDFromString((LPCOLESTR)v45, &pclsid);
            LastErrorPreRelease = v46;
            if ( v46 < 0 )
            {
              v59 = (unsigned int)v46;
              v60 = 3048LL;
              goto LABEL_169;
            }
            if ( memcpy_s((void *const)(a2 + v68), a3 - v68, &pclsid, 0x10uLL) )
            {
              LastErrorPreRelease = -2147467259;
              v60 = 3049LL;
              goto LABEL_168;
            }
            v47 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, 16);
            LastErrorPreRelease = v47;
            if ( v47 < 0 )
            {
              v59 = (unsigned int)v47;
              v60 = 3050LL;
              goto LABEL_169;
            }
          }
          else
          {
            v76 = 0;
            v48 = Microsoft::Diagnostics::Utils::ConvertHexStringToBuffer(String, a2 + v68, a3 - v68, &v76);
            LastErrorPreRelease = v48;
            if ( v48 < 0 )
            {
              v59 = (unsigned int)v48;
              v60 = 3040LL;
              goto LABEL_169;
            }
            v49 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, v76);
            LastErrorPreRelease = v49;
            if ( v49 < 0 )
            {
              v59 = (unsigned int)v49;
              v60 = 3041LL;
              goto LABEL_169;
            }
          }
        }
        else
        {
          v78 = (unsigned __int8)Microsoft::Diagnostics::Utils::StringToBool(String);
          if ( memcpy_s((void *const)(a2 + v68), a3 - v68, &v78, 4uLL) )
          {
            LastErrorPreRelease = -2147467259;
            v60 = 3033LL;
            goto LABEL_168;
          }
          v50 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, 4);
          LastErrorPreRelease = v50;
          if ( v50 < 0 )
          {
            v59 = (unsigned int)v50;
            v60 = 3034LL;
            goto LABEL_169;
          }
        }
      }
      else
      {
        v51 = (const wchar_t *)String;
        if ( v88 >= 8 )
          v51 = String[0];
        v82 = _wtof(v51);
        if ( memcpy_s((void *const)(a2 + v68), a3 - v68, &v82, 8uLL) )
        {
          LastErrorPreRelease = -2147467259;
          v60 = 3025LL;
          goto LABEL_168;
        }
        v52 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, 8);
        LastErrorPreRelease = v52;
        if ( v52 < 0 )
        {
          v59 = (unsigned int)v52;
          v60 = 3026LL;
          goto LABEL_169;
        }
      }
    }
    else
    {
      if ( v9 == 11 )
      {
        v79 = Microsoft::Diagnostics::Utils::StringToFloat<float>((const wchar_t *)String);
        if ( memcpy_s((void *const)(a2 + v68), a3 - v68, &v79, 4uLL) )
        {
          LastErrorPreRelease = -2147467259;
          v60 = 3018LL;
          goto LABEL_168;
        }
        v25 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, 4);
        LastErrorPreRelease = v25;
        if ( v25 < 0 )
        {
          v59 = (unsigned int)v25;
          v60 = 3019LL;
          goto LABEL_169;
        }
        goto LABEL_113;
      }
      if ( v9 > 6 )
      {
        v20 = v9 - 7;
        if ( !v20 )
        {
          v81 = Microsoft::Diagnostics::Utils::StringToIntT<char>((const wchar_t *)String);
          if ( memcpy_s((void *const)(a2 + v68), a3 - v68, &v81, 4uLL) )
          {
            LastErrorPreRelease = -2147467259;
            v60 = 2987LL;
            goto LABEL_168;
          }
          v24 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, 4);
          LastErrorPreRelease = v24;
          if ( v24 < 0 )
          {
            v59 = (unsigned int)v24;
            v60 = 2988LL;
            goto LABEL_169;
          }
          goto LABEL_113;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
LABEL_52:
          v80 = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>((const wchar_t *)String);
          if ( memcpy_s((void *const)(a2 + v68), a3 - v68, &v80, 4uLL) )
          {
            LastErrorPreRelease = -2147467259;
            v60 = 2995LL;
            goto LABEL_168;
          }
          v33 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, 4);
          LastErrorPreRelease = v33;
          if ( v33 < 0 )
          {
            v59 = (unsigned int)v33;
            v60 = 2996LL;
            goto LABEL_169;
          }
          goto LABEL_113;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          v85[0] = Microsoft::Diagnostics::Utils::StringToIntT<char>((const wchar_t *)String);
          if ( memcpy_s((void *const)(a2 + v68), a3 - v68, v85, 8uLL) )
          {
            LastErrorPreRelease = -2147467259;
            v60 = 3002LL;
            goto LABEL_168;
          }
          v23 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, 8);
          LastErrorPreRelease = v23;
          if ( v23 < 0 )
          {
            v59 = (unsigned int)v23;
            v60 = 3003LL;
            goto LABEL_169;
          }
          goto LABEL_113;
        }
LABEL_33:
        if ( v22 != 1 )
          goto LABEL_167;
        goto LABEL_62;
      }
      if ( v9 == 6 )
      {
        v74[0] = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>((const wchar_t *)String);
        if ( memcpy_s((void *const)(a2 + v68), a3 - v68, v74, 2uLL) )
        {
          LastErrorPreRelease = -2147467259;
          v60 = 2980LL;
          goto LABEL_168;
        }
        v19 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, 2);
        LastErrorPreRelease = v19;
        if ( v19 < 0 )
        {
          v59 = (unsigned int)v19;
          v60 = 2981LL;
          goto LABEL_169;
        }
      }
      else
      {
        v10 = v9 - 1;
        if ( !v10 )
        {
LABEL_96:
          if ( v87 > 0xFFFFFFFF )
          {
            v60 = 2933LL;
            goto LABEL_159;
          }
          if ( (int)v87 + 1 < (unsigned int)v87 )
          {
            v60 = 2935LL;
            goto LABEL_159;
          }
          v53 = 2LL * (unsigned int)(v87 + 1);
          if ( v53 > 0xFFFFFFFF )
          {
            v60 = 2936LL;
LABEL_159:
            LastErrorPreRelease = -2147024362;
LABEL_168:
            v59 = LastErrorPreRelease;
            goto LABEL_169;
          }
          v54 = String;
          if ( v88 >= 8 )
            v54 = (wchar_t **)String[0];
          if ( memcpy_s((void *const)(a2 + v68), a3 - v68, v54, (unsigned int)v53) )
          {
            LastErrorPreRelease = -2147467259;
            v60 = 2938LL;
            goto LABEL_168;
          }
          v55 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, v53);
          LastErrorPreRelease = v55;
          if ( v55 < 0 )
          {
            v59 = (unsigned int)v55;
            v60 = 2939LL;
LABEL_169:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v60,
              (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
              (const char *)v59);
            goto LABEL_170;
          }
          goto LABEL_112;
        }
        v11 = v10 - 1;
        if ( !v11 )
          goto LABEL_105;
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            if ( v13 != 1 )
              goto LABEL_167;
            v14 = (const wchar_t *)String;
            if ( v88 >= 8 )
              v14 = String[0];
            Source = _wcstoi64(v14, 0LL, 0);
            if ( memcpy_s((void *const)(a2 + v68), a3 - v68, &Source, 2uLL) )
            {
              LastErrorPreRelease = -2147467259;
              v60 = 2973LL;
              goto LABEL_168;
            }
            v15 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, 2);
            LastErrorPreRelease = v15;
            if ( v15 < 0 )
            {
              v59 = (unsigned int)v15;
              v60 = 2974LL;
              goto LABEL_169;
            }
          }
          else
          {
            v71 = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>((const wchar_t *)String);
            if ( memcpy_s((void *const)(a2 + v68), a3 - v68, &v71, 1uLL) )
            {
              LastErrorPreRelease = -2147467259;
              v60 = 2966LL;
              goto LABEL_168;
            }
            v17 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, 1);
            LastErrorPreRelease = v17;
            if ( v17 < 0 )
            {
              v59 = (unsigned int)v17;
              v60 = 2967LL;
              goto LABEL_169;
            }
          }
        }
        else
        {
          v70 = Microsoft::Diagnostics::Utils::StringToIntT<char>((const wchar_t *)String);
          if ( memcpy_s((void *const)(a2 + v68), a3 - v68, &v70, 1uLL) )
          {
            LastErrorPreRelease = -2147467259;
            v60 = 2959LL;
            goto LABEL_168;
          }
          v18 = lambda_954977d7ab62f99580c1f37423b8e805_::operator()((__int64)&v72, 1);
          LastErrorPreRelease = v18;
          if ( v18 < 0 )
          {
            v59 = (unsigned int)v18;
            v60 = 2960LL;
            goto LABEL_169;
          }
        }
      }
    }
LABEL_113:
    std::wstring::_Tidy((void **)String, 1, 0LL);
    v7 += 40LL;
  }
  return 0LL;
}
