/*
 * XREFs of ?SetEnrollmentNotificationState@EEDBManager@@UEAAJPEAVEnrollment@@@Z @ 0x180261420
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall EEDBManager::SetEnrollmentNotificationState(EEDBManager *this, struct Enrollment *a2)
{
  return (*(__int64 (__fastcall **)(EEDBManager *, struct Enrollment *))(*(_QWORD *)this + 96LL))(this, a2);
}
