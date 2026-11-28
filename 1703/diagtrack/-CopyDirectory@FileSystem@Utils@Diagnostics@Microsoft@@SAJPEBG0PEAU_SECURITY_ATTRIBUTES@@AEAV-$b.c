/*
 * XREFs of ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x18007BC8C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18007DBA8 (-CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180046F4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVCWideStringStream@34@_N@Z @ 0x18005D044 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800767A0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$ch.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18007B710 (--I-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEAXKAEA_N@Z @ 0x18007B98C (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_trai.c)
 *     ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV56@@Z @ 0x18007C604 (-GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_traits@G@utl.c)
 *     ?CreateDirectoryAndGetHandle@@YAHPEBGPEAU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x18007F858 (-CreateDirectoryAndGetHandle@@YAHPEBGPEAU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory(
        _WORD *a1,
        PCWSTR Name,
        struct _SECURITY_ATTRIBUTES *a3,
        char *Src,
        void **a5,
        unsigned int a6,
        unsigned int a7,
        void *a8)
{
  __int16 v12; // r14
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
  char *v23; // rax
  WCHAR *v24; // rdx
  DWORD FinalPathNameByHandleW; // eax
  const char *v26; // r9
  __int64 v27; // rdi
  char *v28; // rax
  WCHAR *v29; // rdx
  const char *v30; // r9
  char *v31; // rax
  int v32; // edi
  _BYTE v33[4]; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v34; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v35; // [rsp+50h] [rbp-98h] BYREF
  __int64 v36; // [rsp+60h] [rbp-88h]
  const void *v37[4]; // [rsp+68h] [rbp-80h] BYREF
  const void *Srca[4]; // [rsp+88h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v36 = -2LL;
  v12 = (__int16)a8;
  try
  {
    std::wstring::assign(Src, (char *)&pwsz, 0LL);
    if ( !a8 )
      goto LABEL_11;
    v35 = 0uLL;
    *(_QWORD *)&v34 = Name;
    v13 = -1LL;
    do
      ++v13;
    while ( Name[v13] );
    *((_QWORD *)&v34 + 1) = v13;
    ParentPath = Microsoft::Diagnostics::Utils::String::GetParentPath(&v34, &v35);
    v16 = ParentPath;
    if ( ParentPath < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2BF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)ParentPath);
      return v16;
    }
    v33[0] = 0;
    v34 = v35;
    v19 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath((__int64)&v34, a8, v15, v33);
    v20 = v19;
    v12 = 0;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2C2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)v19);
      return v20;
    }
    if ( v33[0] )
    {
LABEL_11:
      v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(a5);
      if ( (unsigned int)CreateDirectoryAndGetHandle(Name, a3, v21, a6, a7) )
      {
        if ( (((unsigned __int64)*a5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          if ( *((_QWORD *)Src + 2) < 0x104uLL )
          {
            std::wstring::append((_WORD **)Src, 260LL - *((_QWORD *)Src + 2), 0);
          }
          else
          {
            *((_QWORD *)Src + 2) = 260LL;
            if ( *((_QWORD *)Src + 3) < 8uLL )
              v23 = Src;
            else
              v23 = *(char **)Src;
            *((_WORD *)v23 + 260) = v12;
          }
          if ( *((_QWORD *)Src + 3) < 8uLL )
            v24 = (WCHAR *)Src;
          else
            v24 = *(WCHAR **)Src;
          FinalPathNameByHandleW = GetFinalPathNameByHandleW(*a5, v24, 0x104u, 0);
          v27 = FinalPathNameByHandleW;
          if ( FinalPathNameByHandleW )
          {
            if ( FinalPathNameByHandleW < 0x104 )
              goto LABEL_38;
            if ( (unsigned __int64)FinalPathNameByHandleW > *((_QWORD *)Src + 2) )
            {
              std::wstring::append((_WORD **)Src, FinalPathNameByHandleW - *((_QWORD *)Src + 2), 0);
            }
            else
            {
              *((_QWORD *)Src + 2) = FinalPathNameByHandleW;
              v28 = *((_QWORD *)Src + 3) < 8uLL ? Src : *(char **)Src;
              *(_WORD *)&v28[2 * v27] = v12;
            }
            v29 = *((_QWORD *)Src + 3) < 8uLL ? (WCHAR *)Src : *(WCHAR **)Src;
            LODWORD(v27) = GetFinalPathNameByHandleW(*a5, v29, v27, 0);
            if ( (_DWORD)v27 )
            {
LABEL_38:
              if ( (unsigned __int64)(unsigned int)v27 > *((_QWORD *)Src + 2) )
              {
                std::wstring::append((_WORD **)Src, (unsigned int)v27 - *((_QWORD *)Src + 2), 0);
              }
              else
              {
                *((_QWORD *)Src + 2) = (unsigned int)v27;
                if ( *((_QWORD *)Src + 3) < 8uLL )
                  v31 = Src;
                else
                  v31 = *(char **)Src;
                *(_WORD *)&v31[2 * (unsigned int)v27] = v12;
              }
              std::wstring::append(Src, (char *)L"\\", 1uLL);
              std::wstring::wstring(Srca, a1);
              std::wstring::append((char *)Srca, (char *)L"\\*", 2uLL);
              std::wstring::wstring(v37, a1);
              std::wstring::append((char *)v37, (char *)L"\\", 1uLL);
              v32 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
                      (const WCHAR *)Srca,
                      (__int64)v37,
                      (__int64)Src,
                      0LL,
                      v12);
              if ( v32 >= 0 )
              {
                std::wstring::_Tidy_deallocate_only((__int64)v37);
                std::wstring::_Tidy_deallocate_only((__int64)Srca);
                result = 0LL;
              }
              else
              {
                Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((const void **)Src);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x2FC,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  (const char *)(unsigned int)v32);
                std::wstring::_Tidy_deallocate_only((__int64)v37);
                std::wstring::_Tidy_deallocate_only((__int64)Srca);
                result = (unsigned int)v32;
              }
            }
            else
            {
              result = wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         (void *)0x2E2,
                         (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                         v30);
            }
          }
          else
          {
            result = wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (void *)0x2D6,
                       (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                       v26);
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
        result = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x2C6,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                   v22);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)0x80070005LL);
      result = 2147942405LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x301,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v17);
  }
  return result;
}
