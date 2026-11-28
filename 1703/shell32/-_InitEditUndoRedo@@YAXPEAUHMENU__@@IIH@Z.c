/*
 * XREFs of ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x1801FE310
 * Callers:
 *     Def_InitEditCommands @ 0x1801FEE70 (Def_InitEditCommands.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x180012C94 (-CanDo@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x1801FD820 (-_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x180277DC4 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 */

void __fastcall _InitEditUndoRedo(HMENU a1, int a2, int a3, int a4)
{
  UINT v7; // ebp
  int v8; // eax
  UINT v9; // esi
  int v10; // edi
  WCHAR Buffer[80]; // [rsp+30h] [rbp-D8h] BYREF

  if ( a4 )
  {
    v7 = 4165;
    v8 = 28699;
  }
  else
  {
    v7 = 4170;
    v8 = 28704;
  }
  v9 = v8 + a2;
  if ( GetMenuState(a1, v8 + a2, 0) != -1 )
  {
    v10 = CanDo(a4 != 0);
    if ( v10 )
    {
      GetUndoRedoText(Buffer, 0x50u, 1, a4 != 0);
    }
    else
    {
      Buffer[0] = 0;
      LoadStringW(g_hinst, v7, Buffer, 80);
    }
    if ( Buffer[0] )
      ModifyMenuW(a1, v9, 0, v9, Buffer);
    _DisableRemoveMenuItem(a1, v9, v10, a3, 0LL);
  }
}
