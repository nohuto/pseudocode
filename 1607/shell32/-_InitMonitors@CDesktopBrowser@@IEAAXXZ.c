/*
 * XREFs of ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x1800CD7FC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x1800CDB94 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 *     ?FlushDisplayChanges@CDesktopBrowser@@UEAAXXZ @ 0x1804AF8B0 (-FlushDisplayChanges@CDesktopBrowser@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_InitMonitors(CDesktopBrowser *this)
{
  HMONITOR *v2; // rsi
  HMONITOR v3; // rdi
  unsigned int SystemMetrics; // eax
  unsigned int v5; // r8d
  unsigned int v6; // ecx
  LPARAM dwData[2]; // [rsp+20h] [rbp-28h] BYREF

  dwData[0] = 0LL;
  v2 = (HMONITOR *)((char *)this + 328);
  dwData[1] = (LPARAM)this + 328;
  v3 = MonitorFromPoint(0LL, 1u);
  EnumDisplayMonitors(0LL, 0LL, (MONITORENUMPROC)MultiMonEnumCallBack, (LPARAM)dwData);
  SystemMetrics = GetSystemMetrics(80);
  *((_DWORD *)this + 80) = SystemMetrics;
  if ( SystemMetrics > 0x10 )
    *((_DWORD *)this + 80) = 16;
  if ( *v2 != v3 )
  {
    v5 = *((_DWORD *)this + 80);
    v6 = 1;
    if ( v5 > 1 )
    {
      while ( *((HMONITOR *)this + v6 + 41) != v3 )
      {
        if ( ++v6 >= v5 )
          return;
      }
      *((_QWORD *)this + v6 + 41) = *v2;
      *v2 = v3;
    }
  }
}
