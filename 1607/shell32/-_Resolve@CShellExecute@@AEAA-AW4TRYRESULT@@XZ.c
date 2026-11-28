/*
 * XREFs of ?_Resolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180142A88
 * Callers:
 *     ?_TryResolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800CECF0 (-_TryResolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x180089774 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?_InitPidl@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x1800CE9D0 (-_InitPidl@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CheckForRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x180142988 (-_CheckForRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     PathResolve @ 0x180142C20 (PathResolve.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::_Resolve(__int64 a1)
{
  unsigned int v2; // ebx
  UINT v3; // r14d
  int v4; // eax
  WCHAR *v5; // rcx
  DWORD pcchOut; // [rsp+20h] [rbp-248h] BYREF
  __int128 v8; // [rsp+28h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  if ( (unsigned int)CShellExecute::_CheckForRegisteredProgram((CShellExecute *)a1) )
    return (unsigned int)CShellExecute::_InitPidl(a1, 1);
  v3 = 19;
  v8 = 0LL;
  if ( (unsigned int)PathIsAbsolute((LPCWSTR)(a1 + 752)) )
  {
    *(_QWORD *)&v8 = a1 + 752;
    v3 = 23;
  }
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)(a1 + 1272)) < 0 )
    return (unsigned int)CShellExecute::_InitPidl(a1, 1);
  v4 = PathResolve(pszPath, (PZPCWSTR)((unsigned __int64)&v8 & -(__int64)((_QWORD)v8 != 0LL)), v3);
  v5 = (WCHAR *)(a1 + 1272);
  if ( !v4 )
  {
    pcchOut = 2084;
    if ( UrlApplySchemeW(v5, (PWSTR)(a1 + 1272), &pcchOut, 2u) )
    {
      *(_DWORD *)(a1 + 160) = 2;
      *(_DWORD *)(a1 + 200) = 1;
      return v2;
    }
    *(_DWORD *)(a1 + 188) = 1;
    *(_DWORD *)(a1 + 184) = 1;
    return (unsigned int)CShellExecute::_InitPidl(a1, 1);
  }
  if ( (int)StringCchCopyW((char *)v5, 2084LL, (char *)pszPath) >= 0 )
    return (unsigned int)CShellExecute::_InitPidl(a1, 1);
  return v2;
}
