/*
 * XREFs of ?_InitICIX@CShellExecute@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x180079888
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x18007972C (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?ThunkStrToAnsi@@YAPEADPEBGPEADI@Z @ 0x1800DA4F0 (-ThunkStrToAnsi@@YAPEADPEBGPEADI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CShellExecute::_InitICIX(CShellExecute *this, struct _CMINVOKECOMMANDINFOEX *a2, void **a3)
{
  DWORD fMask; // edx
  __int64 v7; // r15
  __int64 v8; // r12
  int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // ebp
  void *v12; // rcx
  int v13; // edi
  char *v14; // rbx
  const CHAR *v15; // rax
  const unsigned __int16 *lpParametersW; // rcx
  char *v17; // rbx
  const CHAR *v18; // rax
  const unsigned __int16 *lpDirectoryW; // rcx
  POINT v21; // rax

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
    v21 = (POINT)*((_QWORD *)this + 18);
    a2->fMask |= 0x20000000u;
    a2->ptInvoke = v21;
  }
  v7 = (unsigned int)WideCharToMultiByte(0, 0, *((LPCWCH *)this + 12), -1, 0LL, 0, 0LL, 0LL);
  v8 = (unsigned int)WideCharToMultiByte(0, 0, *((LPCWCH *)this + 11), -1, 0LL, 0, 0LL, 0LL);
  v9 = WideCharToMultiByte(0, 0, (LPCWCH)this + 376, -1, 0LL, 0, 0LL, 0LL);
  v10 = v8 + v7;
  v11 = v9;
  if ( (int)v8 + (int)v7 < (unsigned int)v7 )
    return (unsigned int)-2147024362;
  v12 = (void *)(v10 + v9);
  if ( (unsigned int)v12 < v10 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v13 = 0;
    if ( (_DWORD)v12 )
    {
      v13 = CTLocalAllocPolicy::Alloc(v12, 0x40u, (unsigned int)v12, a3);
      if ( v13 >= 0 )
      {
        v14 = (char *)*a3;
        v15 = ThunkStrToAnsi(a2->lpVerbW, (char *)*a3, v7);
        lpParametersW = a2->lpParametersW;
        v17 = &v14[v7];
        a2->lpVerb = v15;
        v18 = ThunkStrToAnsi(lpParametersW, v17, v8);
        lpDirectoryW = a2->lpDirectoryW;
        a2->lpParameters = v18;
        a2->lpDirectory = ThunkStrToAnsi(lpDirectoryW, &v17[v8], v11);
      }
    }
  }
  return (unsigned int)v13;
}
