/*
 * XREFs of SHTestTokenPrivilegeW @ 0x180282E30
 * Callers:
 *     ExitWindowsDialog @ 0x18026B620 (ExitWindowsDialog.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x180019098 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEG.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall SHTestTokenPrivilegeW(HANDLE TokenHandle, const WCHAR *a2)
{
  BOOL v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r8
  HLOCAL hMem; // [rsp+20h] [rbp-28h] BYREF
  _LUID Luid; // [rsp+28h] [rbp-20h] BYREF

  if ( !a2 )
    return 0LL;
  v4 = 0;
  if ( LookupPrivilegeValueW(0LL, a2, &Luid) && (int)SHQueryToken<_TOKEN_PRIVILEGES>(TokenHandle, v5, v6, &hMem) >= 0 )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= *(_DWORD *)hMem )
        break;
      v4 = Luid.LowPart == *((_DWORD *)hMem + 3 * v7 + 1) && Luid.HighPart == *((_DWORD *)hMem + 3 * v7 + 2);
      v7 = (unsigned int)(v7 + 1);
    }
    while ( !v4 );
    LocalFree(hMem);
  }
  return v4;
}
