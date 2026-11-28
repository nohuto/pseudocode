/*
 * XREFs of ??_GAccommodation@@QEAAPEAXI@Z @ 0x180239400
 * Callers:
 *     ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ @ 0x180239358 (--1-$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802396BC (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x180239F08 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180239FF4 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x18023A4CC (--1ATManager@@QEAA@XZ.c)
 * Callees:
 *     ??1Accommodation@@QEAA@XZ @ 0x18023A90C (--1Accommodation@@QEAA@XZ.c)
 */

Accommodation *__fastcall Accommodation::`scalar deleting destructor'(Accommodation *this)
{
  Accommodation::~Accommodation(this);
  operator delete(this);
  return this;
}
