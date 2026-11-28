/*
 * XREFs of sub_18057EF88 @ 0x18057EF88
 * Callers:
 *     sub_18020C440 @ 0x18020C440 (sub_18020C440.c)
 *     sub_18046F470 @ 0x18046F470 (sub_18046F470.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18057EF88(HWND hWnd, _DWORD *a2)
{
  HANDLE CurrentProcess; // rax
  HANDLE v5; // rax
  void *v6; // rdi
  DWORD dwProcessId; // [rsp+30h] [rbp-248h] BYREF
  int v9; // [rsp+38h] [rbp-240h] BYREF
  _DWORD v10[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR ClassName[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0;
  do
  {
    if ( !hWnd )
      break;
    if ( GetClassNameW(hWnd, ClassName, 260) > 0
      && CompareStringOrdinal(ClassName, -1, L"ApplicationHostBridgeWindow", -1, 1) == 2 )
    {
      CurrentProcess = GetCurrentProcess();
      if ( (unsigned int)USER32_2521(CurrentProcess, &v9) && v9 == 2 )
      {
        if ( GetWindowThreadProcessId(hWnd, &dwProcessId) )
        {
          v5 = OpenProcess(0x1000u, 0, dwProcessId);
          v6 = v5;
          if ( v5 )
          {
            if ( (unsigned int)USER32_2521(v5, v10) )
              *a2 = v10[0] == 2;
            CloseHandle(v6);
          }
        }
      }
      else
      {
        *a2 = 1;
      }
    }
    hWnd = GetWindow(hWnd, 4u);
  }
  while ( !*a2 );
  return 0LL;
}
