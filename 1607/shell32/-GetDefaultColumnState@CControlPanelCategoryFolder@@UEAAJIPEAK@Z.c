/*
 * XREFs of ?GetDefaultColumnState@CControlPanelCategoryFolder@@UEAAJIPEAK@Z @ 0x18012CA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryFolder::GetDefaultColumnState(
        CControlPanelCategoryFolder *this,
        int a2,
        unsigned int *a3)
{
  if ( a2 )
  {
    *a3 = 0;
    return 2147942487LL;
  }
  else
  {
    *a3 = unk_18058E434;
    return 0LL;
  }
}
