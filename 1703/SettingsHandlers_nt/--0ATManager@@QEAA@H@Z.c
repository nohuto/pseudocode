/*
 * XREFs of ??0ATManager@@QEAA@H@Z @ 0x18023A444
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802396BC (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1802398DC (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x180239F08 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180239FF4 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x18023A180 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18023DD1C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ??0StartList@@QEAA@H@Z @ 0x18023B540 (--0StartList@@QEAA@H@Z.c)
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
