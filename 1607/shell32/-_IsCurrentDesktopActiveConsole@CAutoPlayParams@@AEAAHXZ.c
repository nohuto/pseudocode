/*
 * XREFs of ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ @ 0x1803063E0
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180302E40 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetCurrentSessionId@@YAKXZ @ 0x18029A3FC (-GetCurrentSessionId@@YAKXZ.c)
 */

__int64 __fastcall CAutoPlayParams::_IsCurrentDesktopActiveConsole(CAutoPlayParams *this)
{
  unsigned int v1; // edi
  DWORD active; // ebx
  HDESK v3; // rax
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !GetSystemMetrics(4096) )
  {
    active = WTSGetActiveConsoleSessionId();
    if ( (unsigned int)GetCurrentSessionId() == active )
    {
      if ( SystemParametersInfoW(0x72u, 0, &pvParam, 0) )
      {
        if ( !pvParam )
        {
          v3 = OpenInputDesktop(0, 0, 2u);
          if ( v3 )
          {
            CloseDesktop(v3);
            return 1;
          }
        }
      }
    }
  }
  return v1;
}
