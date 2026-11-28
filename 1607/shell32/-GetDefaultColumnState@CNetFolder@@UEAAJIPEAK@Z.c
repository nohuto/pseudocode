/*
 * XREFs of ?GetDefaultColumnState@CNetFolder@@UEAAJIPEAK@Z @ 0x1803D3EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolder::GetDefaultColumnState(CNetFolder *this, unsigned int a2, unsigned int *a3)
{
  if ( a2 >= 6 )
  {
    *a3 = 0;
    return 2147942487LL;
  }
  else
  {
    *a3 = *((_DWORD *)&unk_18058B534 + 8 * a2);
    return 0LL;
  }
}
