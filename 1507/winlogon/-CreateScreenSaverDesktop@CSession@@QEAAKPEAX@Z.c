/*
 * XREFs of ?CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z @ 0x140046A8C
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140044164 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x140019DD0 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall CSession::CreateScreenSaverDesktop(CSession *this, void *a2)
{
  DWORD LastError; // ebx
  HDESK DesktopW; // rax

  LastError = 0;
  if ( !*((_QWORD *)this + 17) )
  {
    DesktopW = CreateDesktopW((LPCWSTR)L"Screen-saver", 0LL, 0LL, 0, 0x2000000u, 0LL);
    *((_QWORD *)this + 17) = DesktopW;
    if ( DesktopW )
    {
      return (unsigned int)CSession::SetUserDesktopSecurity((__int64)this, 1);
    }
    else
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x30u,
          (__int64)&WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids,
          LastError);
      }
    }
  }
  return LastError;
}
