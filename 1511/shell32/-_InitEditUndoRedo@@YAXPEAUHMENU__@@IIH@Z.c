/*
 * XREFs of ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x180252478
 * Callers:
 *     Def_InitEditCommands @ 0x180253028 (Def_InitEditCommands.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x180006B44 (-CanDo@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x1802519A4 (-_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x1803A2578 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 */

void __fastcall _InitEditUndoRedo(HMENU a1, int a2, int a3, int a4)
{
  UINT v7; // ebx
  UINT v8; // ebp
  int v9; // esi
  WCHAR Buffer[80]; // [rsp+30h] [rbp-D8h] BYREF

  if ( a4 )
  {
    v7 = a2 + 28699;
    v8 = 4165;
  }
  else
  {
    v7 = a2 + 28704;
    v8 = 4170;
  }
  if ( GetMenuState(a1, v7, 0) != -1 )
  {
    v9 = CanDo(a4 != 0);
    if ( v9 )
    {
      GetUndoRedoText(Buffer, 0x50u, 1, a4 != 0);
    }
    else
    {
      Buffer[0] = 0;
      LoadStringW(g_hinst, v8, Buffer, 80);
    }
    if ( Buffer[0] )
      ModifyMenuW(a1, v7, 0, v7, Buffer);
    _DisableRemoveMenuItem(a1, v7, v9, a3, 0LL);
  }
}
