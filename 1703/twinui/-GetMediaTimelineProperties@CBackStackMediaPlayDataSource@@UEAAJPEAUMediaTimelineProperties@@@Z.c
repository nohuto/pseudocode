/*
 * XREFs of ?GetMediaTimelineProperties@CBackStackMediaPlayDataSource@@UEAAJPEAUMediaTimelineProperties@@@Z @ 0x1800CE4F0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall CBackStackMediaPlayDataSource::GetMediaTimelineProperties(
        CBackStackMediaPlayDataSource *this,
        MediaTimelineProperties *pTimelineProperties)
{
  memset_0(pTimelineProperties, 0, sizeof(MediaTimelineProperties));
  return 0LL;
}
