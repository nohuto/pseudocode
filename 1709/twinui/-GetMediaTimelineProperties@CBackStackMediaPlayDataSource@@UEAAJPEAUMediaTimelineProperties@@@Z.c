/*
 * XREFs of ?GetMediaTimelineProperties@CBackStackMediaPlayDataSource@@UEAAJPEAUMediaTimelineProperties@@@Z @ 0x1800B8E20
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

__int64 __fastcall CBackStackMediaPlayDataSource::GetMediaTimelineProperties(
        CBackStackMediaPlayDataSource *this,
        MediaTimelineProperties *pTimelineProperties)
{
  memset_0(pTimelineProperties, 0, sizeof(MediaTimelineProperties));
  return 0LL;
}
