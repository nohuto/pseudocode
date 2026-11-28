/*
 * XREFs of ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@@Z @ 0x1801306A0
 * Callers:
 *     ?Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012FAD0 (-Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@K@Z @ 0x180021600 (-WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180044B34 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800471CC (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D7C34 (-StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??$StringToFloat@M@Utils@Diagnostics@Microsoft@@SAMAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012F57C (--$StringToFloat@M@Utils@Diagnostics@Microsoft@@SAMAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??$StringToIntT@D@Utils@Diagnostics@Microsoft@@SADAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012F5A0 (--$StringToIntT@D@Utils@Diagnostics@Microsoft@@SADAEBV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     _lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator() @ 0x18012F8A0 (_lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_--operator().c)
 *     ?ConvertHexStringToBuffer@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAXKAEAK@Z @ 0x18012F9D0 (-ConvertHexStringToBuffer@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z @ 0x180133730 (-WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z.c)
 *     memcpy_s_1 @ 0x180133D0C (memcpy_s_1.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FillBinaryBlobFromValueTypePairs(
        __int64 *a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  __int64 v4; // rsi
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rcx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // eax
  unsigned int LastError; // esi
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
  LPCWSTR *v33; // rcx
  int v34; // eax
  const WCHAR *v35; // rsi
  void **v36; // rax
  const char *v37; // r9
  int v38; // eax
  int v39; // eax
  unsigned int v40; // r13d
  void **v41; // r14
  void **v42; // rdx
  unsigned __int8 v43; // si
  int v44; // eax
  const OLECHAR *v45; // rcx
  HRESULT v46; // eax
  int v47; // eax
  int v48; // eax
  int v49; // eax
  int v50; // eax
  LPCWSTR *v51; // rcx
  int v52; // eax
  unsigned __int64 v53; // rsi
  LPCWSTR *v54; // r8
  int v55; // eax
  unsigned int v56; // esi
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
  unsigned int v68; // [rsp+28h] [rbp-69h] BYREF
  double Source; // [rsp+30h] [rbp-61h] BYREF
  unsigned int *v70; // [rsp+38h] [rbp-59h] BYREF
  int v71; // [rsp+40h] [rbp-51h]
  __int64 v72; // [rsp+48h] [rbp-49h]
  __int64 v73; // [rsp+50h] [rbp-41h]
  LPCWSTR StringSid[2]; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int64 v75; // [rsp+68h] [rbp-29h]
  unsigned __int64 v76; // [rsp+70h] [rbp-21h]
  void *v77[2]; // [rsp+78h] [rbp-19h] BYREF
  unsigned __int64 v78; // [rsp+88h] [rbp-9h]
  unsigned __int64 v79; // [rsp+90h] [rbp-1h]
  CLSID pclsid; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v73 = -2LL;
  v4 = a4;
  v72 = a4;
  v68 = 0;
  v7 = *a1;
  v8 = a1[1];
  while ( v7 != v8 )
  {
    std::wstring::wstring((__int64)StringSid, (_QWORD *)v7);
    if ( v4 )
    {
      v9 = *(_QWORD *)(v4 + 56);
      if ( !v9 )
      {
        std::_Xbad_function_call();
        __debugbreak();
      }
      (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v9 + 16LL))(v9, StringSid);
    }
    v70 = &v68;
    v71 = a3;
    v10 = *(_DWORD *)(v7 + 32);
    if ( v10 > 300 )
    {
      if ( v10 != 301 )
      {
LABEL_169:
        LastError = -2147024846;
        v60 = 4097LL;
        goto LABEL_170;
      }
LABEL_106:
      Microsoft::Diagnostics::Utils::WideStringToMultiByteString(v77, (const WCHAR *)StringSid, 0);
      if ( v75 > 0xFFFFFFFF )
      {
        v66 = 3959LL;
LABEL_166:
        LastError = -2147024362;
LABEL_167:
        v65 = LastError;
LABEL_168:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v66,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)v65);
        std::string::_Tidy(v77, 1, 0LL);
        goto LABEL_172;
      }
      v56 = v75 + 1;
      if ( (int)v75 + 1 < (unsigned int)v75 )
      {
        v66 = 3961LL;
        goto LABEL_166;
      }
      v57 = v77;
      if ( v79 >= 0x10 )
        v57 = (void **)v77[0];
      if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, v57, v56) )
      {
        LastError = -2147467259;
        v66 = 3963LL;
        goto LABEL_167;
      }
      v58 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, v56);
      LastError = v58;
      if ( v58 < 0 )
      {
        v65 = (unsigned int)v58;
        v66 = 3964LL;
        goto LABEL_168;
      }
      std::string::_Tidy(v77, 1, 0LL);
      goto LABEL_113;
    }
    if ( v10 == 300 )
      goto LABEL_97;
    if ( v10 <= 11 )
    {
      if ( v10 == 11 )
      {
        LODWORD(Source) = Microsoft::Diagnostics::Utils::StringToFloat<float>((const wchar_t *)StringSid);
        if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, &Source, 4uLL) )
        {
          LastError = -2147467259;
          v60 = 4029LL;
          goto LABEL_170;
        }
        v25 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, 4);
        LastError = v25;
        if ( v25 < 0 )
        {
          v59 = (unsigned int)v25;
          v60 = 4030LL;
          goto LABEL_171;
        }
        goto LABEL_113;
      }
      if ( v10 > 6 )
      {
        v20 = v10 - 7;
        if ( !v20 )
        {
          LODWORD(Source) = Microsoft::Diagnostics::Utils::StringToIntT<char>((const wchar_t *)StringSid);
          if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, &Source, 4uLL) )
          {
            LastError = -2147467259;
            v60 = 3998LL;
            goto LABEL_170;
          }
          v24 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, 4);
          LastError = v24;
          if ( v24 < 0 )
          {
            v59 = (unsigned int)v24;
            v60 = 3999LL;
            goto LABEL_171;
          }
          goto LABEL_113;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
LABEL_51:
          v33 = StringSid;
          if ( v76 >= 8 )
            v33 = (LPCWSTR *)StringSid[0];
          LODWORD(Source) = _o__wcstoui64(v33, 0LL, 0LL);
          if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, &Source, 4uLL) )
          {
            LastError = -2147467259;
            v60 = 4006LL;
            goto LABEL_170;
          }
          v34 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, 4);
          LastError = v34;
          if ( v34 < 0 )
          {
            v59 = (unsigned int)v34;
            v60 = 4007LL;
            goto LABEL_171;
          }
          goto LABEL_113;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          Source = COERCE_DOUBLE(Microsoft::Diagnostics::Utils::StringToIntT<char>((const wchar_t *)StringSid));
          if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, &Source, 8uLL) )
          {
            LastError = -2147467259;
            v60 = 4013LL;
            goto LABEL_170;
          }
          v23 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, 8);
          LastError = v23;
          if ( v23 < 0 )
          {
            v59 = (unsigned int)v23;
            v60 = 4014LL;
            goto LABEL_171;
          }
          goto LABEL_113;
        }
        goto LABEL_32;
      }
      if ( v10 == 6 )
      {
        LOWORD(Source) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(StringSid);
        if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, &Source, 2uLL) )
        {
          LastError = -2147467259;
          v60 = 3991LL;
          goto LABEL_170;
        }
        v19 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, 2);
        LastError = v19;
        if ( v19 < 0 )
        {
          v59 = (unsigned int)v19;
          v60 = 3992LL;
          goto LABEL_171;
        }
        goto LABEL_113;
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
            v14 = v13 - 1;
            if ( v14 )
            {
              if ( v14 != 1 )
                goto LABEL_169;
              LOWORD(Source) = Microsoft::Diagnostics::Utils::StringToIntT<char>((const wchar_t *)StringSid);
              if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, &Source, 2uLL) )
              {
                LastError = -2147467259;
                v60 = 3984LL;
                goto LABEL_170;
              }
              v15 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, 2);
              LastError = v15;
              if ( v15 < 0 )
              {
                v59 = (unsigned int)v15;
                v60 = 3985LL;
                goto LABEL_171;
              }
            }
            else
            {
              LOBYTE(Source) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(StringSid);
              if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, &Source, 1uLL) )
              {
                LastError = -2147467259;
                v60 = 3977LL;
                goto LABEL_170;
              }
              v17 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, 1);
              LastError = v17;
              if ( v17 < 0 )
              {
                v59 = (unsigned int)v17;
                v60 = 3978LL;
                goto LABEL_171;
              }
            }
          }
          else
          {
            LOBYTE(Source) = Microsoft::Diagnostics::Utils::StringToIntT<char>((const wchar_t *)StringSid);
            if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, &Source, 1uLL) )
            {
              LastError = -2147467259;
              v60 = 3970LL;
              goto LABEL_170;
            }
            v18 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, 1);
            LastError = v18;
            if ( v18 < 0 )
            {
              v59 = (unsigned int)v18;
              v60 = 3971LL;
              goto LABEL_171;
            }
          }
          goto LABEL_113;
        }
        goto LABEL_106;
      }
LABEL_97:
      if ( v75 > 0xFFFFFFFF )
      {
        v60 = 3944LL;
        goto LABEL_161;
      }
      if ( (int)v75 + 1 < (unsigned int)v75 )
      {
        v60 = 3946LL;
        goto LABEL_161;
      }
      v53 = 2LL * (unsigned int)(v75 + 1);
      if ( v53 > 0xFFFFFFFF )
      {
        v60 = 3947LL;
LABEL_161:
        LastError = -2147024362;
LABEL_170:
        v59 = LastError;
        goto LABEL_171;
      }
      v54 = StringSid;
      if ( v76 >= 8 )
        v54 = (LPCWSTR *)StringSid[0];
      if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, v54, (unsigned int)v53) )
      {
        LastError = -2147467259;
        v60 = 3949LL;
        goto LABEL_170;
      }
      v55 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, v53);
      LastError = v55;
      if ( v55 < 0 )
      {
        v59 = (unsigned int)v55;
        v60 = 3950LL;
LABEL_171:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v60,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)v59);
        goto LABEL_172;
      }
      goto LABEL_113;
    }
    v26 = v10 - 12;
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
            if ( v30 )
            {
              v31 = v30 - 1;
              if ( !v31 )
                goto LABEL_63;
              v32 = v31 - 2;
              if ( v32 )
              {
                v22 = v32 - 1;
                if ( !v22 )
                  goto LABEL_51;
LABEL_32:
                if ( v22 != 1 )
                  goto LABEL_169;
LABEL_63:
                Source = COERCE_DOUBLE(Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(StringSid));
                if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, &Source, 8uLL) )
                {
                  LastError = -2147467259;
                  v60 = 4022LL;
                  goto LABEL_170;
                }
                v39 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, 8);
                LastError = v39;
                if ( v39 < 0 )
                {
                  v59 = (unsigned int)v39;
                  v60 = 4023LL;
                  goto LABEL_171;
                }
                goto LABEL_113;
              }
              Source = 0.0;
              v35 = (const WCHAR *)StringSid;
              if ( v76 >= 8 )
                v35 = StringSid[0];
              v36 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&Source);
              if ( !ConvertStringSidToSidW(v35, v36) )
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0xFF8,
                              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                              v37);
                goto LABEL_135;
              }
              if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, *(const void *const *)&Source, 0xCuLL) )
              {
                LastError = -2147467259;
                v61 = 2147500037LL;
                v62 = 4091LL;
                goto LABEL_132;
              }
              v38 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, 12);
              LastError = v38;
              if ( v38 < 0 )
              {
                v61 = (unsigned int)v38;
                v62 = 4092LL;
LABEL_132:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v62,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                  (const char *)v61);
LABEL_135:
                if ( Source != 0.0 )
                  LocalFree(*(HLOCAL *)&Source);
LABEL_172:
                std::wstring::_Tidy(StringSid, 1, 0LL);
                return LastError;
              }
              if ( Source != 0.0 )
                LocalFree(*(HLOCAL *)&Source);
            }
            else
            {
              std::wstring::substr(StringSid, (__int64)v77, 2uLL, 0xFFFFFFFFFFFFFFFFuLL);
              if ( v78 > 0xFFFFFFFF )
              {
                LastError = -2147024785;
                v64 = 4070LL;
LABEL_145:
                v63 = LastError;
LABEL_146:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v64,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                  (const char *)v63);
                std::wstring::_Tidy(v77, 1, 0LL);
                goto LABEL_172;
              }
              if ( (v78 & 1) != 0 )
              {
                LastError = -2147024809;
                v64 = 4073LL;
                goto LABEL_145;
              }
              if ( !v78 )
              {
                LastError = -2147024809;
                v64 = 4074LL;
                goto LABEL_145;
              }
              if ( (v78 & 0xFFFFFFFFFFFFFFFEuLL) > 0x10 )
              {
                LastError = -2147024809;
                v64 = 4075LL;
                goto LABEL_145;
              }
              v40 = 0;
              if ( v78 != 1 )
              {
                Source = 0.0;
                while ( 1 )
                {
                  v41 = v77;
                  if ( v79 >= 8 )
                    v41 = (void **)v77[0];
                  v42 = v77;
                  if ( v79 >= 8 )
                    v42 = (void **)v77[0];
                  v43 = Microsoft::Diagnostics::Utils::WideCharToByte(*((_WORD *)v42 + v40 + 1));
                  LOBYTE(Source) = 16
                                 * Microsoft::Diagnostics::Utils::WideCharToByte(*((_WORD *)v41 + *(_QWORD *)&Source))
                                 + v43;
                  if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, &Source, 1uLL) )
                    break;
                  v44 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, 1);
                  LastError = v44;
                  if ( v44 < 0 )
                  {
                    v63 = (unsigned int)v44;
                    v64 = 4081LL;
                    goto LABEL_146;
                  }
                  v40 += 2;
                  *(_QWORD *)&Source = v40;
                  if ( v40 >= v78 - 1 )
                    goto LABEL_79;
                }
                LastError = -2147467259;
                v64 = 4080LL;
                goto LABEL_145;
              }
LABEL_79:
              std::wstring::_Tidy(v77, 1, 0LL);
            }
          }
          else
          {
            v45 = (const OLECHAR *)StringSid;
            if ( v76 >= 8 )
              v45 = StringSid[0];
            v46 = CLSIDFromString(v45, &pclsid);
            LastError = v46;
            if ( v46 < 0 )
            {
              v59 = (unsigned int)v46;
              v60 = 4059LL;
              goto LABEL_171;
            }
            if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, &pclsid, 0x10uLL) )
            {
              LastError = -2147467259;
              v60 = 4060LL;
              goto LABEL_170;
            }
            v47 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, 16);
            LastError = v47;
            if ( v47 < 0 )
            {
              v59 = (unsigned int)v47;
              v60 = 4061LL;
              goto LABEL_171;
            }
          }
        }
        else
        {
          LODWORD(Source) = 0;
          v48 = Microsoft::Diagnostics::Utils::ConvertHexStringToBuffer(StringSid, a2 + v68, a3 - v68, &Source);
          LastError = v48;
          if ( v48 < 0 )
          {
            v59 = (unsigned int)v48;
            v60 = 4051LL;
            goto LABEL_171;
          }
          v49 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, SLODWORD(Source));
          LastError = v49;
          if ( v49 < 0 )
          {
            v59 = (unsigned int)v49;
            v60 = 4052LL;
            goto LABEL_171;
          }
        }
      }
      else
      {
        LODWORD(Source) = (unsigned __int8)Microsoft::Diagnostics::Utils::StringToBool(StringSid);
        if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, &Source, 4uLL) )
        {
          LastError = -2147467259;
          v60 = 4044LL;
          goto LABEL_170;
        }
        v50 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, 4);
        LastError = v50;
        if ( v50 < 0 )
        {
          v59 = (unsigned int)v50;
          v60 = 4045LL;
          goto LABEL_171;
        }
      }
    }
    else
    {
      v51 = StringSid;
      if ( v76 >= 8 )
        v51 = (LPCWSTR *)StringSid[0];
      Source = _wtof((const wchar_t *)v51);
      if ( memcpy_s_1((void *const)(a2 + v68), a3 - v68, &Source, 8uLL) )
      {
        LastError = -2147467259;
        v60 = 4036LL;
        goto LABEL_170;
      }
      v52 = lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()((__int64)&v70, 8);
      LastError = v52;
      if ( v52 < 0 )
      {
        v59 = (unsigned int)v52;
        v60 = 4037LL;
        goto LABEL_171;
      }
    }
LABEL_113:
    std::wstring::_Tidy(StringSid, 1, 0LL);
    v7 += 40LL;
    v4 = v72;
  }
  return 0LL;
}
