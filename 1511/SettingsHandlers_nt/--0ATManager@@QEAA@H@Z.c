/*
 * XREFs of ??0ATManager@@QEAA@H@Z @ 0x180224184
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802231B8 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1802233E4 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x180223AC8 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180223BF0 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x180223D80 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 * Callees:
 *     ??0StartList@@QEAA@H@Z @ 0x180224FF4 (--0StartList@@QEAA@H@Z.c)
 */

ATManager *__fastcall ATManager::ATManager(ATManager *this, int a2)
{
  __int64 v2; // rcx

  StartList::StartList(this, a2);
  *(_DWORD *)(v2 + 248) = 10;
  *(_QWORD *)(v2 + 208) = 0LL;
  *(_QWORD *)(v2 + 216) = 0LL;
  *(_QWORD *)(v2 + 224) = 0LL;
  *(_QWORD *)(v2 + 232) = 0LL;
  *(_QWORD *)(v2 + 240) = 0LL;
  return (ATManager *)v2;
}
