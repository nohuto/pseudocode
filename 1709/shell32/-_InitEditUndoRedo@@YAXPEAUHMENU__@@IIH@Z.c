/*
 * XREFs of ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x1801FF044
 * Callers:
 *     Def_InitEditCommands @ 0x1801FFBB0 (Def_InitEditCommands.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x1800126FC (-CanDo@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x1801FE9B0 (-_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x180274434 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 */

void __fastcall _InitEditUndoRedo(HMENU a1, int a2, int a3, int a4)
{
  unsigned int v7; // ebp
  UINT v8; // esi
  int v9; // ebx
  WCHAR Buffer[80]; // [rsp+30h] [rbp-D8h] BYREF

  v7 = a4 != 0 ? 0xFFFFFFFB : 0;
  v8 = a2 + v7 + 28704;
  if ( GetMenuState(a1, v8, 0) != -1 )
  {
    v9 = CanDo(a4 != 0);
    if ( v9 )
    {
      GetUndoRedoText(Buffer, 0x50u, 1, a4 != 0);
    }
    else
    {
      Buffer[0] = 0;
      LoadStringW(g_hinst, v7 + 4170, Buffer, 80);
    }
    if ( Buffer[0] )
      ModifyMenuW(a1, v8, 0, v8, Buffer);
    _DisableRemoveMenuItem(a1, v8, v9, a3, 0LL);
  }
}
