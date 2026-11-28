/*
 * XREFs of ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x180076674
 * Callers:
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x180076558 (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F0910 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x1800D7890 (StringCopyWorkerW_1.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SHExePathFromPid(DWORD dwProcessId, STRSAFE_LPWSTR pszDest, size_t cchDest)
{
  __int64 v3; // rbx
  HANDLE v5; // rax
  void *v6; // rsi
  size_t *v7; // r8
  size_t v8; // rdx
  bool v9; // cc
  HRESULT v10; // ebx
  signed int LastError; // eax
  size_t v13; // [rsp+20h] [rbp-258h]
  DWORD dwSize[4]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR ExeName[264]; // [rsp+40h] [rbp-238h] BYREF

  v3 = (unsigned int)cchDest;
  *pszDest = 0;
  v5 = OpenProcess(0x1000u, 0, dwProcessId);
  v6 = v5;
  if ( v5 )
  {
    dwSize[0] = 260;
    if ( QueryFullProcessImageNameW(v5, 0, ExeName, dwSize) )
    {
      v8 = (unsigned int)v3;
      v9 = (unsigned __int64)(v3 - 1) <= 0x7FFFFFFE;
      v10 = 0;
      if ( !v9 )
        v10 = -2147024809;
      if ( v10 < 0 )
      {
        if ( v8 )
          *pszDest = 0;
      }
      else
      {
        v10 = StringCopyWorkerW_1(pszDest, v8, v7, ExeName, v13);
      }
    }
    else
    {
      v10 = -2147467259;
    }
    CloseHandle(v6);
  }
  else
  {
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return (unsigned int)v10;
}
