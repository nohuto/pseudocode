/*
 * XREFs of ??$LambdaEnumWindowsProc@V_lambda_afd9dab7360131ccbda0c4f57e8ea426_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x18000A320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_afd9dab7360131ccbda0c4f57e8ea426_>(
        HWND data,
        __int64 lParam)
{
  unsigned int v4; // ebx
  HANDLE PropW; // rax
  WCHAR ClassName[256]; // [rsp+30h] [rbp-218h] BYREF

  v4 = 0;
  if ( GetClassNameW(data, ClassName, 256) > 0
    && IsWindowVisible(data)
    && (CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) == 2
     || CompareStringOrdinal(ClassName, -1, L"Shell_SecondaryTrayWnd", -1, 1) == 2)
    && (PropW = GetPropW(data, L"TaskbarMonitor")) != 0LL
    && *(HANDLE *)(lParam + 8) == PropW )
  {
    **(_QWORD **)lParam = data;
  }
  else
  {
    return 1;
  }
  return v4;
}
