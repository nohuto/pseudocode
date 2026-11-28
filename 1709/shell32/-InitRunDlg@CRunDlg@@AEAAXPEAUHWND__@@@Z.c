/*
 * XREFs of ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800F87CC
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800F8A30 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     EnumMRUListW @ 0x1800F78BC (EnumMRUListW.c)
 *     FreeMRUList @ 0x1800F8140 (FreeMRUList.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800F83E8 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800F85C4 (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     EnableOKButtonFromID @ 0x1800F8958 (EnableOKButtonFromID.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x18022D5E0 (-ExchangeWindowPos@@YAXPEAUHWND__@@0@Z.c)
 *     LoadIconMetric @ 0x1804B5D30 (LoadIconMetric.c)
 */

void __fastcall CRunDlg::InitRunDlg(CRunDlg *this, HWND hWnd)
{
  const WCHAR *v4; // rdx
  const WCHAR *v5; // r8
  WPARAM v6; // rbx
  HWND v7; // r14
  __int64 (__fastcall *v8)(__int64); // rax
  __int64 v9; // rbp
  signed int v10; // r15d
  signed int i; // ebx
  HWND v12; // rax
  HWND DlgItem; // rax
  HWND v14; // rax
  HWND v15; // rbx
  HWND v16; // rax
  HWND v17; // rax
  HWND v18; // rax
  PWSTR v19; // rax
  void *v20; // rbx
  HANDLE Thread; // rax
  HWND v22; // rax
  HICON phico[2]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszStart[264]; // [rsp+40h] [rbp-258h] BYREF

  SetWindowLongPtrW(hWnd, 16, (LONG_PTR)this);
  CRunDlg::InitThemeData(this, hWnd);
  v4 = (const WCHAR *)*((_QWORD *)this + 5);
  if ( v4 )
    SetWindowTextW(hWnd, v4);
  v5 = (const WCHAR *)*((_QWORD *)this + 6);
  if ( v5 )
    SetDlgItemTextW(hWnd, 12289, v5);
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    DlgItem = GetDlgItem(hWnd, 12297);
    SendMessageW(DlgItem, 0x170u, v6, 0LL);
  }
  if ( *((_DWORD *)this + 22) && LoadIconMetric(0LL, (PCWSTR)0x4E, 0, phico) >= 0 )
  {
    v14 = GetDlgItem(hWnd, 12326);
    SendMessageW(v14, 0x170u, (WPARAM)phico[0], 0LL);
  }
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
  {
    v15 = GetDlgItem(hWnd, 12288);
    v16 = GetDlgItem(hWnd, 2);
    ExchangeWindowPos(v15, v16);
    v17 = GetDlgItem(hWnd, 1);
    ExchangeWindowPos(v15, v17);
    ShowWindow(v15, 0);
  }
  if ( (*((_BYTE *)this + 56) & 8) != 0 )
  {
    v18 = GetDlgItem(hWnd, 12305);
    ShowWindow(v18, 0);
  }
  v7 = GetDlgItem(hWnd, 12298);
  SendMessageW(v7, 0x141u, 0x103uLL, 0LL);
  v8 = OpenRunDlgMRU();
  v9 = (__int64)v8;
  if ( v8 )
  {
    v10 = EnumMRUListW((__int64)v8, 0xFFFFFFFF, 0LL, 0);
    for ( i = 0; i < v10; ++i )
    {
      if ( (int)EnumMRUListW(v9, i, (__int64)pszStart, 0x106u) > 0 )
      {
        v19 = StrRChrW(pszStart, 0LL, 0x5Cu);
        if ( v19 )
          *v19 = 0;
        SendMessageW(v7, 0x143u, 0LL, (LPARAM)pszStart);
      }
    }
    FreeMRUList(v9);
  }
  if ( (*((_BYTE *)this + 56) & 2) == 0 )
    SendMessageW(v7, 0x14Eu, 0LL, 0LL);
  SendMessageW(hWnd, 0x111u, 0x1300AuLL, (LPARAM)v7);
  EnableOKButtonFromID(hWnd);
  if ( (*((_BYTE *)this + 56) & 0x20) != 0 )
  {
    v12 = GetDlgItem(hWnd, 12306);
    ShowWindow(v12, 0);
  }
  else
  {
    v20 = 0LL;
    g_hCheckNow = CreateEventW(0LL, 1, 0, 0LL);
    if ( g_hCheckNow
      && (g_bCheckRunInSep = 1,
          Thread = CreateThread(0LL, 0LL, CheckRunInSeparateThreadProc, hWnd, 0, (LPDWORD)phico),
          v20 = Thread,
          g_hCheckNow)
      && g_bCheckRunInSep
      && Thread
      || (CheckDlgButton(hWnd, 12306, 1u), v22 = GetDlgItem(hWnd, 12306),
                                           EnableWindow(v22, 1),
                                           g_bCheckRunInSep = 0,
                                           v20) )
    {
      CloseHandle(v20);
    }
    if ( g_hCheckNow )
      SetEvent(g_hCheckNow);
  }
}
