/*
 * XREFs of ??_ECNowPlayingSessionInfo@@UEAAPEAXI@Z @ 0x1804EB500
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNowPlayingSessionInfo@@UEAA@XZ @ 0x1804EB478 (--1CNowPlayingSessionInfo@@UEAA@XZ.c)
 */

CNowPlayingSessionInfo *__fastcall CNowPlayingSessionInfo::`vector deleting destructor'(
        CNowPlayingSessionInfo *this,
        char a2)
{
  CNowPlayingSessionInfo::~CNowPlayingSessionInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
