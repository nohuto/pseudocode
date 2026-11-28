/*
 * XREFs of ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x18018EAAC
 * Callers:
 *     Def_InitEditCommands @ 0x18018E8F8 (Def_InitEditCommands.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x18007212C (-CanDo@@YAHH@Z.c)
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x18018EA3C (-_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x18032273C (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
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
