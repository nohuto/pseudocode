/*
 * XREFs of ??_ECNowPlayingSessionInfo@@UEAAPEAXI@Z @ 0x180461640
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNowPlayingSessionInfo@@UEAA@XZ @ 0x180461594 (--1CNowPlayingSessionInfo@@UEAA@XZ.c)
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
