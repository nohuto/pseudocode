/*
 * XREFs of ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x180050810
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x180050AE8 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_InitMonitors(CDesktopBrowser *this)
{
  HMONITOR *v2; // rsi
  HMONITOR v3; // rdi
  unsigned int SystemMetrics; // eax
  unsigned int v5; // r8d
  unsigned int v6; // eax
  LPARAM dwData[2]; // [rsp+20h] [rbp-28h] BYREF

  dwData[0] = 0LL;
  v2 = (HMONITOR *)((char *)this + 304);
  dwData[1] = (LPARAM)this + 304;
  v3 = MonitorFromPoint(0LL, 1u);
  EnumDisplayMonitors(0LL, 0LL, MultiMonEnumCallBack, (LPARAM)dwData);
  SystemMetrics = GetSystemMetrics(80);
  *((_DWORD *)this + 75) = SystemMetrics;
  if ( SystemMetrics > 0x10 )
    *((_DWORD *)this + 75) = 16;
  if ( *v2 != v3 )
  {
    v5 = *((_DWORD *)this + 75);
    v6 = 1;
    if ( v5 > 1 )
    {
      while ( *((HMONITOR *)this + v6 + 38) != v3 )
      {
        if ( ++v6 >= v5 )
          return;
      }
      *((_QWORD *)this + v6 + 38) = *v2;
      *v2 = v3;
    }
  }
}
