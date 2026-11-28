/*
 * XREFs of ?SetSelectedIndex@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180145320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::SetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *this,
        __int64 a2)
{
  unsigned int v2; // edx

  if ( a2 )
  {
    if ( a2 == 1 )
      v2 = 3000;
    else
      v2 = 0;
  }
  else
  {
    v2 = 1000;
  }
  return CCHSWubiIMEData::SetFloatingIconTime(*((_QWORD *)this + 34), v2);
}
