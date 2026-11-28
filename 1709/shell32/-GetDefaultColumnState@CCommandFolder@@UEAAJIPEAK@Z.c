/*
 * XREFs of ?GetDefaultColumnState@CCommandFolder@@UEAAJIPEAK@Z @ 0x180357A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandFolder::GetDefaultColumnState(CCommandFolder *this, int a2, unsigned int *a3)
{
  if ( a2 )
  {
    *a3 = 0;
    return 2147942487LL;
  }
  else
  {
    *a3 = unk_18052A83C;
    return 0LL;
  }
}
