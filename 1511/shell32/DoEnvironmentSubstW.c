/*
 * XREFs of DoEnvironmentSubstW @ 0x18006F010
 * Callers:
 *     ?_SetFile@CShellExecute@@AEAAXPEBGH@Z @ 0x180079A38 (-_SetFile@CShellExecute@@AEAAXPEBGH@Z.c)
 *     ?_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z @ 0x180079BA0 (-_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z.c)
 * Callees:
 *     StringCchCopyW @ 0x18006F4FC (StringCchCopyW.c)
 */

DWORD __stdcall DoEnvironmentSubstW(LPWSTR pszSrc, UINT cchSrc)
{
  BOOL v4; // esi
  wchar_t *v5; // rax
  wchar_t *v6; // rbx
  int v7; // eax
  unsigned __int16 v8; // bp

  v4 = 0;
  v5 = (wchar_t *)LocalAlloc(0x40u, 2LL * cchSrc);
  v6 = v5;
  if ( !v5 )
    return (unsigned __int16)cchSrc;
  v7 = SHExpandEnvironmentStringsW(pszSrc, v5, cchSrc);
  v8 = v7;
  if ( v7 )
    v4 = StringCchCopyW(pszSrc, cchSrc, v6) >= 0;
  LocalFree(v6);
  if ( v4 )
    return v8 | 0x10000;
  else
    return (unsigned __int16)cchSrc;
}
