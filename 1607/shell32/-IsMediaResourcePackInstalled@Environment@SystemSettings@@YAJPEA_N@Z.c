/*
 * XREFs of ?IsMediaResourcePackInstalled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180544390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsMediaResourcePackInstalled(
        SystemSettings::Environment *this,
        bool *a2)
{
  if ( MFStartup(0x20070u, 0) < 0 )
  {
    *(_BYTE *)this = 0;
  }
  else
  {
    MFShutdown();
    *(_BYTE *)this = 1;
  }
  return 0LL;
}
