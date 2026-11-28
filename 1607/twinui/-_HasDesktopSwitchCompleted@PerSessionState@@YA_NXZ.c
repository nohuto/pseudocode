/*
 * XREFs of ?_HasDesktopSwitchCompleted@PerSessionState@@YA_NXZ @ 0x1801A60D4
 * Callers:
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1801A6094 (-HasLoginCompleted@PerSessionState@@YA_NXZ.c)
 * Callees:
 *     ?IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ @ 0x1801A611C (-IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ.c)
 *     PerSessionState::_DoesSessionKeyExist @ 0x1801A616C (PerSessionState--_DoesSessionKeyExist.c)
 *     PerSessionState::_CreateSessionKey @ 0x1801A61D8 (PerSessionState--_CreateSessionKey.c)
 */

char __fastcall PerSessionState::_HasDesktopSwitchCompleted(PerSessionState *this)
{
  char result; // al
  PerSessionState *v2; // rcx

  result = byte_180787361;
  if ( !byte_180787361 )
  {
    if ( !(unsigned __int8)PerSessionState::_DoesSessionKeyExist(L"DesktopSwitchCompleted") )
    {
      if ( !PerSessionState::IsCurrentThreadOnInputDesktop(v2) )
        return byte_180787361;
      PerSessionState::_CreateSessionKey();
    }
    result = 1;
    byte_180787361 = 1;
  }
  return result;
}
