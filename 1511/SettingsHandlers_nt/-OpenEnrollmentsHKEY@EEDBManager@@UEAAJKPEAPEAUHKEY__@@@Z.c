/*
 * XREFs of ?OpenEnrollmentsHKEY@EEDBManager@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x180260EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall EEDBManager::OpenEnrollmentsHKEY(EEDBManager *this, unsigned int a2, HKEY *a3)
{
  return (*(__int64 (__fastcall **)(EEDBManager *, const wchar_t *, _QWORD, HKEY *))(*(_QWORD *)this + 352LL))(
           this,
           L"Software\\Microsoft\\Enrollments",
           a2,
           a3);
}
