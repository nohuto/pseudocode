/*
 * XREFs of ??_GAccommodation@@QEAAPEAXI@Z @ 0x180295954
 * Callers:
 *     ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ @ 0x180295894 (--1-$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x180295C30 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18029633C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x18029642C (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x180296A1C (--1ATManager@@QEAA@XZ.c)
 * Callees:
 *     ??1Accommodation@@QEAA@XZ @ 0x180296E10 (--1Accommodation@@QEAA@XZ.c)
 */

Accommodation *__fastcall Accommodation::`scalar deleting destructor'(Accommodation *this)
{
  Accommodation::~Accommodation(this);
  operator delete(this);
  return this;
}
