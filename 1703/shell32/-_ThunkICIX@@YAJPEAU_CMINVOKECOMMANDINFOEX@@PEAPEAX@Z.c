/*
 * XREFs of ?_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x1804BA7E8
 * Callers:
 *     _ShellExecuteRunApp @ 0x1804BA8E8 (_ShellExecuteRunApp.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall _ThunkICIX(struct _CMINVOKECOMMANDINFOEX *a1, void **a2)
{
  __int64 v4; // rbp
  int v5; // r14d
  unsigned __int64 v6; // rcx
  int v7; // edi
  const WCHAR *lpParametersW; // rcx
  CHAR *v9; // rbx
  const CHAR *v10; // rax
  const WCHAR *lpDirectoryW; // rcx
  CHAR *v12; // rbx

  *a2 = 0LL;
  v4 = (unsigned int)WideCharToMultiByte(0, 0, a1->lpParametersW, -1, 0LL, 0, 0LL, 0LL);
  v5 = WideCharToMultiByte(0, 0, a1->lpDirectoryW, -1, 0LL, 0, 0LL, 0LL);
  v6 = (unsigned int)(v5 + v4);
  if ( (unsigned int)v6 < (unsigned int)v4 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v7 = 0;
    if ( (_DWORD)v6 )
    {
      v7 = CTLocalAllocPolicy::Alloc((void *)v6, 64, (unsigned int)v6, a2);
      if ( v7 >= 0 )
      {
        lpParametersW = a1->lpParametersW;
        v9 = (CHAR *)*a2;
        if ( lpParametersW )
        {
          SHUnicodeToAnsi(lpParametersW, v9, v4);
          v10 = v9;
        }
        else
        {
          v10 = 0LL;
        }
        lpDirectoryW = a1->lpDirectoryW;
        v12 = &v9[v4];
        a1->lpParameters = v10;
        if ( lpDirectoryW )
          SHUnicodeToAnsi(lpDirectoryW, v12, v5);
        else
          v12 = 0LL;
        a1->lpDirectory = v12;
      }
    }
  }
  return (unsigned int)v7;
}
