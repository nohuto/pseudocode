/*
 * XREFs of ??0ATManager@@QEAA@H@Z @ 0x180296988
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x180295C30 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x180295E5C (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18029633C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x18029642C (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1802965BC (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 * Callees:
 *     ??0StartList@@QEAA@H@Z @ 0x180297AE0 (--0StartList@@QEAA@H@Z.c)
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
