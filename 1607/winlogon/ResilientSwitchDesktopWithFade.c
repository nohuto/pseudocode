/*
 * XREFs of ResilientSwitchDesktopWithFade @ 0x1400286B4
 * Callers:
 *     CreatePrimaryTerminal @ 0x14001E480 (CreatePrimaryTerminal.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x14004C848 (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 * Callees:
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 */

__int64 __fastcall ResilientSwitchDesktopWithFade(HDESK hDesktop, int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // edi
  DWORD i; // esi
  DWORD LastError; // ebx

  v4 = 0;
  for ( i = 0; !(a3 ? SwitchDesktopWithFade(hDesktop, a3, a4) : SwitchDesktop(hDesktop)); Sleep(i) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11LL,
        &WPP_d097a04c74fc3265af89db414707f36c_Traceguids,
        LastError,
        a3);
    }
    if ( v4 >= 0xA )
    {
      if ( !a2 )
        return LastError;
    }
    else
    {
      ++v4;
      i += 100;
    }
  }
  return 0;
}
