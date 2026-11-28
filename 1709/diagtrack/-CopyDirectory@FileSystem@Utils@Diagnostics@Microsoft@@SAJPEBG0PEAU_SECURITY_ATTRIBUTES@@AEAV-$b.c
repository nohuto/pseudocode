/*
 * XREFs of ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180009A80
 * Callers:
 *     _lambda_30e914c44084af9f067336dc148b3bf2_::operator() @ 0x180009340 (_lambda_30e914c44084af9f067336dc148b3bf2_--operator().c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18000DA64 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$c.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x180009308 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180009324 (--I-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@PEAXKAEA_N@Z @ 0x18000977C (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_trai.c)
 *     ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEAV56@@Z @ 0x180009EEC (-GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_traits@G@std.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18000A348 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 *     ?CreateDirectoryAndGetHandle@@YAHPEBGPEAU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x18000FDFC (-CreateDirectoryAndGetHandle@@YAHPEBGPEAU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180033AC0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVWideStringStream@34@_NKPEAKK@Z @ 0x180064AE8 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory(
        _WORD *Src,
        PCWSTR Name,
        struct _SECURITY_ATTRIBUTES *a3,
        _QWORD *a4,
        HANDLE *a5,
        unsigned int a6,
        unsigned int a7,
        LPBOOL a8)
{
  __int64 v12; // r14
  __int64 v13; // rax
  int ParentPath; // eax
  __int64 v15; // r8
  unsigned int v16; // edi
  const char *v17; // r9
  __int64 result; // rax
  int v19; // eax
  unsigned int v20; // edi
  void **v21; // rax
  const char *v22; // r9
  _QWORD *v23; // rax
  WCHAR *v24; // rdx
  DWORD FinalPathNameByHandleW; // eax
  const char *v26; // r9
  __int64 v27; // rdi
  _QWORD *v28; // rax
  WCHAR *v29; // rdx
  const char *v30; // r9
  _QWORD *v31; // rax
  int v32; // edi
  int v33; // [rsp+20h] [rbp-E8h]
  BOOL *v34; // [rsp+20h] [rbp-E8h]
  int v35; // [rsp+20h] [rbp-E8h]
  _BYTE v36[16]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v37; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v38; // [rsp+70h] [rbp-98h] BYREF
  __int64 v39; // [rsp+80h] [rbp-88h]
  unsigned __int64 v40[4]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 Srca[4]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v39 = -2LL;
  v12 = (__int64)a8;
  try
  {
    std::wstring::assign(a4);
    if ( !a8 )
      goto LABEL_11;
    v38 = 0uLL;
    *(_QWORD *)&v37 = Name;
    v13 = -1LL;
    do
      ++v13;
    while ( Name[v13] );
    *((_QWORD *)&v37 + 1) = v13;
    ParentPath = Microsoft::Diagnostics::Utils::String::GetParentPath(&v37, &v38);
    v16 = ParentPath;
    if ( ParentPath < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2C5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)ParentPath);
      return v16;
    }
    v36[0] = 0;
    v37 = v38;
    v19 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath(&v37, a8, v15, v36);
    v20 = v19;
    v12 = 0LL;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2C8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)v19);
      return v20;
    }
    if ( v36[0] )
    {
LABEL_11:
      v21 = (void **)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)a5);
      if ( (unsigned int)CreateDirectoryAndGetHandle(Name, a3, v21, a6, a7) )
      {
        if ( (((unsigned __int64)*a5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          if ( a4[2] < 0x104uLL )
          {
            std::wstring::append(a4, 260LL - a4[2], 0LL);
          }
          else
          {
            a4[2] = 260LL;
            v23 = a4;
            if ( a4[3] >= 8uLL )
              v23 = (_QWORD *)*a4;
            *((_WORD *)v23 + 260) = v12;
          }
          v24 = (WCHAR *)a4;
          if ( a4[3] >= 8uLL )
            v24 = (WCHAR *)*a4;
          FinalPathNameByHandleW = GetFinalPathNameByHandleW(*a5, v24, 0x104u, 0);
          v27 = FinalPathNameByHandleW;
          if ( FinalPathNameByHandleW )
          {
            if ( FinalPathNameByHandleW < 0x104 )
              goto LABEL_34;
            if ( (unsigned __int64)FinalPathNameByHandleW > a4[2] )
            {
              std::wstring::append(a4, FinalPathNameByHandleW - a4[2], 0LL);
            }
            else
            {
              a4[2] = FinalPathNameByHandleW;
              v28 = a4;
              if ( a4[3] >= 8uLL )
                v28 = (_QWORD *)*a4;
              *((_WORD *)v28 + v27) = v12;
            }
            v29 = (WCHAR *)a4;
            if ( a4[3] >= 8uLL )
              v29 = (WCHAR *)*a4;
            LODWORD(v27) = GetFinalPathNameByHandleW(*a5, v29, v27, 0);
            if ( (_DWORD)v27 )
            {
LABEL_34:
              if ( (unsigned __int64)(unsigned int)v27 > a4[2] )
              {
                std::wstring::append(a4, (unsigned int)v27 - a4[2], 0LL);
              }
              else
              {
                a4[2] = (unsigned int)v27;
                v31 = a4;
                if ( a4[3] >= 8uLL )
                  v31 = (_QWORD *)*a4;
                *((_WORD *)v31 + (unsigned int)v27) = v12;
              }
              std::wstring::append(a4);
              std::wstring::wstring((char *)Srca, Src);
              std::wstring::append(Srca);
              std::wstring::wstring((char *)v40, Src);
              std::wstring::append(v40);
              LOBYTE(v34) = v12;
              v32 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
                      (int)Srca,
                      (int)v40,
                      (int)a4,
                      0,
                      v34,
                      -1,
                      v12,
                      1u);
              if ( v32 >= 0 )
              {
                std::wstring::~wstring(v40);
                std::wstring::~wstring(Srca);
                result = 0LL;
              }
              else
              {
                v37 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(a4, &v38);
                Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v37);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x302,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  (const char *)(unsigned int)v32,
                  v35);
                std::wstring::~wstring(v40);
                std::wstring::~wstring(Srca);
                result = (unsigned int)v32;
              }
            }
            else
            {
              result = wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         (void *)0x2E8,
                         (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                         v30);
            }
          }
          else
          {
            result = wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (void *)0x2DC,
                       (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                       v26);
          }
        }
        else
        {
          result = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0x2D2,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                     v22);
        }
      }
      else
      {
        result = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x2CC,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                   v22);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)0x80070005LL,
        v33);
      result = 2147942405LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x307,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v17);
  }
  return result;
}
