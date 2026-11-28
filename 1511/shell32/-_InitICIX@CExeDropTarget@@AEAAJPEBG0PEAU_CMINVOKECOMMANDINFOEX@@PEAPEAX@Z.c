/*
 * XREFs of ?_InitICIX@CExeDropTarget@@AEAAJPEBG0PEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x1802E6668
 * Callers:
 *     ?_InvokeContextMenu@CExeDropTarget@@AEAAJPEAUIContextMenu@@PEBG1@Z @ 0x1802E6794 (-_InvokeContextMenu@CExeDropTarget@@AEAAJPEAUIContextMenu@@PEBG1@Z.c)
 * Callees:
 *     ?ThunkStrToAnsi@@YAPEADPEBGPEADI@Z @ 0x1800DA4F0 (-ThunkStrToAnsi@@YAPEADPEBGPEADI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CExeDropTarget::_InitICIX(
        CExeDropTarget *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct _CMINVOKECOMMANDINFOEX *a4,
        void **a5)
{
  __int64 v8; // rbp
  int v9; // r15d
  unsigned __int64 v10; // rcx
  int v11; // edi
  char *v12; // rbx
  char *v13; // rax
  const unsigned __int16 *lpDirectoryW; // rcx

  *a5 = 0LL;
  memset_0(a4, 0, sizeof(struct _CMINVOKECOMMANDINFOEX));
  a4->hwnd = 0LL;
  a4->lpVerbW = 0LL;
  a4->cbSize = 104;
  a4->fMask = 16640;
  a4->nShow = 1;
  a4->lpParametersW = a2;
  a4->lpDirectoryW = a3;
  v8 = (unsigned int)WideCharToMultiByte(0, 0, a2, -1, 0LL, 0, 0LL, 0LL);
  v9 = WideCharToMultiByte(0, 0, a3, -1, 0LL, 0, 0LL, 0LL);
  v10 = (unsigned int)(v9 + v8);
  if ( (unsigned int)v10 < (unsigned int)v8 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v11 = 0;
    if ( (_DWORD)v10 )
    {
      v11 = CTLocalAllocPolicy::Alloc((void *)v10, 64, (unsigned int)v10, a5);
      if ( v11 >= 0 )
      {
        v12 = (char *)*a5;
        v13 = ThunkStrToAnsi(a4->lpParametersW, (char *)*a5, v8);
        lpDirectoryW = a4->lpDirectoryW;
        a4->lpParameters = v13;
        a4->lpDirectory = ThunkStrToAnsi(lpDirectoryW, &v12[v8], v9);
      }
    }
  }
  return (unsigned int)v11;
}
