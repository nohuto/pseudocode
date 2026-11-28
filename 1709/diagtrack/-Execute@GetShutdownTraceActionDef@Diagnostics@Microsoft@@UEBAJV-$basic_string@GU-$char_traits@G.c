/*
 * XREFs of ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800135A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18003AFB8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180047DC4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180095BC8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A2CA4 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800B9C04 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute(
        unsigned __int64 a1,
        void *a2,
        __int64 a3,
        Microsoft::Diagnostics::WideStringStream *a4)
{
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  unsigned int v16; // edi
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  Microsoft::Diagnostics::WideStringStream *v18; // rax
  const unsigned __int16 *v19; // rdx
  Microsoft::Diagnostics::WideStringStream *v20; // rax
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  Microsoft::Diagnostics::WideStringStream *v22; // rax
  LPCWSTR v23; // xmm1_8
  __m128i v24; // xmm2
  const WCHAR *v25; // rdx
  unsigned __int16 **v26; // rcx
  signed int LastError; // eax
  const unsigned __int16 *v28; // rsi
  Microsoft::Diagnostics::WideStringStream *v29; // rax
  unsigned __int64 v30; // r8
  Microsoft::Diagnostics::WideStringStream *v31; // rax
  Microsoft::Diagnostics::WideStringStream *v32; // rax
  Microsoft::Diagnostics::WideStringStream *v33; // rax
  Microsoft::Diagnostics::WideStringStream *v34; // [rsp+20h] [rbp-118h] BYREF
  unsigned __int64 v35; // [rsp+28h] [rbp-110h] BYREF
  unsigned __int64 v36[2]; // [rsp+30h] [rbp-108h] BYREF
  __int64 v37; // [rsp+40h] [rbp-F8h]
  __int128 v38; // [rsp+48h] [rbp-F0h]
  char v39; // [rsp+58h] [rbp-E0h]
  void *v40; // [rsp+60h] [rbp-D8h]
  LPCWSTR lpNewFileName[4]; // [rsp+68h] [rbp-D0h] BYREF
  unsigned __int16 *v42[2]; // [rsp+88h] [rbp-B0h] BYREF
  __m128i v43; // [rsp+98h] [rbp-A0h]
  unsigned __int16 *v44[4]; // [rsp+A8h] [rbp-90h] BYREF
  unsigned __int64 Src[4]; // [rsp+C8h] [rbp-70h] BYREF
  LPCWSTR lpExistingFileName[2]; // [rsp+E8h] [rbp-50h] BYREF
  __m128i si128; // [rsp+F8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v37 = -2LL;
  v40 = a2;
  v34 = a4;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
      (const char *)0x80070057LL,
      (int)v34);
    std::wstring::~wstring((unsigned __int64 *)a2);
    return 2147942487LL;
  }
  v36[0] = (unsigned __int64)&v34;
  v36[1] = a1;
  v38 = *(_OWORD *)v36;
  v39 = 1;
  v35 = 0LL;
  Microsoft::Diagnostics::Utils::Registry::GetQword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%\\TraceManager",
    L"ShutdownTraceHash",
    &v35);
  if ( v35 == *(_QWORD *)(a1 + 72) )
  {
    Microsoft::Diagnostics::Utils::Registry::GetQword(
      HKEY_LOCAL_MACHINE,
      L"%DiagtrackRegistryRoot%\\TraceManager",
      L"ShutdownTraceBootId",
      v36);
    if ( v34 )
    {
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   v34,
                   L"Found shutdown trace from from BootID: ",
                   0x27uLL);
      v10 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(appended);
      v11 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v10);
      v12 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v11);
      Microsoft::Diagnostics::WideStringStream::operator<<(v12);
    }
    std::wstring::wstring((char *)Src, L"DiagTrackAlternativeShutdownLogger");
    std::wstring::append(Src);
    std::wstring::wstring(lpNewFileName, a2, v13, v14);
    v15 = Microsoft::Diagnostics::Utils::String::AppendPath(lpNewFileName, Src);
    v16 = v15;
    if ( v15 >= 0 )
    {
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpNewFileName, 0LL);
      std::wstring::wstring((char *)v44, L"%DiagtrackStorageRoot%\\ETLLogs\\ScenarioShutdownLogger");
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpExistingFileName);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v44, 0LL);
      v19 = (const unsigned __int16 *)v44;
      if ( v44[3] >= (unsigned __int16 *)8 )
        v19 = v44[0];
      v20 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (Microsoft::Diagnostics::WideStringStream *)lpExistingFileName,
              v19,
              (unsigned __int64)v44[2]);
      v21 = Microsoft::Diagnostics::WideStringStream::AppendString(v20, L"\\", 1uLL);
      v22 = Microsoft::Diagnostics::WideStringStream::AppendString(v21, L"DiagTrackAlternativeShutdownLogger", 0x22uLL);
      Microsoft::Diagnostics::WideStringStream::AppendString(v22, L".etl", 4uLL);
      v23 = lpExistingFileName[0];
      *(_OWORD *)v42 = *(_OWORD *)lpExistingFileName;
      v24 = si128;
      v43 = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(lpExistingFileName[0]) = 0;
      v25 = (const WCHAR *)lpNewFileName;
      if ( lpNewFileName[3] >= (LPCWSTR)8 )
        v25 = lpNewFileName[0];
      v26 = v42;
      if ( _mm_srli_si128(v24, 8).m128i_u64[0] >= 8 )
        v26 = (unsigned __int16 **)v23;
      if ( CopyFileW((LPCWSTR)v26, v25, 1) || !v34 )
      {
        std::wstring::~wstring((unsigned __int64 *)v42);
        std::wstring::~wstring((unsigned __int64 *)lpExistingFileName);
        std::wstring::~wstring((unsigned __int64 *)v44);
        std::wstring::~wstring((unsigned __int64 *)lpNewFileName);
        std::wstring::~wstring(Src);
        std::wstring::~wstring((unsigned __int64 *)a2);
        return 0LL;
      }
      LastError = GetLastError();
      v16 = LastError;
      if ( LastError > 0 )
        v16 = (unsigned __int16)LastError | 0x80070000;
      v28 = (const unsigned __int16 *)v42;
      if ( v43.m128i_i64[1] >= 8uLL )
        v28 = v42[0];
      v29 = Microsoft::Diagnostics::WideStringStream::AppendString(v34, L"Failed to copy file: ", 0x15uLL);
      v30 = -1LL;
      do
        ++v30;
      while ( v28[v30] );
      v31 = Microsoft::Diagnostics::WideStringStream::AppendString(v29, v28, v30);
      v32 = Microsoft::Diagnostics::WideStringStream::AppendString(v31, L" With error: ", 0xDuLL);
      v33 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v32);
      Microsoft::Diagnostics::WideStringStream::operator<<(v33);
      std::wstring::~wstring((unsigned __int64 *)v42);
      std::wstring::~wstring((unsigned __int64 *)lpExistingFileName);
      std::wstring::~wstring((unsigned __int64 *)v44);
      std::wstring::~wstring((unsigned __int64 *)lpNewFileName);
      std::wstring::~wstring(Src);
      if ( v34 )
        goto LABEL_11;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x4E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)(unsigned int)v15);
      std::wstring::~wstring((unsigned __int64 *)lpNewFileName);
      std::wstring::~wstring(Src);
      if ( v34 )
      {
LABEL_11:
        v17 = Microsoft::Diagnostics::WideStringStream::AppendString(
                v34,
                L"Could not get file for shutdown trace with hash:",
                0x30uLL);
        v18 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v17);
        Microsoft::Diagnostics::WideStringStream::operator<<(v18);
      }
    }
    std::wstring::~wstring((unsigned __int64 *)a2);
    return v16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3D,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
    (const char *)0x87C5100DLL,
    (int)v34);
  if ( v34 )
  {
    v7 = Microsoft::Diagnostics::WideStringStream::AppendString(
           v34,
           L"Could not get file for shutdown trace with hash:",
           0x30uLL);
    v8 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v7);
    Microsoft::Diagnostics::WideStringStream::operator<<(v8);
  }
  std::wstring::~wstring((unsigned __int64 *)a2);
  return 2277838861LL;
}
