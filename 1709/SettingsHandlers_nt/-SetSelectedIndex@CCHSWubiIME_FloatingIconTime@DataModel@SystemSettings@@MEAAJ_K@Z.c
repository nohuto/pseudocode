/*
 * XREFs of ?SetSelectedIndex@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180116890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::SetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *this,
        __int64 a2)
{
  __int64 v2; // rdx

  if ( a2 )
  {
    if ( a2 == 1 )
      v2 = 3000LL;
    else
      v2 = 0LL;
  }
  else
  {
    v2 = 1000LL;
  }
  return CCHSIMEDataBase::SetFloatingIconTime(*((_QWORD *)this + 38), v2);
}
