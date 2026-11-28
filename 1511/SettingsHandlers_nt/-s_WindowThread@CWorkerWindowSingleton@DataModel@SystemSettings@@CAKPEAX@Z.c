/*
 * XREFs of ?s_WindowThread@CWorkerWindowSingleton@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1801AC3A0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?s_GetOwnerWindow@CWorkerWindowSingleton@DataModel@SystemSettings@@CAJPEAPEAUHWND__@@@Z @ 0x1801AC0C4 (-s_GetOwnerWindow@CWorkerWindowSingleton@DataModel@SystemSettings@@CAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowThread(LPVOID a1)
{
  const WCHAR *v2; // rsi
  bool v3; // zf
  LRESULT (__cdecl *v4)(HWND, UINT, WPARAM, LPARAM); // rax
  signed int LastError; // eax
  void *v6; // rcx
  HWND v7; // rcx
  MSG Msg; // [rsp+68h] [rbp-29h] BYREF
  WNDCLASSEXW v10; // [rsp+98h] [rbp+7h] BYREF
  HWND hWndParent; // [rsp+F8h] [rbp+67h] BYREF

  v2 = (const WCHAR *)L"SystemSettingsHandlerWorkerWindowMta";
  if ( *((_DWORD *)a1 + 44) != 4096 )
    v2 = L"SystemSettingsHandlerWorkerWindowSta";
  memset_0(&v10, 0, sizeof(v10));
  v10.cbSize = 80;
  v10.style = 0x4000;
  v3 = *((_DWORD *)a1 + 44) == 4096;
  v4 = (LRESULT (__cdecl *)(HWND, UINT, WPARAM, LPARAM))SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowProcSta;
  v10.hInstance = 0LL;
  if ( v3 )
    v4 = (LRESULT (__cdecl *)(HWND, UINT, WPARAM, LPARAM))SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowProcMta;
  v10.lpszClassName = v2;
  v10.lpfnWndProc = v4;
  if ( RegisterClassExW(&v10) )
  {
    SystemSettings::DataModel::CWorkerWindowSingleton::s_GetOwnerWindow(&hWndParent);
    *((_QWORD *)a1 + 21) = CreateWindowExW(0, v2, 0LL, 0x8000000u, 0, 0, 0, 0, hWndParent, 0LL, 0LL, a1);
  }
  if ( *((_QWORD *)a1 + 21) )
  {
    LastError = 0;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
  }
  v6 = (void *)*((_QWORD *)a1 + 23);
  *((_DWORD *)a1 + 48) = LastError;
  SetEvent(v6);
  if ( *((int *)a1 + 48) >= 0 )
  {
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  v7 = (HWND)*((_QWORD *)a1 + 21);
  if ( v7 )
  {
    DestroyWindow(v7);
    *((_QWORD *)a1 + 21) = 0LL;
  }
  UnregisterClassW(v2, 0LL);
  SetEvent(*((HANDLE *)a1 + 23));
  return 0LL;
}
