/*
 * XREFs of ?GetPathProcessNameFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z @ 0x18004A23C
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18004B3A0 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800BCC1C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::GetPathProcessNameFromProcessId(
        IsGameManager *this,
        DWORD dwProcessId,
        Windows::Internal::String *pProcessName)
{
  char *v5; // rax
  char *v6; // rdi
  const char *v7; // r9
  wchar_t *v8; // rax
  const wchar_t *v9; // rax
  unsigned __int64 v10; // rcx
  int v11; // ebx
  HSTRING__ *hstring; // rcx
  HRESULT LastErrorFailHr; // eax
  HSTRING dwProcessNameCount; // [rsp+28h] [rbp-E0h] OVERLAPPED BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > hProcess; // [rsp+30h] [rbp-D8h] BYREF
  char *v17; // [rsp+38h] [rbp-D0h]
  wchar_t wzProcessName[1040]; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+890h] [rbp+788h]

  *(_QWORD *)wzProcessName = -2LL;
  memset_0(&wzProcessName[4], 0, 0x820uLL);
  LODWORD(hProcess.m_ptr) = 1040;
  v5 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
  v6 = v5;
  v17 = v5;
  dwProcessNameCount = 0LL;
  if ( !v5 )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr();
LABEL_16:
    v11 = LastErrorFailHr;
    goto LABEL_12;
  }
  if ( !QueryFullProcessImageNameW(v5, 0, &wzProcessName[4], (PDWORD)&hProcess) )
  {
    LastErrorFailHr = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        0x64Fu,
                        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                        v7);
    goto LABEL_16;
  }
  v8 = wcsrchr(&wzProcessName[4], 0x5Cu);
  if ( !v8 )
  {
    v9 = &wzProcessName[4];
    goto LABEL_5;
  }
  v9 = v8 + 1;
  if ( v9 )
  {
LABEL_5:
    dwProcessNameCount = 0LL;
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    if ( v10 > 0xFFFFFFFF )
    {
      v11 = -2147024362;
    }
    else
    {
      v11 = WindowsCreateString(v9, v10, &dwProcessNameCount);
      if ( v11 >= 0 )
      {
        hstring = pProcessName->_hstring;
        pProcessName->_hstring = dwProcessNameCount;
        WindowsDeleteString(hstring);
      }
    }
    goto LABEL_10;
  }
  v11 = -2147467261;
LABEL_10:
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x65Fu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v11);
  else
    v11 = 0;
LABEL_12:
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return (unsigned int)v11;
}
