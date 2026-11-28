/*
 * XREFs of ??_GAccommodation@@QEAAPEAXI@Z @ 0x180222B2C
 * Callers:
 *     ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ @ 0x180222A6C (--1-$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802231B8 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x180223AC8 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180223BF0 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x180224218 (--1ATManager@@QEAA@XZ.c)
 * Callees:
 *     ??1Accommodation@@QEAA@XZ @ 0x1802245C0 (--1Accommodation@@QEAA@XZ.c)
 */

Accommodation *__fastcall Accommodation::`scalar deleting destructor'(Accommodation *this)
{
  Accommodation::~Accommodation(this);
  operator delete(this);
  return this;
}
