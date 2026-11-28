/*
 * XREFs of ResilientSwitchDesktopWithFade @ 0x140027CBC
 * Callers:
 *     CreatePrimaryTerminal @ 0x140014B50 (CreatePrimaryTerminal.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x140046B80 (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 * Callees:
 *     WPP_SF_DD @ 0x14003D5D8 (WPP_SF_DD.c)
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
        &WPP_1cf50dfb823c23fdb6e2dd8a772b9b9f_Traceguids,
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
