/*
 * XREFs of _anonymous_namespace_::GetCurTime @ 0x1800CD9E0
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ @ 0x180069D60 (-ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ.c)
 *     ?LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x1803702F8 (-LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall anonymous_namespace_::GetCurTime(_FILETIME *time)
{
  _SYSTEMTIME systemTime; // [rsp+20h] [rbp-28h] BYREF

  GetSystemTime(&systemTime);
  SystemTimeToFileTime(&systemTime, time);
}
