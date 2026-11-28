/*
 * XREFs of ?_InitICIX@CExeDropTarget@@AEAAJPEBG0PEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x1802EC458
 * Callers:
 *     ?_InvokeContextMenu@CExeDropTarget@@AEAAJPEAUIContextMenu@@PEBG1@Z @ 0x1802EC598 (-_InvokeContextMenu@CExeDropTarget@@AEAAJPEAUIContextMenu@@PEBG1@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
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
  const WCHAR *lpParametersW; // rcx
  const CHAR *v13; // rbx
  const CHAR *v14; // rax
  const WCHAR *lpDirectoryW; // rcx
  CHAR *v16; // rbx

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
        lpParametersW = a4->lpParametersW;
        v13 = (const CHAR *)*a5;
        if ( lpParametersW )
        {
          SHUnicodeToAnsi(lpParametersW, (PSTR)*a5, v8);
          v14 = v13;
        }
        else
        {
          v14 = 0LL;
        }
        lpDirectoryW = a4->lpDirectoryW;
        v16 = (CHAR *)&v13[v8];
        a4->lpParameters = v14;
        if ( lpDirectoryW )
          SHUnicodeToAnsi(lpDirectoryW, v16, v9);
        else
          v16 = 0LL;
        a4->lpDirectory = v16;
      }
    }
  }
  return (unsigned int)v11;
}
