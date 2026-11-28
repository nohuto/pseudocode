/*
 * XREFs of ??0ATManager@@QEAA@H@Z @ 0x1801F7B30
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1800372E8 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F67CC (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801F6B28 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F7444 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x1801F758C (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1801F7728 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FAE6C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ??0StartList@@QEAA@H@Z @ 0x1801F8870 (--0StartList@@QEAA@H@Z.c)
 */

ATManager *__fastcall ATManager::ATManager(ATManager *this, int a2)
{
  __int64 v2; // rcx

  StartList::StartList(this, a2);
  *(_DWORD *)(v2 + 296) = 10;
  *(_QWORD *)(v2 + 256) = 0LL;
  *(_QWORD *)(v2 + 264) = 0LL;
  *(_QWORD *)(v2 + 272) = 0LL;
  *(_QWORD *)(v2 + 280) = 0LL;
  *(_QWORD *)(v2 + 288) = 0LL;
  return (ATManager *)v2;
}
