/*
 * XREFs of ?MoveFileByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18000E9E4
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18000DA64 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$c.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$make_unique@$$BY0A@EX@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18003ED70 (--$make_unique@$$BY0A@EX@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::MoveFileByHandle(HANDLE hFile, wchar_t *Source, char a3)
{
  wchar_t *v3; // rdi
  DWORD v5; // esi
  LPVOID v6; // rbx
  __int64 v7; // r8
  const char *v8; // r9
  unsigned int LastError; // edi
  const char *v10; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID lpFileInformation; // [rsp+58h] [rbp+10h] BYREF
  int v14; // [rsp+60h] [rbp+18h]

  LOBYTE(v14) = a3;
  v3 = Source;
  try
  {
    v5 = 2 * *((_QWORD *)Source + 2) + 26;
    std::make_unique<unsigned char [0],void>(&lpFileInformation, v5);
    v6 = lpFileInformation;
    *(_BYTE *)lpFileInformation = 0;
    *((_QWORD *)v6 + 1) = 0LL;
    *((_DWORD *)v6 + 4) = *((_QWORD *)v3 + 2);
    v7 = *((_QWORD *)v3 + 2);
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(wchar_t **)v3;
    wcsncpy((wchar_t *)v6 + 10, v3, v7 + 1);
    if ( SetFileInformationByHandle(hFile, FileRenameInfo, v6, v5) )
    {
      operator delete(v6);
      result = 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x56A,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                    v8);
      operator delete(v6);
      result = LastError;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x56E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v10);
  }
  return result;
}
