/*
 * XREFs of ?GetDefaultColumnState@CCommonPlaceFolder@@UEAAJIPEAK@Z @ 0x180294760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::GetDefaultColumnState(
        CCommonPlaceFolder *this,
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
    *a3 = *((_DWORD *)&unk_180528EB4 + 8 * a2);
    return 0LL;
  }
}
