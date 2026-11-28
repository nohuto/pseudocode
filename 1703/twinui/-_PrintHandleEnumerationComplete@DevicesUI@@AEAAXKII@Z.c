/*
 * XREFs of ?_PrintHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x1804F1A70
 * Callers:
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x1804EEF70 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 */

void __fastcall DevicesUI::_PrintHandleEnumerationComplete(
        DevicesUI *this,
        unsigned int cVisibleDevices,
        unsigned int cHiddenDevices,
        int a4)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PrintTargetsEnum_Stop, a4 + cHiddenDevices);
  if ( cHiddenDevices + a4 )
    this->_fFocusSet = 0;
}
