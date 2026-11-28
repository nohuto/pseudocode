/*
 * XREFs of ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x1800E54DC
 * Callers:
 *     ?DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x1800E6208 (-DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x1800E6600 (-DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?Close@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180007C20 (-Close@-$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     ?LoadSystemLibrary@Utils@Diagnostics@Microsoft@@SA?AV?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@3@PEBG@Z @ 0x180009008 (-LoadSystemLibrary@Utils@Diagnostics@Microsoft@@SA-AV-$HandleT@UModuleHandleTraits@@@Wrappers@WR.c)
 *     ?Close@?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180009E60 (-Close@-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180013268 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180088B10 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180088B50 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800B6CE8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?BuildInheritHandleAttributeList@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAA?AV?$HandleT@UHeapAllocatedProcThreadAttributeListTraits@@@Wrappers@WRL@3@PEBQEAXK@Z @ 0x1800E5318 (-BuildInheritHandleAttributeList@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAA-AV-$HandleT@U.c)
 *     ?InternalClose@?$HandleT@UHeapAllocatedProcThreadAttributeListTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800E69F0 (-InternalClose@-$HandleT@UHeapAllocatedProcThreadAttributeListTraits@@@Wrappers@WRL@Microsoft@@M.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess(
        Microsoft::Diagnostics::CGetProcessDumpAction *this,
        DWORD a2,
        const WCHAR *a3,
        struct Microsoft::Diagnostics::CWideStringStream *a4)
{
  wil *v8; // rcx
  __int64 result; // rax
  signed int LastError; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  const char *v13; // r9
  unsigned int LastErrorPreRelease; // ebx
  int v15; // eax
  unsigned __int16 *v16; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v18; // rax
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  Microsoft::Diagnostics::CWideStringStream *v20; // rax
  Microsoft::Diagnostics::CWideStringStream *v21; // rax
  Microsoft::Diagnostics::CWideStringStream *v22; // rax
  Microsoft::Diagnostics::CWideStringStream *v23; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v24; // rax
  WCHAR *v25; // rdx
  signed int v26; // eax
  int v27; // ebx
  unsigned __int8 *v28; // rax
  signed int v29; // eax
  DWORD v30; // eax
  const char *v31; // r9
  const char *v32; // r9
  signed int v33; // eax
  unsigned __int8 *v34; // rax
  signed int v35; // eax
  signed int v36; // eax
  signed int v37; // eax
  signed int v38; // eax
  const char *v39; // r9
  unsigned int v40; // ebx
  FARPROC ProcAddress; // rax
  const char *v42; // r9
  unsigned int v43; // ebx
  DWORD v44; // ebx
  DWORD dwCreationDisposition[2]; // [rsp+20h] [rbp-1D8h]
  DWORD dwCreationDispositiona[2]; // [rsp+20h] [rbp-1D8h]
  DWORD dwCreationDispositionb[2]; // [rsp+20h] [rbp-1D8h]
  DWORD dwFlagsAndAttributes[2]; // [rsp+28h] [rbp-1D0h]
  DWORD dwFlagsAndAttributesa[2]; // [rsp+28h] [rbp-1D0h]
  DWORD dwFlagsAndAttributesb[2]; // [rsp+28h] [rbp-1D0h]
  void **v51; // [rsp+50h] [rbp-1A8h] BYREF
  HANDLE hProcess; // [rsp+58h] [rbp-1A0h]
  void **v53; // [rsp+60h] [rbp-198h] BYREF
  __int64 v54; // [rsp+68h] [rbp-190h]
  void **v55; // [rsp+70h] [rbp-188h] BYREF
  HANDLE v56; // [rsp+78h] [rbp-180h]
  void **v57; // [rsp+80h] [rbp-178h] BYREF
  HMODULE hModule; // [rsp+88h] [rbp-170h]
  BOOL Wow64Process; // [rsp+90h] [rbp-168h] BYREF
  DWORD ExitCode; // [rsp+94h] [rbp-164h] BYREF
  void **v61; // [rsp+98h] [rbp-160h] BYREF
  HANDLE v62; // [rsp+A0h] [rbp-158h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+A8h] [rbp-150h] BYREF
  _QWORD v64[2]; // [rsp+C0h] [rbp-138h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+D0h] [rbp-128h] BYREF
  __int64 v66; // [rsp+E8h] [rbp-110h]
  _STARTUPINFOW StartupInfo; // [rsp+F0h] [rbp-108h] BYREF
  __int64 v68; // [rsp+158h] [rbp-A0h]
  void *Src[4]; // [rsp+160h] [rbp-98h] BYREF
  LPWSTR lpCommandLine[6]; // [rsp+180h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v66 = -2LL;
  try
  {
    v51 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    hProcess = OpenProcess(0x410u, 1, a2);
    if ( !hProcess )
    {
      if ( a4 )
      {
        if ( GetLastError() == 5 )
          Microsoft::Diagnostics::CWideStringStream::AppendString(
            a4,
            L"Failed to open process: access denied\r\n",
            0x27uLL);
        else
          Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Failed to open process\r\n", 0x18uLL);
      }
      v51 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v51);
      return 0LL;
    }
    SecurityAttributes.nLength = 24;
    SecurityAttributes.lpSecurityDescriptor = 0LL;
    SecurityAttributes.bInheritHandle = 1;
    v55 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    v56 = CreateFileW(a3, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    if ( v56 == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      v11 = LastError;
      if ( LastError > 0 )
        v11 = (unsigned __int16)LastError | 0x80070000;
      dwFlagsAndAttributes[0] = 2;
      dwCreationDisposition[0] = v11;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (unsigned __int8 *)&GUID_NULL,
        (unsigned __int8 *)&GUID_NULL,
        0,
        700,
        *(_QWORD *)dwCreationDisposition,
        *(_QWORD *)dwFlagsAndAttributes,
        L"GetProcessDump failed to create output file");
      if ( (v11 & 0x80000000) != 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xDC,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
          (const char *)v11);
      v55 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v55);
      v51 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v51);
      return v11;
    }
    Wow64Process = 0;
    if ( !IsWow64Process(hProcess, &Wow64Process) )
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0xE1,
                              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                              v13);
      v55 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v55);
      v51 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v51);
      return LastErrorPreRelease;
    }
    if ( Wow64Process )
    {
      v64[0] = hProcess;
      v64[1] = v56;
      Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList(v12, &v53, v64);
      if ( !v54 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xEC,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
          (const char *)0x80004005LL);
        v53 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::`vftable';
        if ( v54 )
        {
          if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::InternalClose(&v53) )
          {
            v15 = GetLastError();
            if ( v15 > 0 )
              v15 = (unsigned __int16)v15 | 0x80070000;
            RaiseException(v15, 1u, 0, 0LL);
            __debugbreak();
          }
          v54 = 0LL;
        }
        v55 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v55);
        v51 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v51);
        return 2147500037LL;
      }
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)lpCommandLine);
      std::wstring::wstring(Src, (void **)L"%windir%\\SysWow64\\dtdump.exe");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)Src);
      v16 = (unsigned __int16 *)Src;
      if ( Src[3] >= (void *)8 )
        v16 = (unsigned __int16 *)Src[0];
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)lpCommandLine,
                   v16,
                   (unsigned __int64)Src[2]);
      v18 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L" -handle ", 9uLL);
      v19 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v18);
      v20 = Microsoft::Diagnostics::CWideStringStream::AppendString(v19, L" -dumptype ", 0xBuLL);
      v21 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v20);
      v22 = Microsoft::Diagnostics::CWideStringStream::AppendString(v21, L" -dumpfile ", 0xBuLL);
      v23 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v22);
      v24 = Microsoft::Diagnostics::CWideStringStream::AppendString(v23, L" -pid ", 6uLL);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v24);
      memset(&ProcessInformation, 0, sizeof(ProcessInformation));
      memset_0(&StartupInfo, 0, 0x70uLL);
      StartupInfo.cb = 112;
      v68 = v54;
      v25 = (WCHAR *)lpCommandLine;
      if ( lpCommandLine[3] >= (LPWSTR)8 )
        v25 = lpCommandLine[0];
      if ( !CreateProcessW(0LL, v25, 0LL, 0LL, 1, 0x8080000u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
      {
        v26 = GetLastError();
        v27 = v26;
        if ( v26 > 0 )
          v27 = (unsigned __int16)v26 | 0x80070000;
        v28 = (unsigned __int8 *)&GUID_NULL;
        if ( *((_QWORD *)this + 6) )
          v28 = (unsigned __int8 *)*((_QWORD *)this + 6);
        dwFlagsAndAttributesa[0] = 2;
        dwCreationDispositiona[0] = v27;
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (unsigned __int8 *)this + 64,
          v28,
          0x2Du,
          700,
          *(_QWORD *)dwCreationDispositiona,
          *(_QWORD *)dwFlagsAndAttributesa,
          L"GetProcessDumpAction: CreateProcess failed");
        if ( v27 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x111,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v27);
        std::wstring::_Tidy(Src, 1, 0LL);
        std::wstring::_Tidy((void **)lpCommandLine, 1, 0LL);
        v53 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::`vftable';
        if ( v54 )
        {
          if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::InternalClose(&v53) )
          {
            v29 = GetLastError();
            if ( v29 > 0 )
              v29 = (unsigned __int16)v29 | 0x80070000;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v29);
            __debugbreak();
          }
          v54 = 0LL;
        }
LABEL_81:
        v55 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v55);
        v51 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v51);
        return (unsigned int)v27;
      }
      v61 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      v62 = ProcessInformation.hProcess;
      v57 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      hModule = (HMODULE)ProcessInformation.hThread;
      v30 = WaitForSingleObject(ProcessInformation.hProcess, 0xEA60u);
      if ( v30 == 258 )
      {
        v27 = wil::details::in1diag3::Return_Win32PreRelease(
                retaddr,
                (void *)0x120,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                (const char *)0x5B4);
        v57 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v57);
        v61 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v61);
        std::wstring::_Tidy(Src, 1, 0LL);
        std::wstring::_Tidy((void **)lpCommandLine, 1, 0LL);
        v53 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::`vftable';
        if ( v54 )
        {
          if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::InternalClose(&v53) )
          {
            v38 = GetLastError();
            if ( v38 > 0 )
              v38 = (unsigned __int16)v38 | 0x80070000;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v38);
            __debugbreak();
          }
          v54 = 0LL;
        }
        goto LABEL_81;
      }
      if ( v30 == -1 )
      {
        v27 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                retaddr,
                (void *)0x122,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                v31);
        v57 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v57);
        v61 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v61);
        std::wstring::_Tidy(Src, 1, 0LL);
        std::wstring::_Tidy((void **)lpCommandLine, 1, 0LL);
        v53 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::`vftable';
        if ( v54 )
        {
          if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::InternalClose(&v53) )
          {
            v37 = GetLastError();
            if ( v37 > 0 )
              v37 = (unsigned __int16)v37 | 0x80070000;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v37);
            __debugbreak();
          }
          v54 = 0LL;
        }
        goto LABEL_81;
      }
      ExitCode = 0;
      if ( !GetExitCodeProcess(v62, &ExitCode) )
      {
        v27 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                retaddr,
                (void *)0x129,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                v32);
        v57 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v57);
        v61 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v61);
        std::wstring::_Tidy(Src, 1, 0LL);
        std::wstring::_Tidy((void **)lpCommandLine, 1, 0LL);
        v53 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::`vftable';
        if ( v54 )
        {
          if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::InternalClose(&v53) )
          {
            v33 = GetLastError();
            if ( v33 > 0 )
              v33 = (unsigned __int16)v33 | 0x80070000;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v33);
            __debugbreak();
          }
          v54 = 0LL;
        }
        goto LABEL_81;
      }
      if ( ExitCode )
      {
        v34 = (unsigned __int8 *)&GUID_NULL;
        if ( *((_QWORD *)this + 6) )
          v34 = (unsigned __int8 *)*((_QWORD *)this + 6);
        dwFlagsAndAttributesa[0] = 2;
        dwCreationDispositiona[0] = ExitCode;
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (unsigned __int8 *)this + 64,
          v34,
          0x2Eu,
          700,
          *(_QWORD *)dwCreationDispositiona,
          *(_QWORD *)dwFlagsAndAttributesa,
          L"GetProcessDumpAction: Dumping 32-bit procees failed");
        v27 = ExitCode;
        if ( (ExitCode & 0x80000000) != 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x135,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
            (const char *)ExitCode);
        v57 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v57);
        v61 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v61);
        std::wstring::_Tidy(Src, 1, 0LL);
        std::wstring::_Tidy((void **)lpCommandLine, 1, 0LL);
        v53 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::`vftable';
        if ( v54 )
        {
          if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::InternalClose(&v53) )
          {
            v35 = GetLastError();
            if ( v35 > 0 )
              v35 = (unsigned __int16)v35 | 0x80070000;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v35);
            __debugbreak();
          }
          v54 = 0LL;
        }
        goto LABEL_81;
      }
      v57 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v57);
      v61 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v61);
      std::wstring::_Tidy(Src, 1, 0LL);
      std::wstring::_Tidy((void **)lpCommandLine, 1, 0LL);
      v53 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::`vftable';
      if ( v54 )
      {
        if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTraits>::InternalClose(&v53) )
        {
          v36 = GetLastError();
          if ( v36 > 0 )
            v36 = (unsigned __int16)v36 | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v36);
          __debugbreak();
        }
        v54 = 0LL;
      }
      v55 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v55);
      v51 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v51);
      result = 0LL;
    }
    else
    {
      Microsoft::Diagnostics::Utils::LoadSystemLibrary(&v57, (const WCHAR *)L"dbghelp.dll");
      if ( hModule )
      {
        ProcAddress = GetProcAddress(hModule, "MiniDumpWriteDump");
        if ( ProcAddress )
        {
          if ( ((unsigned int (__fastcall *)(HANDLE, _QWORD, HANDLE, _QWORD, _QWORD, _QWORD, _QWORD))ProcAddress)(
                 hProcess,
                 a2,
                 v56,
                 *((unsigned int *)this + 46),
                 0LL,
                 0LL,
                 0LL) )
          {
            v57 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close((__int64)&v57);
            v55 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v55);
            v51 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v51);
            result = 0LL;
          }
          else
          {
            v44 = GetLastError();
            dwFlagsAndAttributesb[0] = 2;
            dwCreationDispositionb[0] = v44;
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
              (unsigned __int8 *)&GUID_NULL,
              (unsigned __int8 *)&GUID_NULL,
              0,
              700,
              *(_QWORD *)dwCreationDispositionb,
              *(_QWORD *)dwFlagsAndAttributesb,
              L"GetProcessDump failed to write mini dump");
            if ( (v44 & 0x80000000) != 0 )
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x15E,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                (const char *)v44);
            v57 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close((__int64)&v57);
            v55 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v55);
            v51 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v51);
            result = v44;
          }
        }
        else
        {
          v43 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                  retaddr,
                  (void *)0x144,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                  v42);
          v57 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close((__int64)&v57);
          v55 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v55);
          v51 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v51);
          result = v43;
        }
      }
      else
      {
        v40 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                retaddr,
                (void *)0x13D,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                v39);
        v57 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close((__int64)&v57);
        v55 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v55);
        v51 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v51);
        result = v40;
      }
    }
  }
  catch ( ... )
  {
    Wow64Process = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      356LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      (const char *)Wow64Process);
    return Wow64Process;
  }
  return result;
}
