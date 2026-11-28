/*
 * XREFs of ?ShowLogonUIWindowEnumWindowsCallbackProc@@YAHPEAUHWND__@@_J@Z @ 0x140049E10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_qS @ 0x1400041F4 (WPP_SF_qS.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x14002E54A (wcscmp_0.c)
 *     WPP_SF_q @ 0x14003F5D8 (WPP_SF_q.c)
 */

__int64 __fastcall ShowLogonUIWindowEnumWindowsCallbackProc(HWND a1, int a2)
{
  LONG WindowLongW; // eax
  int v5; // edx
  WCHAR ptszClassName[24]; // [rsp+30h] [rbp-48h] BYREF

  if ( RealGetWindowClassW(a1, ptszClassName, 0x15u) )
  {
    ptszClassName[20] = 0;
    if ( !wcscmp_0((const wchar_t *)ptszClassName, L"LogonUI Logon Window") )
    {
      WindowLongW = GetWindowLongW(a1, -16);
      if ( a2 )
      {
        if ( (WindowLongW & 0x10000000) == 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x23u,
              (__int64)&WPP_251148b19013379de4e188cf4fd5be99_Traceguids,
              a1);
          }
          v5 = 5;
LABEL_16:
          ShowWindow(a1, v5);
        }
      }
      else if ( (WindowLongW & 0x10000000) != 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x24u,
            (__int64)&WPP_251148b19013379de4e188cf4fd5be99_Traceguids,
            a1);
        }
        v5 = 0;
        goto LABEL_16;
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_qS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        (__int64)&WPP_251148b19013379de4e188cf4fd5be99_Traceguids,
        a1,
        ptszClassName);
    }
  }
  return 1LL;
}
