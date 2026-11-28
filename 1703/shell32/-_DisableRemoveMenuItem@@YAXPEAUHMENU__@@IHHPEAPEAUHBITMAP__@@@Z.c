/*
 * XREFs of ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x1801FD820
 * Callers:
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x1801FE310 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     Def_InitEditCommands @ 0x1801FEE70 (Def_InitEditCommands.c)
 *     Def_InitFileCommands @ 0x1801FEFB0 (Def_InitFileCommands.c)
 * Callees:
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x180475CC0 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 */

void __fastcall _DisableRemoveMenuItem(HMENU a1, UINT item, int a3, int a4, HBITMAP *a5)
{
  if ( a5 )
    *a5 = 0LL;
  if ( a3 )
  {
    EnableMenuItem(a1, item, 0);
    if ( a5 )
      AddShieldToMenuItem(a1, item, a5);
  }
  else if ( a4 )
  {
    DeleteMenu(a1, item, 0);
  }
  else
  {
    EnableMenuItem(a1, item, 1u);
  }
}
