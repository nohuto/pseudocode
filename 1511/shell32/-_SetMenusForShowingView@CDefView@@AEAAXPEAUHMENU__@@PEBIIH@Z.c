/*
 * XREFs of ?_SetMenusForShowingView@CDefView@@AEAAXPEAUHMENU__@@PEBIIH@Z @ 0x1802BB938
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802B7FC4 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802BB88C (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_SetMenusForShowingView(CDefView *this, HMENU a2, UINT *a3, unsigned int a4, int a5)
{
  __int64 v5; // rdi

  if ( a4 )
  {
    v5 = a4;
    do
    {
      EnableMenuItem(a2, *a3++, a5 == 0);
      --v5;
    }
    while ( v5 );
  }
}
