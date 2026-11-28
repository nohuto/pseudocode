/*
 * XREFs of ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x18015BAC0
 * Callers:
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x18015B8E8 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x18015BA34 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ?SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z @ 0x18015BD30 (-SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Shell_NotifyIconW @ 0x1800AAC00 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CUserNotification::_SyncInfo(CUserNotification *this)
{
  HWND v1; // rax
  unsigned int v2; // ebx
  char *v4; // r8
  char *v5; // r8
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

  v1 = (HWND)*((_QWORD *)this + 3);
  v2 = 0;
  if ( v1 )
  {
    Data.cbSize = 976;
    Data.hWnd = v1;
    Data.uID = 0;
    Data.uFlags = 144;
    memset_0(&Data.uCallbackMessage, 0, 0x3B8uLL);
    v4 = (char *)*((_QWORD *)this + 12);
    if ( v4 )
      StringCchCopyW((char *)Data.szInfoTitle, 64LL, v4);
    v5 = (char *)*((_QWORD *)this + 13);
    if ( v5 )
      StringCchCopyW((char *)Data.szInfo, 256LL, v5);
    Data.dwInfoFlags = *((_DWORD *)this + 22);
    Data.uTimeout = *((_DWORD *)this + 10);
    return Shell_NotifyIconW(1u, &Data);
  }
  return v2;
}
