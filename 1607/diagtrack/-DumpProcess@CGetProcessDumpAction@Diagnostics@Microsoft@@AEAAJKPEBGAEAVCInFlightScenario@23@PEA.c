/*
 * XREFs of ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGAEAVCInFlightScenario@23@PEAVCWideStringStream@23@@Z @ 0x180122390
 * Callers:
 *     ?DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVCInFlightScenario@23@PEAVCWideStringStream@23@@Z @ 0x180122D64 (-DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 *     ?DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVCInFlightScenario@23@0PEAVCWideStringStream@23@@Z @ 0x180123150 (-DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180020694 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18009F19C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800DAB6C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??1AttributeListAndMemory@CGetProcessDumpAction@Diagnostics@Microsoft@@QEAA@XZ @ 0x180122108 (--1AttributeListAndMemory@CGetProcessDumpAction@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildInheritHandleAttributeList@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAA?AUAttributeListAndMemory@123@PEBQEAXK@Z @ 0x1801221AC (-BuildInheritHandleAttributeList@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAA-AUAttributeLi.c)
 *     ?LoadSystemLibrary@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180123A1C (-LoadSystemLibrary@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess(
        Microsoft::Diagnostics::CGetProcessDumpAction *this,
        DWORD a2,
        const WCHAR *a3,
        struct Microsoft::Diagnostics::CInFlightScenario *a4,
        struct Microsoft::Diagnostics::CWideStringStream *a5)
{
  char *v9; // rbx
  const char *v10; // r9
  __int64 result; // rax
  char *v12; // rsi
  signed int LastError; // eax
  unsigned int v14; // edi
  __int64 v15; // rcx
  const char *v16; // r9
  unsigned int v17; // edi
  __int64 *v18; // rax
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v20; // rax
  Microsoft::Diagnostics::CWideStringStream *v21; // rax
  Microsoft::Diagnostics::CWideStringStream *v22; // rax
  Microsoft::Diagnostics::CWideStringStream *v23; // rax
  Microsoft::Diagnostics::CWideStringStream *v24; // rax
  Microsoft::Diagnostics::CWideStringStream *v25; // rax
  WCHAR *v26; // rdx
  signed int v27; // eax
  unsigned int v28; // edi
  char *hProcess; // rdi
  char *hThread; // r14
  DWORD v31; // eax
  const char *v32; // r9
  const char *v33; // r9
  unsigned int v34; // r15d
  DWORD v35; // r12d
  const char *v36; // r9
  HMODULE v37; // rdi
  unsigned int v38; // edi
  FARPROC ProcAddress; // rax
  const char *v40; // r9
  unsigned int v41; // r14d
  DWORD v42; // r14d
  BOOL Wow64Process; // [rsp+50h] [rbp-198h] BYREF
  DWORD ExitCode[2]; // [rsp+58h] [rbp-190h] BYREF
  _BYTE v45[8]; // [rsp+60h] [rbp-188h] BYREF
  __int64 v46; // [rsp+68h] [rbp-180h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+70h] [rbp-178h] BYREF
  _QWORD v48[2]; // [rsp+88h] [rbp-160h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+98h] [rbp-150h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-138h]
  char *v51; // [rsp+B8h] [rbp-130h]
  char *v52; // [rsp+C0h] [rbp-128h]
  HANDLE v53; // [rsp+C8h] [rbp-120h]
  HANDLE v54; // [rsp+D0h] [rbp-118h]
  _BYTE StartupInfo[112]; // [rsp+E0h] [rbp-108h] BYREF
  LPWSTR v56[4]; // [rsp+150h] [rbp-98h] BYREF
  LPWSTR lpCommandLine[6]; // [rsp+170h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v50 = -2LL;
  try
  {
    v9 = (char *)OpenProcess(0x410u, 1, a2);
    v51 = v9;
    if ( ((unsigned __int64)(v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      if ( a5 )
      {
        if ( GetLastError() == 5 )
          Microsoft::Diagnostics::CWideStringStream::AppendString(
            a5,
            L"Failed to open process: access denied\r\n",
            0x27uLL);
        else
          Microsoft::Diagnostics::CWideStringStream::AppendString(a5, L"Failed to open process\r\n", 0x18uLL);
      }
      if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v9);
      return 0LL;
    }
    SecurityAttributes.nLength = 24;
    SecurityAttributes.lpSecurityDescriptor = 0LL;
    SecurityAttributes.bInheritHandle = 1;
    v12 = (char *)CreateFileW(a3, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    v52 = v12;
    if ( ((unsigned __int64)(v12 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = GetLastError();
      v14 = LastError;
      if ( LastError > 0 )
        v14 = (unsigned __int16)LastError | 0x80070000;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0,
        0x2BCu,
        v14,
        2,
        (__int64)L"GetProcessDump failed to create output file");
      if ( (v14 & 0x80000000) != 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xED,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)v14);
      if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v12);
      CloseHandle(v9);
      return v14;
    }
    Wow64Process = 0;
    if ( !IsWow64Process(v9, &Wow64Process) )
    {
      v17 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0xF2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              v16);
      CloseHandle(v12);
      CloseHandle(v9);
      return v17;
    }
    if ( Wow64Process )
    {
      v48[0] = v9;
      v48[1] = v12;
      Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList(v15, (__int64)v45, v48);
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)lpCommandLine);
      std::wstring::wstring((char *)v56, (char *)L"%windir%\\SysWow64\\dtdump.exe");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v56);
      v18 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64 *)lpCommandLine, v56);
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)v18,
                   L" -handle ",
                   9uLL);
      v20 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (__int64)v9);
      v21 = Microsoft::Diagnostics::CWideStringStream::AppendString(v20, L" -dumptype ", 0xBuLL);
      v22 = Microsoft::Diagnostics::CWideStringStream::operator<<(v21, *((_DWORD *)this + 42));
      v23 = Microsoft::Diagnostics::CWideStringStream::AppendString(v22, L" -dumpfile ", 0xBuLL);
      v24 = Microsoft::Diagnostics::CWideStringStream::operator<<(v23, (__int64)v12);
      v25 = Microsoft::Diagnostics::CWideStringStream::AppendString(v24, L" -pid ", 6uLL);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v25);
      memset(&ProcessInformation, 0, sizeof(ProcessInformation));
      memset(StartupInfo, 0, sizeof(StartupInfo));
      *(_DWORD *)StartupInfo = 112;
      *(_QWORD *)&StartupInfo[104] = v46;
      v26 = (WCHAR *)lpCommandLine;
      if ( lpCommandLine[3] >= (LPWSTR)8 )
        v26 = lpCommandLine[0];
      if ( !CreateProcessW(
              0LL,
              v26,
              0LL,
              0LL,
              1,
              0x8080000u,
              0LL,
              0LL,
              (LPSTARTUPINFOW)StartupInfo,
              &ProcessInformation) )
      {
        v27 = GetLastError();
        v28 = v27;
        if ( v27 > 0 )
          v28 = (unsigned __int16)v27 | 0x80070000;
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)this + 16,
          (__int64)a4,
          0x2Du,
          0x2BCu,
          v28,
          2,
          (__int64)L"GetProcessDumpAction: CreateProcess failed");
        if ( (v28 & 0x80000000) != 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x120,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)v28);
        std::wstring::_Tidy(v56, 1, 0LL);
        std::wstring::_Tidy(lpCommandLine, 1, 0LL);
        Microsoft::Diagnostics::CGetProcessDumpAction::AttributeListAndMemory::~AttributeListAndMemory((Microsoft::Diagnostics::CGetProcessDumpAction::AttributeListAndMemory *)v45);
        CloseHandle(v12);
        CloseHandle(v9);
        return v28;
      }
      hProcess = (char *)ProcessInformation.hProcess;
      v53 = ProcessInformation.hProcess;
      hThread = (char *)ProcessInformation.hThread;
      v54 = ProcessInformation.hThread;
      v31 = WaitForSingleObject(ProcessInformation.hProcess, 0xEA60u);
      if ( v31 == 258 )
      {
        v34 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x12F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                (const char *)0x5B4);
        if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(hThread);
        if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(hProcess);
        goto LABEL_59;
      }
      if ( v31 == -1 )
      {
        v34 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x131,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                v32);
        if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(hThread);
        if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(hProcess);
        goto LABEL_59;
      }
      ExitCode[0] = 0;
      if ( !GetExitCodeProcess(hProcess, ExitCode) )
      {
        v34 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x138,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                v33);
        if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(hThread);
        if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(hProcess);
LABEL_59:
        std::wstring::_Tidy(v56, 1, 0LL);
        std::wstring::_Tidy(lpCommandLine, 1, 0LL);
        Microsoft::Diagnostics::CGetProcessDumpAction::AttributeListAndMemory::~AttributeListAndMemory((Microsoft::Diagnostics::CGetProcessDumpAction::AttributeListAndMemory *)v45);
        CloseHandle(v12);
        CloseHandle(v9);
        return v34;
      }
      if ( ExitCode[0] )
      {
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)this + 16,
          (__int64)a4,
          0x2Eu,
          0x2BCu,
          ExitCode[0],
          2,
          (__int64)L"GetProcessDumpAction: Dumping 32-bit procees failed");
        v35 = ExitCode[0];
        if ( (ExitCode[0] & 0x80000000) != 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x144,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)ExitCode[0]);
        if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(hThread);
        if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(hProcess);
        std::wstring::_Tidy(v56, 1, 0LL);
        std::wstring::_Tidy(lpCommandLine, 1, 0LL);
        Microsoft::Diagnostics::CGetProcessDumpAction::AttributeListAndMemory::~AttributeListAndMemory((Microsoft::Diagnostics::CGetProcessDumpAction::AttributeListAndMemory *)v45);
        CloseHandle(v12);
        CloseHandle(v9);
        result = v35;
      }
      else
      {
        if ( (unsigned __int64)(hThread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(hThread);
        if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(hProcess);
        std::wstring::_Tidy(v56, 1, 0LL);
        std::wstring::_Tidy(lpCommandLine, 1, 0LL);
        Microsoft::Diagnostics::CGetProcessDumpAction::AttributeListAndMemory::~AttributeListAndMemory((Microsoft::Diagnostics::CGetProcessDumpAction::AttributeListAndMemory *)v45);
        CloseHandle(v12);
        CloseHandle(v9);
        result = 0LL;
      }
    }
    else
    {
      Microsoft::Diagnostics::Utils::LoadSystemLibrary(ExitCode);
      v37 = *(HMODULE *)ExitCode;
      if ( *(_QWORD *)ExitCode )
      {
        ProcAddress = GetProcAddress(*(HMODULE *)ExitCode, "MiniDumpWriteDump");
        if ( ProcAddress )
        {
          if ( ((unsigned int (__fastcall *)(char *, _QWORD, char *, _QWORD, _QWORD, _QWORD, _QWORD))ProcAddress)(
                 v9,
                 a2,
                 v12,
                 *((unsigned int *)this + 42),
                 0LL,
                 0LL,
                 0LL) )
          {
            FreeLibrary(v37);
            CloseHandle(v12);
            CloseHandle(v9);
            result = 0LL;
          }
          else
          {
            v42 = GetLastError();
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
              (__int64)&GUID_NULL,
              (__int64)&GUID_NULL,
              0,
              0x2BCu,
              v42,
              2,
              (__int64)L"GetProcessDump failed to write mini dump");
            if ( (v42 & 0x80000000) != 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x16D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                (const char *)v42);
            FreeLibrary(v37);
            CloseHandle(v12);
            CloseHandle(v9);
            result = v42;
          }
        }
        else
        {
          v41 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x153,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                  v40);
          FreeLibrary(v37);
          CloseHandle(v12);
          CloseHandle(v9);
          result = v41;
        }
      }
      else
      {
        v38 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x14C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                v36);
        CloseHandle(v12);
        CloseHandle(v9);
        result = v38;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x173,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v10);
  }
  return result;
}
