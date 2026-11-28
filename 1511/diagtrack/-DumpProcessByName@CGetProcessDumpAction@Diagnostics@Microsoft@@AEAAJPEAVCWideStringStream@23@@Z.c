/*
 * XREFs of ?DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x1800E6208
 * Callers:
 *     ?Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800E67D0 (-Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180007C20 (-Close@-$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18003115C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3B64 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x1800E54DC (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z.c)
 *     ?GetDumpFilePath@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E68B4 (-GetDumpFilePath@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcessByName(
        Microsoft::Diagnostics::CGetProcessDumpAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  Microsoft::Diagnostics::CInFlightScenario *v4; // rcx
  HANDLE Toolhelp32Snapshot; // rax
  signed int LastError; // eax
  unsigned int v7; // ebx
  unsigned __int8 *v8; // rdx
  wil *v9; // rcx
  __int64 result; // rax
  const char *v11; // r9
  unsigned int v12; // ebx
  const wchar_t *v13; // rcx
  int DumpFilePath; // eax
  unsigned int v15; // esi
  const WCHAR *v16; // r8
  int v17; // eax
  unsigned int v18; // esi
  const char *v19; // r9
  unsigned int LastErrorPreRelease; // ebx
  void **v21; // [rsp+40h] [rbp-2C8h] BYREF
  HANDLE hSnapshot; // [rsp+48h] [rbp-2C0h]
  unsigned int v23; // [rsp+50h] [rbp-2B8h]
  __int64 v24; // [rsp+58h] [rbp-2B0h]
  PROCESSENTRY32W pe; // [rsp+60h] [rbp-2A8h] BYREF
  wchar_t *String1[4]; // [rsp+2A0h] [rbp-68h] BYREF
  void *Src[4]; // [rsp+2C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  v24 = -2LL;
  try
  {
    std::wstring::wstring(String1, (_QWORD *)this + 15);
    v4 = (Microsoft::Diagnostics::CInFlightScenario *)*((_QWORD *)this + 6);
    if ( v4 )
      Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v4, (WCHAR *)String1);
    Toolhelp32Snapshot = CreateToolhelp32Snapshot(2u, 0);
    v21 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    hSnapshot = Toolhelp32Snapshot;
    if ( Toolhelp32Snapshot == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
      v8 = (unsigned __int8 *)&GUID_NULL;
      if ( *((_QWORD *)this + 6) )
        v8 = (unsigned __int8 *)*((_QWORD *)this + 6);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (unsigned __int8 *)this + 64,
        v8,
        0,
        700,
        v7,
        2,
        L"GetProcessDump: CreateToolhelp32Snapshot failed");
      if ( (v7 & 0x80000000) != 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x188,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
          (const char *)v7);
      v21 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v21);
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      result = v7;
    }
    else
    {
      pe.dwSize = 568;
      if ( Process32FirstW(Toolhelp32Snapshot, &pe) )
      {
        do
        {
          v13 = (const wchar_t *)String1;
          if ( String1[3] >= (wchar_t *)8 )
            v13 = String1[0];
          if ( !_wcsicmp(v13, (const wchar_t *)pe.szExeFile) )
          {
            std::to_wstring(Src, pe.th32ProcessID);
            DumpFilePath = Microsoft::Diagnostics::CGetProcessDumpAction::GetDumpFilePath(this, Src);
            v15 = DumpFilePath;
            if ( DumpFilePath < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x197,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                (const char *)(unsigned int)DumpFilePath);
              std::wstring::_Tidy(Src, 1, 0LL);
              v21 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
              Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v21);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              return v15;
            }
            v16 = (const WCHAR *)Src;
            if ( Src[3] >= (void *)8 )
              v16 = (const WCHAR *)Src[0];
            v17 = Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess(this, pe.th32ProcessID, v16, a2);
            v18 = v17;
            if ( v17 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x198,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                (const char *)(unsigned int)v17);
              std::wstring::_Tidy(Src, 1, 0LL);
              v21 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
              Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v21);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              return v18;
            }
            std::wstring::_Tidy(Src, 1, 0LL);
          }
        }
        while ( Process32NextW(hSnapshot, &pe) );
        if ( GetLastError() == 18 )
        {
          if ( a2 )
            Microsoft::Diagnostics::CWideStringStream::AppendString(a2, L"GetProcessName successful\r\n", 0x1BuLL);
          v21 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v21);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          result = 0LL;
        }
        else
        {
          LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                  retaddr,
                                  (void *)0x19C,
                                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                                  v19);
          v21 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v21);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          result = LastErrorPreRelease;
        }
      }
      else
      {
        v12 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                retaddr,
                (void *)0x18D,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                v11);
        v21 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v21);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        result = v12;
      }
    }
  }
  catch ( ... )
  {
    v23 = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      421LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      (const char *)v23);
    return v23;
  }
  return result;
}
