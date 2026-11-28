/*
 * XREFs of ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800C3430
 * Callers:
 *     <none>
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1800EDFE0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18012BF04 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

LRESULT __fastcall CListViewHost::s_HeaderSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v6; // rbx
  LPWSTR v11; // rsi
  HWND v13; // rcx
  struct tagMSG v14; // [rsp+20h] [rbp-48h] BYREF

  v6 = 0LL;
  if ( dwRefData )
  {
    _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 144));
    if ( uMsg == 256
      && (v14.hwnd = hWnd,
          *(_QWORD *)&v14.time = 0LL,
          *(_QWORD *)&v14.pt.y = 0LL,
          v14.message = 256,
          v14.wParam = wParam,
          v14.lParam = lParam,
          (unsigned int)IsVK_TABCycler(&v14)) )
    {
      if ( SetFocus(*(HWND *)(dwRefData + 264)) && GetFocus() == *(HWND *)(dwRefData + 264) && GetKeyState(16) >= 0 )
      {
        v13 = *(HWND *)(dwRefData + 264);
        *(_DWORD *)(dwRefData + 316) = 1;
        SendMessageW(v13, 0x100u, wParam, lParam);
        *(_DWORD *)(dwRefData + 316) = 0;
      }
    }
    else
    {
      v11 = qword_180707D60;
      if ( qword_180707D60 == (LPWSTR)-1LL )
      {
        GetProcFromComCtl32((FARPROC *)&qword_180707D60, (const CHAR *)0x19D);
        v11 = qword_180707D60;
      }
      if ( v11 )
        v6 = ((__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))v11)(hWnd, uMsg, wParam, lParam);
      if ( uMsg == 135 )
        v6 &= ~2uLL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
      CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  }
  return v6;
}
