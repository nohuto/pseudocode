/*
 * XREFs of ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180077500
 * Callers:
 *     <none>
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180062F98 (_GetProcFromComCtl32.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1800F96F4 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1803B0DA0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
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
  __int64 (__fastcall *v11)(HWND, _QWORD, WPARAM, LPARAM); // rax
  unsigned __int64 v12; // rax
  HWND v14; // rcx
  struct tagMSG v15; // [rsp+30h] [rbp-48h] BYREF

  v6 = 0LL;
  if ( dwRefData )
  {
    _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 144));
    if ( uMsg == 256
      && (v15.hwnd = hWnd,
          *(_QWORD *)&v15.time = 0LL,
          *(_QWORD *)&v15.pt.y = 0LL,
          v15.message = 256,
          v15.wParam = wParam,
          v15.lParam = lParam,
          (unsigned int)IsVK_TABCycler(&v15)) )
    {
      if ( SetFocus(*(HWND *)(dwRefData + 824)) && GetFocus() == *(HWND *)(dwRefData + 824) && GetKeyState(16) >= 0 )
      {
        v14 = *(HWND *)(dwRefData + 824);
        *(_DWORD *)(dwRefData + 876) = 1;
        SendMessageW(v14, 0x100u, wParam, lParam);
        *(_DWORD *)(dwRefData + 876) = 0;
      }
    }
    else
    {
      v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_1805EF868;
      if ( qword_1805EF868 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
      {
        GetProcFromComCtl32((FARPROC *)&qword_1805EF868, (const CHAR *)0x19D);
        v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_1805EF868;
      }
      if ( v11 )
        v6 = v11(hWnd, uMsg, wParam, lParam);
    }
    v12 = v6 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( uMsg != 135 )
      v12 = v6;
    v6 = v12;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
      CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  }
  return v6;
}
