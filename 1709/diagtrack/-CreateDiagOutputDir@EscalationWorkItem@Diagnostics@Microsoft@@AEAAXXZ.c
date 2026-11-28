/*
 * XREFs of ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000E36C
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E994C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000E7F0 (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180065E00 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV-$basic_string@GU.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A2CA4 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B78E8 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EB45C (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateDiagOutputDir(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  __int64 WindowsTemporaryPath; // rax
  unsigned __int64 v2; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const WCHAR *v4; // rcx
  DWORD LastError; // eax
  void **v6; // rcx
  unsigned __int64 v7[4]; // [rsp+30h] [rbp-41h] BYREF
  LPCWSTR lpPathName[2]; // [rsp+50h] [rbp-21h] BYREF
  __m128i v9; // [rsp+60h] [rbp-11h]
  void *Src[4]; // [rsp+70h] [rbp-1h] BYREF
  __int128 v11; // [rsp+90h] [rbp+1Fh] BYREF
  __m128i si128; // [rsp+A0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v11);
  WindowsTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetWindowsTemporaryPath(v7);
  v2 = *(_QWORD *)(WindowsTemporaryPath + 16);
  if ( *(_QWORD *)(WindowsTemporaryPath + 24) >= 8uLL )
    WindowsTemporaryPath = *(_QWORD *)WindowsTemporaryPath;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v11,
               (const unsigned __int16 *)WindowsTemporaryPath,
               v2);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"DiagOutputDir", 0xDuLL);
  std::wstring::~wstring(v7);
  *(_OWORD *)lpPathName = v11;
  v9 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v11) = 0;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(lpPathName);
  v4 = (const WCHAR *)lpPathName;
  if ( v9.m128i_i64[1] >= 8uLL )
    v4 = lpPathName[0];
  if ( !CreateDirectoryW(v4, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError != 183 )
    {
      if ( LastError )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x201,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)LastError,
          0xFFFFFFFE);
        __debugbreak();
      }
    }
  }
  std::wstring::wstring((char *)Src, L"%DiagtrackStorageRoot%\\Temp");
  std::wstring::wstring((char *)v7, L"DiagOutputDir");
  Microsoft::Diagnostics::Utils::String::AppendPath(Src, v7);
  std::wstring::~wstring(v7);
  std::wstring::wstring((char *)v7, L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;SY)");
  v6 = Src;
  if ( Src[3] >= (void *)8 )
    v6 = (void **)Src[0];
  Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(v6);
  std::wstring::~wstring(v7);
  std::wstring::~wstring((unsigned __int64 *)Src);
  std::wstring::~wstring((unsigned __int64 *)lpPathName);
  std::wstring::~wstring((unsigned __int64 *)&v11);
}
