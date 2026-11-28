/*
 * XREFs of ?GetDefaultColumnState@CAppSuggestedLocationsFolder@@UEAAJIPEAK@Z @ 0x18033B560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetDefaultColumnState(
        CAppSuggestedLocationsFolder *this,
        unsigned int a2,
        unsigned int *a3)
{
  if ( a2 >= 2 )
  {
    *a3 = 0;
    return 2147942487LL;
  }
  else
  {
    *a3 = *((_DWORD *)&unk_18052ACD4 + 8 * a2);
    return 0LL;
  }
}
