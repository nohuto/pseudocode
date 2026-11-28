/*
 * XREFs of ?_InitICIX@CShellExecute@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x18004CE88
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x18004CD2C (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall CShellExecute::_InitICIX(CShellExecute *this, struct _CMINVOKECOMMANDINFOEX *a2, void **a3)
{
  DWORD fMask; // eax
  const WCHAR *v7; // rsi
  const WCHAR *v8; // rcx
  __int64 v9; // rbp
  unsigned int v10; // eax
  __int64 v11; // r15
  int v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  int v15; // r12d
  signed int v16; // esi
  unsigned int v17; // eax
  const WCHAR *lpVerbW; // rcx
  const CHAR *v19; // rbx
  const CHAR *v20; // rax
  const WCHAR *lpParametersW; // rcx
  CHAR *v22; // rbx
  const CHAR *v23; // rax
  const WCHAR *lpDirectoryW; // rcx
  CHAR *v25; // rbx
  POINT v27; // rax

  *a3 = 0LL;
  memset_0(a2, 0, sizeof(struct _CMINVOKECOMMANDINFOEX));
  a2->fMask = 17664;
  fMask = a2->fMask;
  a2->cbSize = 104;
  v7 = &pszStart;
  if ( (*((_DWORD *)this + 44) & 0x4000000) != 0 )
    fMask = 67126528;
  v8 = &pszStart;
  a2->fMask = fMask;
  a2->hwnd = (HWND)*((_QWORD *)this + 16);
  a2->nShow = *((_DWORD *)this + 35);
  a2->lpVerbW = (LPCWSTR)*((_QWORD *)this + 12);
  a2->lpParametersW = (LPCWSTR)*((_QWORD *)this + 11);
  if ( *((_QWORD *)this + 29) )
    v8 = (const WCHAR *)*((_QWORD *)this + 29);
  a2->lpDirectoryW = v8;
  if ( *((_DWORD *)this + 49) )
  {
    v27 = (POINT)*((_QWORD *)this + 18);
    a2->fMask |= 0x20000000u;
    a2->ptInvoke = v27;
  }
  v9 = (unsigned int)WideCharToMultiByte(0, 0, *((LPCWCH *)this + 12), -1, 0LL, 0, 0LL, 0LL);
  v10 = WideCharToMultiByte(0, 0, *((LPCWCH *)this + 11), -1, 0LL, 0, 0LL, 0LL);
  if ( *((_QWORD *)this + 29) )
    v7 = (const WCHAR *)*((_QWORD *)this + 29);
  v11 = v10;
  v12 = WideCharToMultiByte(0, 0, v7, -1, 0LL, 0, 0LL, 0LL);
  v13 = v11 + v9;
  v14 = 0xFFFFFFFFLL;
  v15 = v12;
  if ( (int)v11 + (int)v9 < (unsigned int)v9 )
  {
    v13 = -1;
    v16 = -2147024362;
  }
  else
  {
    v16 = 0;
  }
  if ( v16 >= 0 )
  {
    v17 = v13 + v12;
    if ( v17 >= v13 )
      v14 = v17;
    v16 = v17 < v13 ? 0x80070216 : 0;
    if ( v17 >= v13 )
    {
      v16 = 0;
      if ( (_DWORD)v14 )
      {
        v16 = CTLocalAllocPolicy::Alloc((void *)v14, 0x40u, (unsigned int)v14, a3);
        if ( v16 >= 0 )
        {
          lpVerbW = a2->lpVerbW;
          v19 = (const CHAR *)*a3;
          if ( lpVerbW )
          {
            SHUnicodeToAnsi(lpVerbW, (PSTR)*a3, v9);
            v20 = v19;
          }
          else
          {
            v20 = 0LL;
          }
          lpParametersW = a2->lpParametersW;
          v22 = (CHAR *)&v19[v9];
          a2->lpVerb = v20;
          if ( lpParametersW )
          {
            SHUnicodeToAnsi(lpParametersW, v22, v11);
            v23 = v22;
          }
          else
          {
            v23 = 0LL;
          }
          lpDirectoryW = a2->lpDirectoryW;
          v25 = &v22[v11];
          a2->lpParameters = v23;
          if ( lpDirectoryW )
            SHUnicodeToAnsi(lpDirectoryW, v25, v15);
          else
            v25 = 0LL;
          a2->lpDirectory = v25;
        }
      }
    }
  }
  return (unsigned int)v16;
}
