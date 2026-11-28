/*
 * XREFs of ?SetSelectedIndex@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::SetSelectedIndex(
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
  return CCHSIMEDataBase::SetFloatingIconTime(*((_QWORD *)this + 36), v2);
}
