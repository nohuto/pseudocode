/*
 * XREFs of ?get_IsEnabled@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E4350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::get_IsEnabled(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // eax
  int v3; // ecx
  unsigned __int8 v4; // al

  v2 = *((_DWORD *)this + 85);
  v4 = 0;
  if ( v2 <= 9 )
  {
    v3 = 577;
    if ( _bittest(&v3, v2) )
      v4 = 1;
  }
  *a2 = v4;
  return 0LL;
}
