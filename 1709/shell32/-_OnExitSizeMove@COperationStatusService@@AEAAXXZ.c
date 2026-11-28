/*
 * XREFs of ?_OnExitSizeMove@COperationStatusService@@AEAAXXZ @ 0x1802AD5F8
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1802A3F10 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B39B8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall COperationStatusService::_OnExitSizeMove(COperationStatusService *this)
{
  HWND HWND; // rax
  int v3; // eax
  int v4; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 245) )
  {
    *(_QWORD *)&Rect.left = 0LL;
    *(_QWORD *)&Rect.right = 0LL;
    HWND = DirectUI::NativeHWNDHost::GetHWND(this);
    GetWindowRect(HWND, &Rect);
    v3 = Rect.bottom - Rect.top;
    *((_DWORD *)this + 60) = Rect.bottom - Rect.top;
    v4 = v3;
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
      L"MaxWindowHeight",
      4u,
      (BYTE *)&v4,
      4u);
  }
  *((_WORD *)this + 122) = 0;
}
