/*
 * XREFs of ?IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x1804910B0
 * Callers:
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1801A4580 (-Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall CallerIdentity::IsHostedWindow(HWND hwnd, int *pfHostedWindow)
{
  HANDLE CurrentProcess; // rax
  HANDLE v5; // rax
  void *v6; // rdi
  unsigned int dwProcess; // [rsp+30h] [rbp-248h] BYREF
  PROCESS_UICONTEXT_INFORMATION uicontextInfoSelf; // [rsp+38h] [rbp-240h] BYREF
  PROCESS_UICONTEXT_INFORMATION uicontextInfo; // [rsp+40h] [rbp-238h] BYREF
  WCHAR szClassName[264]; // [rsp+50h] [rbp-228h] BYREF

  *pfHostedWindow = 0;
  do
  {
    if ( !hwnd )
      break;
    if ( GetClassNameW(hwnd, szClassName, 260) > 0
      && CompareStringOrdinal(szClassName, -1, L"ApplicationHostBridgeWindow", -1, 1) == 2 )
    {
      CurrentProcess = GetCurrentProcess();
      if ( (unsigned int)GetProcessUIContextInformation(CurrentProcess, &uicontextInfoSelf)
        && uicontextInfoSelf.processUIContext == PROCESS_UICONTEXT_IMMERSIVE_BROKER )
      {
        if ( GetWindowThreadProcessId(hwnd, &dwProcess) )
        {
          v5 = OpenProcess(0x1000u, 0, dwProcess);
          v6 = v5;
          if ( v5 )
          {
            if ( (unsigned int)GetProcessUIContextInformation(v5, &uicontextInfo) )
              *pfHostedWindow = uicontextInfo.processUIContext == PROCESS_UICONTEXT_IMMERSIVE_BROKER;
            CloseHandle(v6);
          }
        }
      }
      else
      {
        *pfHostedWindow = 1;
      }
    }
    hwnd = GetWindow(hwnd, 4u);
  }
  while ( !*pfHostedWindow );
  return 0LL;
}
