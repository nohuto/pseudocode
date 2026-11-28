/*
 * XREFs of ?GetDateUnitAndInterval@CDateGroupingDescription@@UEAAJPEAW4DATE_TIME_UNIT@@PEAU_FILETIME@@1@Z @ 0x180176340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDateGroupingDescription::GetDateUnitAndInterval(
        CDateGroupingDescription *this,
        enum DATE_TIME_UNIT *a2,
        struct _FILETIME *a3,
        struct _FILETIME *a4)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 5);
  *a3 = *(struct _FILETIME *)((char *)this + 24);
  *a4 = *(struct _FILETIME *)((char *)this + 32);
  return 0LL;
}
