/*
 * XREFs of ?GetPathProcessNameFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z @ 0x180154340
 * Callers:
 *     ?CheckWin32AppBlocked@IsGameManager@@AEAAJKPEA_N@Z @ 0x180154298 (-CheckWin32AppBlocked@IsGameManager@@AEAAJKPEA_N@Z.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800C79C0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall IsGameManager::GetPathProcessNameFromProcessId(IsGameManager *this, DWORD a2, HSTRING *a3)
{
  char *v5; // rax
  wil::details *v6; // rcx
  char *v7; // rbx
  const char *v8; // r9
  wchar_t *v9; // rax
  WCHAR *v10; // rax
  unsigned __int64 v11; // rcx
  HRESULT v12; // edi
  HSTRING v13; // rcx
  HRESULT LastErrorFailHr; // eax
  DWORD dwSize; // [rsp+20h] [rbp-858h] BYREF
  HSTRING string; // [rsp+28h] [rbp-850h] BYREF
  WCHAR ExeName[1040]; // [rsp+30h] [rbp-848h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+878h] [rbp+0h]

  memset_0(ExeName, 0, sizeof(ExeName));
  dwSize = 1040;
  v5 = (char *)OpenProcess(0x1000u, 0, a2);
  v7 = v5;
  if ( !v5 )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v6);
LABEL_16:
    v12 = LastErrorFailHr;
    goto LABEL_12;
  }
  if ( !QueryFullProcessImageNameW(v5, 0, ExeName, &dwSize) )
  {
    LastErrorFailHr = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x5E9,
                        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                        v8);
    goto LABEL_16;
  }
  v9 = wcsrchr((const wchar_t *)ExeName, 0x5Cu);
  if ( !v9 )
  {
    v10 = ExeName;
    goto LABEL_5;
  }
  v10 = (WCHAR *)(v9 + 1);
  if ( v10 )
  {
LABEL_5:
    string = 0LL;
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    if ( v11 > 0xFFFFFFFF )
    {
      v12 = -2147024362;
    }
    else
    {
      v12 = WindowsCreateString(v10, v11, &string);
      if ( v12 >= 0 )
      {
        v13 = *a3;
        *a3 = string;
        WindowsDeleteString(v13);
      }
    }
    goto LABEL_10;
  }
  v12 = -2147467261;
LABEL_10:
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F9,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v12);
  else
    v12 = 0;
LABEL_12:
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  return (unsigned int)v12;
}
