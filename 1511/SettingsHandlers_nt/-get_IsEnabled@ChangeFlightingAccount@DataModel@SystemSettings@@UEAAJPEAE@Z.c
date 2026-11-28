/*
 * XREFs of ?get_IsEnabled@ChangeFlightingAccount@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801AF650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::ChangeFlightingAccount::get_IsEnabled(
        SystemSettings::DataModel::ChangeFlightingAccount *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // eax
  int v3; // ecx
  unsigned __int8 v4; // al

  v2 = *((_DWORD *)this + 63);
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
