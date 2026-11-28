/*
 * XREFs of ?_OnQueryContextMenu@COpenSearchContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x1804D8AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenSearchContextMenu::_OnQueryContextMenu(COpenSearchContextMenu *this, HMENU a2)
{
  if ( !*((_DWORD *)this + 21) || *((_DWORD *)this + 22) )
    DeleteMenu(a2, 0, 0);
  return 0LL;
}
