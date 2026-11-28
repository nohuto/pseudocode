/*
 * XREFs of ?GetEnrollmentsOfTypes@EEDBManager@@UEAAJ_KPEAPEAUIEnrollmentInfoEnumerator@@@Z @ 0x180260620
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall EEDBManager::GetEnrollmentsOfTypes(
        EEDBManager *this,
        __int64 a2,
        struct IEnrollmentInfoEnumerator **a3)
{
  return (*(__int64 (__fastcall **)(EEDBManager *, __int64, struct IEnrollmentInfoEnumerator **, __int64))(*(_QWORD *)this + 136LL))(
           this,
           a2,
           a3,
           4LL);
}
