/*
 * XREFs of ?_PrintHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x1805B9B54
 * Callers:
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x1805B6FE0 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 * Callees:
 *     Template_q @ 0x18006E17C (Template_q.c)
 */

void __fastcall DevicesUI::_PrintHandleEnumerationComplete(DevicesUI *this, __int64 a2, int a3, int a4)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PrintTargetsEnum_Stop, a4 + a3);
  if ( a3 + a4 )
    *((_BYTE *)this + 324) = 0;
}
