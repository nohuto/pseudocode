/*
 * XREFs of Def_InitFileCommands @ 0x1801FFCF0
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801D49D0 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x1801FF17C (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 * Callees:
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x1801FE9B0 (-_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z.c)
 */

void __fastcall Def_InitFileCommands(char a1, HMENU a2, int a3, int a4, HBITMAP *a5, HBITMAP *a6)
{
  int v8; // ebx

  v8 = a3 - 28672;
  _DisableRemoveMenuItem(a2, a3 - 28672 + 28690, a1 & 0x10, a4, a6);
  _DisableRemoveMenuItem(a2, v8 + 28689, a1 & 0x20, a4, a5);
  _DisableRemoveMenuItem(a2, v8 + 28688, a1 & 4, a4, 0LL);
  _DisableRemoveMenuItem(a2, v8 + 28691, a1 & 0x40, a4, 0LL);
}
