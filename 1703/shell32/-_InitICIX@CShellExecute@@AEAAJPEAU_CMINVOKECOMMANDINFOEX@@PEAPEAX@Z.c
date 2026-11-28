/*
 * XREFs of ?_InitICIX@CShellExecute@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x18004B54C
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x18004B414 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall CShellExecute::_InitICIX(CShellExecute *this, struct _CMINVOKECOMMANDINFOEX *a2, void **a3)
{
  DWORD fMask; // eax
  __int64 v7; // rbp
  __int64 v8; // r15
  int v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rcx
  int v12; // r12d
  signed int v13; // esi
  unsigned int v14; // eax
  const WCHAR *lpVerbW; // rcx
  const CHAR *v16; // rdi
  const CHAR *v17; // rax
  const WCHAR *lpParametersW; // rcx
  CHAR *v19; // rdi
  const CHAR *v20; // rax
  const WCHAR *lpDirectoryW; // rcx
  CHAR *v22; // rdi
  POINT v24; // rax

  *a3 = 0LL;
  memset_0(a2, 0, sizeof(struct _CMINVOKECOMMANDINFOEX));
  a2->fMask = 17664;
  fMask = a2->fMask;
  a2->cbSize = 104;
  if ( (*((_DWORD *)this + 44) & 0x4000000) != 0 )
    fMask = 67126528;
  a2->fMask = fMask;
  a2->hwnd = (HWND)*((_QWORD *)this + 16);
  a2->nShow = *((_DWORD *)this + 35);
  a2->lpVerbW = (LPCWSTR)*((_QWORD *)this + 12);
  a2->lpParametersW = (LPCWSTR)*((_QWORD *)this + 11);
  a2->lpDirectoryW = (LPCWSTR)((char *)this + 752);
  if ( *((_DWORD *)this + 49) )
  {
    v24 = (POINT)*((_QWORD *)this + 18);
    a2->fMask |= 0x20000000u;
    a2->ptInvoke = v24;
  }
  v7 = (unsigned int)WideCharToMultiByte(0, 0, *((LPCWCH *)this + 12), -1, 0LL, 0, 0LL, 0LL);
  v8 = (unsigned int)WideCharToMultiByte(0, 0, *((LPCWCH *)this + 11), -1, 0LL, 0, 0LL, 0LL);
  v9 = WideCharToMultiByte(0, 0, (LPCWCH)this + 376, -1, 0LL, 0, 0LL, 0LL);
  v10 = v8 + v7;
  v11 = 0xFFFFFFFFLL;
  v12 = v9;
  if ( (int)v8 + (int)v7 < (unsigned int)v7 )
  {
    v10 = -1;
    v13 = -2147024362;
  }
  else
  {
    v13 = 0;
  }
  if ( v13 >= 0 )
  {
    v14 = v10 + v9;
    if ( v14 >= v10 )
      v11 = v14;
    v13 = v14 < v10 ? 0x80070216 : 0;
    if ( v14 >= v10 )
    {
      v13 = 0;
      if ( (_DWORD)v11 )
      {
        v13 = CTLocalAllocPolicy::Alloc((void *)v11, 0x40u, (unsigned int)v11, a3);
        if ( v13 >= 0 )
        {
          lpVerbW = a2->lpVerbW;
          v16 = (const CHAR *)*a3;
          if ( lpVerbW )
          {
            SHUnicodeToAnsi(lpVerbW, (PSTR)*a3, v7);
            v17 = v16;
          }
          else
          {
            v17 = 0LL;
          }
          lpParametersW = a2->lpParametersW;
          v19 = (CHAR *)&v16[v7];
          a2->lpVerb = v17;
          if ( lpParametersW )
          {
            SHUnicodeToAnsi(lpParametersW, v19, v8);
            v20 = v19;
          }
          else
          {
            v20 = 0LL;
          }
          lpDirectoryW = a2->lpDirectoryW;
          v22 = &v19[v8];
          a2->lpParameters = v20;
          if ( lpDirectoryW )
            SHUnicodeToAnsi(lpDirectoryW, v22, v12);
          else
            v22 = 0LL;
          a2->lpDirectory = v22;
        }
      }
    }
  }
  return (unsigned int)v13;
}
