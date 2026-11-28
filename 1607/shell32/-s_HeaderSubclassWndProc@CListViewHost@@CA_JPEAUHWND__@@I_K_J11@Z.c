/*
 * XREFs of ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180062180
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1800BF800 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18014AD08 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
  HWND v13; // rcx
  struct tagMSG v14; // [rsp+30h] [rbp-48h] BYREF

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
      v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_1806BB158;
      if ( qword_1806BB158 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
      {
        GetProcFromComCtl32(&qword_1806BB158, 413LL);
        v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_1806BB158;
      }
      if ( v11 )
        v6 = v11(hWnd, uMsg, wParam, lParam);
      if ( uMsg == 135 )
        v6 &= ~2uLL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
      CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  }
  return v6;
}
