/*
 * XREFs of ?_GetShowReasonBucket@CTransportControlsManager@@AEAAKXZ @ 0x1804A6DDC
 * Callers:
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x1804A7394 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTransportControlsManager::_GetShowReasonBucket(CTransportControlsManager *this)
{
  unsigned int dwShowReason; // eax

  dwShowReason = this->_dwShowReason;
  if ( dwShowReason > 0xD )
  {
    if ( dwShowReason == 14 )
      return 2;
    if ( dwShowReason <= 0x2D )
      return 6;
    if ( dwShowReason <= 0x2F )
      return 2;
    if ( dwShowReason - 49 <= 1 )
      return 5;
    return 6;
  }
  if ( dwShowReason == 13 )
    return 4;
  if ( dwShowReason == 8 )
    return 1;
  if ( dwShowReason <= 8 )
    return 6;
  if ( dwShowReason <= 0xA )
    return 0;
  else
    return 3;
}
