/*
 * XREFs of ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D8940
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     GetShellItemsAsTextHGLOBAL @ 0x1802A1898 (GetShellItemsAsTextHGLOBAL.c)
 *     ??_GCOpenLocationTask@@QEAAPEAXI@Z @ 0x1804D875C (--_GCOpenLocationTask@@QEAAPEAXI@Z.c)
 *     ?SetClipboardText@@YAJPEAUHWND__@@PEAX@Z @ 0x1804F6124 (-SetClipboardText@@YAJPEAUHWND__@@PEAX@Z.c)
 */

__int64 __fastcall COpenSearchContextMenu::_OnInvokeCommand(
        COpenSearchContextMenu *this,
        int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  int ShellItemsAsTextHGLOBAL; // ebx
  IUnknown *v6; // rcx
  __int64 v7; // rdx
  LPVOID v8; // rdi
  unsigned __int64 v9; // r9
  HWND hwnd; // rcx
  const WCHAR *v11; // r8
  __int64 v13; // [rsp+20h] [rbp-48h]
  HGLOBAL hMem; // [rsp+30h] [rbp-38h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-30h] BYREF

  ShellItemsAsTextHGLOBAL = -2147467259;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      ShellItemsAsTextHGLOBAL = GetShellItemsAsTextHGLOBAL(*((_QWORD *)this + 8), 10, (STRSAFE_LPWSTR *)&hMem);
      if ( ShellItemsAsTextHGLOBAL >= 0 )
      {
        v6 = (IUnknown *)*((_QWORD *)this + 3);
        phwnd = 0LL;
        IUnknown_GetWindow(v6, &phwnd);
        ShellItemsAsTextHGLOBAL = SetClipboardText(phwnd, hMem);
        if ( ShellItemsAsTextHGLOBAL < 0 )
          GlobalFree(hMem);
      }
    }
  }
  else
  {
    v8 = DirectUI::HAllocAndZero((DirectUI *)0x18);
    if ( v8 )
    {
      *(_QWORD *)v8 = 0LL;
      *((_QWORD *)v8 + 1) = 0LL;
      *((_QWORD *)v8 + 2) = 0LL;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v9 = -1LL;
      hwnd = a3->hwnd;
      v11 = (const WCHAR *)*((_QWORD *)this + 9);
      *((_DWORD *)v8 + 2) = *((_DWORD *)this + 20);
      *(_QWORD *)v8 = hwnd;
      do
        ++v9;
      while ( v11[v9] );
      ShellItemsAsTextHGLOBAL = _AllocStringWorker<CTCoAllocPolicy>((__int64)hwnd, v7, v11, v9, v13, (char **)v8 + 2);
      if ( ShellItemsAsTextHGLOBAL >= 0 )
      {
        if ( SHCreateThread(COpenLocationTask::s_OpenLocation, v8, 8u, 0LL) )
          return 0;
        ShellItemsAsTextHGLOBAL = ResultFromKnownLastError();
        if ( ShellItemsAsTextHGLOBAL >= 0 )
          return (unsigned int)ShellItemsAsTextHGLOBAL;
      }
      COpenLocationTask::`scalar deleting destructor'((COpenLocationTask *)v8);
      return (unsigned int)ShellItemsAsTextHGLOBAL;
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)ShellItemsAsTextHGLOBAL;
}
