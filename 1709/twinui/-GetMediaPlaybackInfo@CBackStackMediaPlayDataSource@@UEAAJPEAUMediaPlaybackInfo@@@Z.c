/*
 * XREFs of ?GetMediaPlaybackInfo@CBackStackMediaPlayDataSource@@UEAAJPEAUMediaPlaybackInfo@@@Z @ 0x1801C89C0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     WPP_SF_q @ 0x1801CAE20 (WPP_SF_q.c)
 */

__int64 __fastcall CBackStackMediaPlayDataSource::GetMediaPlaybackInfo(
        CBackStackMediaPlayDataSource *this,
        MediaPlaybackInfo *pMediaPlaybackInfo)
{
  memset_0(pMediaPlaybackInfo, 0, sizeof(MediaPlaybackInfo));
  pMediaPlaybackInfo->playbackCaps = MediaPlaybackCapability_Stop|MediaPlaybackCapability_Pause|MediaPlaybackCapability_Play;
  pMediaPlaybackInfo->playbackState = MediaPlaybackState_Playing;
  pMediaPlaybackInfo->propsValid = MediaPlaybackProp_Capabilities|MediaPlaybackProp_State;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0xAu, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
  }
  return 0LL;
}
