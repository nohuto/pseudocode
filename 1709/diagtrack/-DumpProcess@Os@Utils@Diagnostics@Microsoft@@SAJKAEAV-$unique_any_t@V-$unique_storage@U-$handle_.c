/*
 * XREFs of ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KPEBG@Z @ 0x180095F98
 * Callers:
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180021D54 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1801918B8 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVScenarioInst@23@PEAVWi.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z @ 0x180033778 (-WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18003AFB8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800959E4 (--1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@PEBQEAXK@Z @ 0x180095E10 (-BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA-AUAttributeListAndMemory@123.c)
 *     ?LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1800968A0 (-LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::DumpProcess(
        unsigned int a1,
        HANDLE *a2,
        unsigned int a3,
        const WCHAR *a4)
{
  DWORD *v7; // rbx
  const char *v8; // r9
  unsigned int v9; // edi
  const char *v10; // r9
  __int64 result; // rax
  const char *v12; // r9
  unsigned int v13; // edi
  const unsigned __int16 *v14; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  Microsoft::Diagnostics::WideStringStream *v18; // rax
  Microsoft::Diagnostics::WideStringStream *v19; // rax
  Microsoft::Diagnostics::WideStringStream *v20; // rax
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  Microsoft::Diagnostics::WideStringStream *v22; // rax
  WCHAR *v23; // rdx
  const char *v24; // r9
  unsigned int v25; // edi
  char *hProcess; // rdi
  char *hThread; // rsi
  int v28; // eax
  unsigned int v29; // r14d
  const char *v30; // r9
  unsigned int LastError; // r14d
  const char *v32; // r9
  HMODULE v33; // rdi
  unsigned int v34; // edi
  FARPROC ProcAddress; // rax
  const char *v36; // r9
  unsigned int v37; // esi
  const char *v38; // r9
  unsigned int v39; // esi
  DWORD ExitCode; // [rsp+50h] [rbp-168h] BYREF
  BOOL Wow64Process; // [rsp+54h] [rbp-164h] BYREF
  HMODULE hModule[2]; // [rsp+58h] [rbp-160h] BYREF
  __int64 (__fastcall *v43)(void *, struct _MINIDUMP_CALLBACK_INPUT *const, struct _MINIDUMP_CALLBACK_OUTPUT *); // [rsp+68h] [rbp-150h] BYREF
  DWORD *p_ExitCode; // [rsp+70h] [rbp-148h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+78h] [rbp-140h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+90h] [rbp-128h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-110h]
  DWORD *v48; // [rsp+B0h] [rbp-108h]
  _BYTE StartupInfo[112]; // [rsp+C0h] [rbp-F8h] BYREF
  unsigned __int16 *v50[4]; // [rsp+130h] [rbp-88h] BYREF
  LPWSTR lpCommandLine[6]; // [rsp+150h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v47 = -2LL;
  try
  {
    SecurityAttributes.nLength = 24;
    SecurityAttributes.lpSecurityDescriptor = 0LL;
    SecurityAttributes.bInheritHandle = 1;
    v7 = (DWORD *)CreateFileW(a4, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    v48 = v7;
    if ( (((unsigned __int64)v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      Wow64Process = 0;
      if ( IsWow64Process(*a2, &Wow64Process) )
      {
        if ( Wow64Process )
        {
          v43 = (__int64 (__fastcall *)(void *, struct _MINIDUMP_CALLBACK_INPUT *const, struct _MINIDUMP_CALLBACK_OUTPUT *))*a2;
          p_ExitCode = v7;
          Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList((__int64)hModule, &v43);
          Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpCommandLine);
          std::wstring::wstring((char *)v50, L"%windir%\\SysWow64\\dtdump.exe");
          Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v50, 0LL);
          v14 = (const unsigned __int16 *)v50;
          if ( v50[3] >= (unsigned __int16 *)8 )
            v14 = v50[0];
          appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                       (Microsoft::Diagnostics::WideStringStream *)lpCommandLine,
                       v14,
                       (unsigned __int64)v50[2]);
          v16 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L" -handle ", 9uLL);
          v17 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v16);
          v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v17, L" -dumptype ", 0xBuLL);
          v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, a3);
          v20 = Microsoft::Diagnostics::WideStringStream::AppendString(v19, L" -dumpfile ", 0xBuLL);
          v21 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v20);
          v22 = Microsoft::Diagnostics::WideStringStream::AppendString(v21, L" -pid ", 6uLL);
          Microsoft::Diagnostics::WideStringStream::operator<<(v22, a1);
          memset(&ProcessInformation, 0, sizeof(ProcessInformation));
          memset(StartupInfo, 0, sizeof(StartupInfo));
          *(_DWORD *)StartupInfo = 112;
          *(HMODULE *)&StartupInfo[104] = hModule[1];
          v23 = (WCHAR *)lpCommandLine;
          if ( lpCommandLine[3] >= (LPWSTR)8 )
            v23 = lpCommandLine[0];
          if ( CreateProcessW(
                 0LL,
                 v23,
                 0LL,
                 0LL,
                 1,
                 0x8080000u,
                 0LL,
                 0LL,
                 (LPSTARTUPINFOW)StartupInfo,
                 &ProcessInformation) )
          {
            hProcess = (char *)ProcessInformation.hProcess;
            hThread = (char *)ProcessInformation.hThread;
            v28 = Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(
                    ProcessInformation.hProcess,
                    0xEA60u,
                    0x800705B4);
            v29 = v28;
            if ( v28 >= 0 )
            {
              ExitCode = 0;
              if ( GetExitCodeProcess(hProcess, &ExitCode) )
              {
                LastError = ExitCode;
                if ( (ExitCode & 0x80000000) != 0 )
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x3A1,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    (const char *)ExitCode);
                if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                  CloseHandle(hThread);
                if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                  CloseHandle(hProcess);
              }
              else
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x3A0,
                              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                              v30);
                if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                  CloseHandle(hThread);
                if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                  CloseHandle(hProcess);
              }
              std::wstring::_Tidy_deallocate((__int64)v50);
              std::wstring::_Tidy_deallocate((__int64)lpCommandLine);
              Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory *)hModule);
              CloseHandle(v7);
              result = LastError;
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x39C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                (const char *)(unsigned int)v28);
              if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(hThread);
              if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(hProcess);
              std::wstring::_Tidy_deallocate((__int64)v50);
              std::wstring::_Tidy_deallocate((__int64)lpCommandLine);
              Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory *)hModule);
              CloseHandle(v7);
              result = v29;
            }
          }
          else
          {
            v25 = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x393,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    v24);
            std::wstring::_Tidy_deallocate((__int64)v50);
            std::wstring::_Tidy_deallocate((__int64)lpCommandLine);
            Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory *)hModule);
            CloseHandle(v7);
            result = v25;
          }
        }
        else
        {
          Microsoft::Diagnostics::Utils::Os::LoadSystemLibrary(hModule);
          v33 = hModule[0];
          if ( hModule[0] )
          {
            ProcAddress = GetProcAddress(hModule[0], "MiniDumpWriteDump");
            if ( ProcAddress )
            {
              ExitCode = 0;
              v43 = Microsoft::Diagnostics::Utils::Os::MinidumpCallback;
              p_ExitCode = &ExitCode;
              if ( ((unsigned int (__fastcall *)(HANDLE, _QWORD, DWORD *, _QWORD, _QWORD, _QWORD, __int64 (__fastcall **)(void *, struct _MINIDUMP_CALLBACK_INPUT *const, struct _MINIDUMP_CALLBACK_OUTPUT *)))ProcAddress)(
                     *a2,
                     a1,
                     v7,
                     a3,
                     0LL,
                     0LL,
                     &v43) )
              {
                FreeLibrary(v33);
                CloseHandle(v7);
                result = 0LL;
              }
              else
              {
                v39 = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x3C2,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                        v38);
                FreeLibrary(v33);
                CloseHandle(v7);
                result = v39;
              }
            }
            else
            {
              v37 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3AD,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                      v36);
              FreeLibrary(v33);
              CloseHandle(v7);
              result = v37;
            }
          }
          else
          {
            v34 = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x3A6,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    v32);
            CloseHandle(v7);
            result = v34;
          }
        }
      }
      else
      {
        v13 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x36F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                v12);
        CloseHandle(v7);
        result = v13;
      }
    }
    else
    {
      v9 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x36B,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             v8);
      if ( (unsigned __int64)v7 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v7);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v10);
  }
  return result;
}
