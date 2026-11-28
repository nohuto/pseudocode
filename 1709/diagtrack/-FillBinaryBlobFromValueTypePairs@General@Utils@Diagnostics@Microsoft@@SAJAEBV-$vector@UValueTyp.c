/*
 * XREFs of ?FillBinaryBlobFromValueTypePairs@General@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@@Z @ 0x18019AD5C
 * Callers:
 *     ?Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180014200 (-Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_s @ 0x180030064 (memcpy_s.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180042054 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060684 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     _lambda_358cca3038764917a29d37a81447432c_::operator() @ 0x18019AB88 (_lambda_358cca3038764917a29d37a81447432c_--operator().c)
 *     ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAXKAEAK@Z @ 0x18019AC64 (-ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tra.c)
 *     ?WideCharToByte@String@Utils@Diagnostics@Microsoft@@SAEG@Z @ 0x18019EA84 (-WideCharToByte@String@Utils@Diagnostics@Microsoft@@SAEG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::General::FillBinaryBlobFromValueTypePairs(
        __int64 *a1,
        __int64 a2,
        int a3,
        const char *a4)
{
  const char *v4; // rdi
  int v7; // r13d
  __int64 v8; // rcx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  const wchar_t *v14; // rcx
  __int64 result; // rax
  int v16; // eax
  unsigned int v17; // edi
  wchar_t **v18; // rcx
  int v19; // eax
  unsigned int v20; // edi
  const wchar_t *v21; // rcx
  int v22; // eax
  unsigned int v23; // edi
  wchar_t **v24; // rcx
  int v25; // eax
  unsigned int v26; // edi
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  const wchar_t *v30; // rcx
  int v31; // eax
  unsigned int v32; // edi
  const wchar_t *v33; // rcx
  int v34; // eax
  unsigned int v35; // edi
  const wchar_t *v36; // rcx
  float v37; // xmm1_4
  int v38; // eax
  unsigned int v39; // edi
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  wchar_t **v47; // rcx
  int v48; // eax
  unsigned int v49; // edi
  wchar_t **v50; // rcx
  const char *v51; // r9
  unsigned int LastError; // ebx
  int v53; // eax
  unsigned int v54; // edi
  wchar_t **v55; // rcx
  int v56; // eax
  unsigned int v57; // edi
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // r8
  wchar_t **v61; // rdx
  unsigned __int64 v62; // rcx
  unsigned int j; // esi
  void **v64; // rax
  void **v65; // r14
  unsigned __int8 v66; // di
  int v67; // eax
  unsigned int v68; // edi
  wchar_t **v69; // rcx
  HRESULT v70; // eax
  unsigned __int32 v71; // edi
  int v72; // eax
  unsigned int v73; // edi
  int v74; // eax
  unsigned int v75; // edi
  int v76; // eax
  unsigned int v77; // edi
  int v78; // eax
  unsigned int v79; // edi
  const wchar_t *v80; // rcx
  int v81; // eax
  unsigned int v82; // edi
  unsigned __int64 v83; // rax
  int v84; // edi
  wchar_t **v85; // r8
  int v86; // eax
  unsigned int v87; // edi
  int v88; // edi
  void **v89; // r8
  int v90; // eax
  unsigned int v91; // edi
  __int64 v92; // rbx
  __int64 v93; // rax
  int v94; // [rsp+20h] [rbp-C8h] BYREF
  double Source; // [rsp+28h] [rbp-C0h] BYREF
  int *v96; // [rsp+30h] [rbp-B8h] BYREF
  int v97; // [rsp+38h] [rbp-B0h]
  const char *v98; // [rsp+40h] [rbp-A8h]
  __int64 i; // [rsp+48h] [rbp-A0h]
  __int64 v100; // [rsp+50h] [rbp-98h]
  wchar_t *String[2]; // [rsp+58h] [rbp-90h] BYREF
  unsigned __int64 v102; // [rsp+68h] [rbp-80h]
  unsigned __int64 v103; // [rsp+70h] [rbp-78h]
  void *v104[2]; // [rsp+78h] [rbp-70h] BYREF
  unsigned __int64 v105; // [rsp+88h] [rbp-60h]
  unsigned __int64 v106; // [rsp+90h] [rbp-58h]
  CLSID pclsid; // [rsp+98h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v100 = -2LL;
  v4 = a4;
  v98 = a4;
  v7 = 0;
  v94 = 0;
  try
  {
    v94 = 0;
    v92 = *a1;
    v93 = a1[1];
    for ( i = v93; ; v93 = i )
    {
      if ( v92 == v93 )
        return 0LL;
      std::wstring::wstring((__int64)String);
      if ( v4 )
      {
        v8 = *((_QWORD *)v4 + 7);
        if ( !v8 )
          std::_Xbad_function_call();
        (*(void (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v8 + 16LL))(v8, String);
      }
      v96 = &v94;
      v97 = a3;
      v9 = *(_DWORD *)(v92 + 32);
      if ( v9 > 300 )
      {
        if ( v9 != 301 )
        {
LABEL_163:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80070032LL);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147942450LL;
        }
        goto LABEL_164;
      }
      if ( v9 == 300 )
        goto LABEL_149;
      if ( v9 > 11 )
        break;
      if ( v9 == 11 )
      {
        v36 = (const wchar_t *)String;
        if ( v103 >= 8 )
          v36 = String[0];
        v37 = _wtof(v36);
        *(float *)&Source = v37;
        if ( memcpy_s((void *const)(a2 + (unsigned int)v94), (unsigned int)(a3 - v94), &Source, 4uLL) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80004005LL);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147500037LL;
        }
        v38 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, 4);
        v39 = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1B5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)(unsigned int)v38);
          std::wstring::_Tidy_deallocate((__int64)String);
          return v39;
        }
        goto LABEL_176;
      }
      if ( v9 > 6 )
      {
        v27 = v9 - 7;
        if ( !v27 )
        {
          v33 = (const wchar_t *)String;
          if ( v103 >= 8 )
            v33 = String[0];
          LODWORD(Source) = _wcstoi64(v33, 0LL, 0);
          if ( memcpy_s((void *const)(a2 + (unsigned int)v94), (unsigned int)(a3 - v94), &Source, 4uLL) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x195,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)0x80004005LL);
            std::wstring::_Tidy_deallocate((__int64)String);
            return 2147500037LL;
          }
          v34 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, 4);
          v35 = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x196,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)(unsigned int)v34);
            std::wstring::_Tidy_deallocate((__int64)String);
            return v35;
          }
          goto LABEL_176;
        }
        v28 = v27 - 1;
        if ( !v28 )
        {
LABEL_73:
          v47 = String;
          if ( v103 >= 8 )
            v47 = (wchar_t **)String[0];
          LODWORD(Source) = _o__wcstoui64(v47, 0LL, 0LL);
          if ( memcpy_s((void *const)(a2 + (unsigned int)v94), (unsigned int)(a3 - v94), &Source, 4uLL) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x19D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)0x80004005LL);
            std::wstring::_Tidy_deallocate((__int64)String);
            return 2147500037LL;
          }
          v48 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, 4);
          v49 = v48;
          if ( v48 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x19E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)(unsigned int)v48);
            std::wstring::_Tidy_deallocate((__int64)String);
            return v49;
          }
          goto LABEL_176;
        }
        v29 = v28 - 1;
        if ( !v29 )
        {
          v30 = (const wchar_t *)String;
          if ( v103 >= 8 )
            v30 = String[0];
          Source = COERCE_DOUBLE(_wcstoi64(v30, 0LL, 0));
          if ( memcpy_s((void *const)(a2 + (unsigned int)v94), (unsigned int)(a3 - v94), &Source, 8uLL) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A4,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)0x80004005LL);
            std::wstring::_Tidy_deallocate((__int64)String);
            return 2147500037LL;
          }
          v31 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, 8);
          v32 = v31;
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x1A5,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)(unsigned int)v31);
            std::wstring::_Tidy_deallocate((__int64)String);
            return v32;
          }
          goto LABEL_176;
        }
LABEL_71:
        if ( v29 != 1 )
          goto LABEL_163;
LABEL_95:
        v55 = String;
        if ( v103 >= 8 )
          v55 = (wchar_t **)String[0];
        Source = COERCE_DOUBLE(_o__wcstoui64(v55, 0LL, 0LL));
        if ( memcpy_s((void *const)(a2 + (unsigned int)v94), (unsigned int)(a3 - v94), &Source, 8uLL) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1AD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80004005LL);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147500037LL;
        }
        v56 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, 8);
        v57 = v56;
        if ( v56 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1AE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)(unsigned int)v56);
          std::wstring::_Tidy_deallocate((__int64)String);
          return v57;
        }
        goto LABEL_176;
      }
      if ( v9 == 6 )
      {
        v24 = String;
        if ( v103 >= 8 )
          v24 = (wchar_t **)String[0];
        LOWORD(Source) = _o__wcstoui64(v24, 0LL, 0LL);
        if ( memcpy_s((void *const)(a2 + (unsigned int)v94), (unsigned int)(a3 - v94), &Source, 2uLL) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80004005LL);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147500037LL;
        }
        v25 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, 2);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x18F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)(unsigned int)v25);
          std::wstring::_Tidy_deallocate((__int64)String);
          return v26;
        }
        goto LABEL_176;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
LABEL_149:
        if ( v102 > 0xFFFFFFFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x15F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80070216LL);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147942934LL;
        }
        if ( (int)v102 + 1 < (unsigned int)v102 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x161,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80070216LL);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147942934LL;
        }
        v83 = 2LL * (unsigned int)(v102 + 1);
        if ( v83 > 0xFFFFFFFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x162,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80070216LL);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147942934LL;
        }
        v84 = 2 * (v102 + 1);
        v85 = String;
        if ( v103 >= 8 )
          v85 = (wchar_t **)String[0];
        if ( memcpy_s((void *const)(a2 + (unsigned int)v94), (unsigned int)(a3 - v94), v85, (unsigned int)v83) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x164,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80004005LL);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147500037LL;
        }
        v86 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, v84);
        v87 = v86;
        if ( v86 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x165,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)(unsigned int)v86);
          std::wstring::_Tidy_deallocate((__int64)String);
          return v87;
        }
        goto LABEL_176;
      }
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            if ( v13 != 1 )
              goto LABEL_163;
            v14 = (const wchar_t *)String;
            if ( v103 >= 8 )
              v14 = String[0];
            LOWORD(Source) = _wcstoi64(v14, 0LL, 0);
            if ( memcpy_s((void *const)(a2 + (unsigned int)v94), (unsigned int)(a3 - v94), &Source, 2uLL) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x187,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)0x80004005LL);
              std::wstring::_Tidy_deallocate((__int64)String);
              return 2147500037LL;
            }
            v16 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, 2);
            v17 = v16;
            if ( v16 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x188,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)(unsigned int)v16);
              std::wstring::_Tidy_deallocate((__int64)String);
              return v17;
            }
          }
          else
          {
            v18 = String;
            if ( v103 >= 8 )
              v18 = (wchar_t **)String[0];
            LOBYTE(Source) = _o__wcstoui64(v18, 0LL, 0LL);
            if ( memcpy_s((void *const)(a2 + (unsigned int)v94), (unsigned int)(a3 - v94), &Source, 1uLL) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x180,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)0x80004005LL);
              std::wstring::_Tidy_deallocate((__int64)String);
              return 2147500037LL;
            }
            v19 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, 1);
            v20 = v19;
            if ( v19 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x181,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)(unsigned int)v19);
              std::wstring::_Tidy_deallocate((__int64)String);
              return v20;
            }
          }
        }
        else
        {
          v21 = (const wchar_t *)String;
          if ( v103 >= 8 )
            v21 = String[0];
          LOBYTE(Source) = _wcstoi64(v21, 0LL, 0);
          if ( memcpy_s((void *const)(a2 + (unsigned int)v94), (unsigned int)(a3 - v94), &Source, 1uLL) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x179,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)0x80004005LL);
            std::wstring::_Tidy_deallocate((__int64)String);
            return 2147500037LL;
          }
          v22 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, 1);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x17A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy_deallocate((__int64)String);
            return v23;
          }
        }
        goto LABEL_176;
      }
LABEL_164:
      Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v104, (__int64 *)String, 0);
      if ( v102 > 0xFFFFFFFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80070216LL);
        std::string::_Tidy_deallocate((__int64)v104);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147942934LL;
      }
      if ( (int)v102 + 1 < (unsigned int)v102 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x170,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80070216LL);
        std::string::_Tidy_deallocate((__int64)v104);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147942934LL;
      }
      v88 = v102 + 1;
      v89 = v104;
      if ( v106 >= 0x10 )
        v89 = (void **)v104[0];
      if ( memcpy_s((void *const)(a2 + (unsigned int)v94), (unsigned int)(a3 - v94), v89, (unsigned int)(v102 + 1)) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x172,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80004005LL);
        std::string::_Tidy_deallocate((__int64)v104);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147500037LL;
      }
      v90 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, v88);
      v91 = v90;
      if ( v90 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x173,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v90);
        std::string::_Tidy_deallocate((__int64)v104);
        std::wstring::_Tidy_deallocate((__int64)String);
        return v91;
      }
      std::string::_Tidy_deallocate((__int64)v104);
LABEL_176:
      std::wstring::_Tidy_deallocate((__int64)String);
      v92 += 40LL;
      v4 = v98;
    }
    v40 = v9 - 12;
    if ( !v40 )
    {
      v80 = (const wchar_t *)String;
      if ( v103 >= 8 )
        v80 = String[0];
      Source = _wtof(v80);
      if ( memcpy_s((void *const)(a2 + (unsigned int)v94), (unsigned int)(a3 - v94), &Source, 8uLL) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1BB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80004005LL);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147500037LL;
      }
      v81 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, 8);
      v82 = v81;
      if ( v81 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1BC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v81);
        std::wstring::_Tidy_deallocate((__int64)String);
        return v82;
      }
      goto LABEL_176;
    }
    v41 = v40 - 1;
    if ( !v41 )
    {
      LODWORD(Source) = (unsigned __int8)Microsoft::Diagnostics::Utils::String::ToBool((__int64 *)String);
      if ( memcpy_s((void *const)(a2 + (unsigned int)v94), (unsigned int)(a3 - v94), &Source, 4uLL) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80004005LL);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147500037LL;
      }
      v78 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, 4);
      v79 = v78;
      if ( v78 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1C4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v78);
        std::wstring::_Tidy_deallocate((__int64)String);
        return v79;
      }
      goto LABEL_176;
    }
    v42 = v41 - 1;
    if ( !v42 )
    {
      LODWORD(Source) = 0;
      v74 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(
              String,
              a2 + (unsigned int)v94,
              a3 - v94,
              &Source);
      v75 = v74;
      if ( v74 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1CA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v74);
        std::wstring::_Tidy_deallocate((__int64)String);
        return v75;
      }
      v76 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, SLODWORD(Source));
      v77 = v76;
      if ( v76 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1CB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v76);
        std::wstring::_Tidy_deallocate((__int64)String);
        return v77;
      }
      goto LABEL_176;
    }
    v43 = v42 - 1;
    if ( !v43 )
    {
      v69 = String;
      if ( v103 >= 8 )
        v69 = (wchar_t **)String[0];
      v70 = CLSIDFromString((LPCOLESTR)v69, &pclsid);
      v71 = v70;
      if ( v70 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1D2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v70);
        std::wstring::_Tidy_deallocate((__int64)String);
        return v71;
      }
      if ( memcpy_s((void *const)(a2 + (unsigned int)v94), (unsigned int)(a3 - v94), &pclsid, 0x10uLL) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80004005LL);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147500037LL;
      }
      v72 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, 16);
      v73 = v72;
      if ( v72 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1D4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v72);
        std::wstring::_Tidy_deallocate((__int64)String);
        return v73;
      }
      goto LABEL_176;
    }
    v44 = v43 - 1;
    if ( !v44 )
    {
      v105 = 0LL;
      v106 = 7LL;
      LOWORD(v104[0]) = 0;
      v58 = v102;
      if ( v102 < 2 )
        std::_Xout_of_range("invalid string position");
      v59 = v58 - 2;
      v60 = -1LL;
      if ( v59 != -1LL )
        v60 = v59;
      v61 = String;
      if ( v103 >= 8 )
        v61 = (wchar_t **)String[0];
      std::wstring::assign((char *)v104, (char *)v61 + 4, v60);
      v7 |= 1u;
      v62 = v105;
      if ( v105 > 0xFFFFFFFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1DD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x8007006FLL);
        std::wstring::_Tidy_deallocate((__int64)v104);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147942511LL;
      }
      if ( (v105 & 1) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80070057LL);
        std::wstring::_Tidy_deallocate((__int64)v104);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147942487LL;
      }
      if ( !v105 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80070057LL);
        std::wstring::_Tidy_deallocate((__int64)v104);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147942487LL;
      }
      if ( (v105 & 0xFFFFFFFFFFFFFFFEuLL) > 0x10 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80070057LL);
        std::wstring::_Tidy_deallocate((__int64)v104);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147942487LL;
      }
      for ( j = 0; j < v62 - 1; j += 2 )
      {
        v64 = v104;
        if ( v106 >= 8 )
          v64 = (void **)v104[0];
        v65 = v104;
        if ( v106 >= 8 )
          v65 = (void **)v104[0];
        v66 = Microsoft::Diagnostics::Utils::String::WideCharToByte(*((_WORD *)v64 + j));
        LOBYTE(Source) = Microsoft::Diagnostics::Utils::String::WideCharToByte(*((_WORD *)v65 + j + 1)) + 16 * v66;
        if ( memcpy_s((void *const)(a2 + (unsigned int)v94), (unsigned int)(a3 - v94), &Source, 1uLL) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80004005LL);
          std::wstring::_Tidy_deallocate((__int64)v104);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147500037LL;
        }
        v67 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, 1);
        v68 = v67;
        if ( v67 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1E8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)(unsigned int)v67);
          std::wstring::_Tidy_deallocate((__int64)v104);
          std::wstring::_Tidy_deallocate((__int64)String);
          return v68;
        }
        v62 = v105;
      }
      std::wstring::_Tidy_deallocate((__int64)v104);
      goto LABEL_176;
    }
    v45 = v44 - 1;
    if ( !v45 )
      goto LABEL_95;
    v46 = v45 - 2;
    if ( v46 )
    {
      v29 = v46 - 1;
      if ( !v29 )
        goto LABEL_73;
      goto LABEL_71;
    }
    Source = 0.0;
    v50 = String;
    if ( v103 >= 8 )
      v50 = (wchar_t **)String[0];
    if ( !ConvertStringSidToSidW((LPCWSTR)v50, (PSID *)&Source) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1EF,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                    v51);
      if ( Source != 0.0 )
        LocalFree(*(HLOCAL *)&Source);
      std::wstring::_Tidy_deallocate((__int64)String);
      return LastError;
    }
    if ( memcpy_s(
           (void *const)(a2 + (unsigned int)v94),
           (unsigned int)(a3 - v94),
           *(const void *const *)&Source,
           0xCuLL) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)0x80004005LL);
      if ( Source != 0.0 )
        LocalFree(*(HLOCAL *)&Source);
      std::wstring::_Tidy_deallocate((__int64)String);
      return 2147500037LL;
    }
    v53 = lambda_358cca3038764917a29d37a81447432c_::operator()((__int64)&v96, 12);
    v54 = v53;
    if ( v53 >= 0 )
    {
      if ( Source != 0.0 )
        LocalFree(*(HLOCAL *)&Source);
      goto LABEL_176;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1F3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v53);
    if ( Source != 0.0 )
      LocalFree(*(HLOCAL *)&Source);
    std::wstring::_Tidy_deallocate((__int64)String);
    result = v54;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1FF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           a4);
  }
  return result;
}
