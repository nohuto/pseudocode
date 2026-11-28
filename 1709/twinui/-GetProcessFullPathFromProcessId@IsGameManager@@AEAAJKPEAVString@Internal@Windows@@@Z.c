/*
 * XREFs of ?GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z @ 0x18005EFAC
 * Callers:
 *     ?GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z @ 0x18005F240 (-GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z.c)
 *     ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z @ 0x1801D6064 (-UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800AB274 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::GetProcessFullPathFromProcessId(
        IsGameManager *this,
        DWORD dwProcessId,
        Windows::Internal::String *pwsFilePath)
{
  unsigned int v5; // edi
  char *v6; // rax
  char *v7; // rsi
  int String; // eax
  HRESULT v9; // ebx
  HSTRING__ *hstring; // rcx
  HRESULT LastErrorFailHr; // eax
  unsigned int dwSize[2]; // [rsp+28h] [rbp-E0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > hProcess; // [rsp+30h] [rbp-D8h] BYREF
  char *v15; // [rsp+38h] [rbp-D0h]
  wchar_t wzProcessName[1040]; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+890h] [rbp+788h]

  *(_QWORD *)wzProcessName = -2LL;
  memset_0(&wzProcessName[4], 0, 0x820uLL);
  dwSize[0] = 1040;
  v5 = 0;
  v6 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
  v7 = v6;
  v15 = v6;
  hProcess.m_ptr = 0LL;
  if ( !v6 )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr();
LABEL_9:
    v9 = LastErrorFailHr;
    goto LABEL_10;
  }
  if ( !QueryFullProcessImageNameW(v6, 0, &wzProcessName[4], dwSize) )
  {
    LastErrorFailHr = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        0x9FBu,
                        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp");
    goto LABEL_9;
  }
  String = WindowsCreateString(&wzProcessName[4], dwSize[0], (HSTRING *)&hProcess);
  v9 = String;
  if ( String >= 0 )
  {
    hstring = pwsFilePath->_hstring;
    pwsFilePath->_hstring = (HSTRING__ *)hProcess.m_ptr;
    WindowsDeleteString(hstring);
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x9FDu,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    String);
LABEL_10:
  v5 = v9;
LABEL_5:
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  return v5;
}
