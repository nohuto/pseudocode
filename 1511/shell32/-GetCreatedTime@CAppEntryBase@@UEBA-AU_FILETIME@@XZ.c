/*
 * XREFs of ?GetCreatedTime@CAppEntryBase@@UEBA?AU_FILETIME@@XZ @ 0x180186130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _FILETIME __fastcall CAppEntryBase::GetCreatedTime(CAppEntryBase *this, _QWORD *a2)
{
  *a2 = 0LL;
  return (struct _FILETIME)a2;
}
