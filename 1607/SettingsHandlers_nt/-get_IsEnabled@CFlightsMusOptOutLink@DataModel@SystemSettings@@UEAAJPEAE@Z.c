/*
 * XREFs of ?get_IsEnabled@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E4380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusOptOutLink::get_IsEnabled(
        SystemSettings::DataModel::CFlightsMusOptOutLink *this,
        unsigned __int8 *a2)
{
  int v2; // r8d
  unsigned __int8 v3; // al

  v2 = *((_DWORD *)this + 77);
  v3 = 0;
  if ( !v2 || v2 == 6 )
    v3 = 1;
  *a2 = v3;
  return 0LL;
}
