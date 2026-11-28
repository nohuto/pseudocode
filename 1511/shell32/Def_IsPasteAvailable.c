/*
 * XREFs of Def_IsPasteAvailable @ 0x180253228
 * Callers:
 *     Def_InitEditCommands @ 0x180253028 (Def_InitEditCommands.c)
 *     ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x1802B3644 (-_AllowCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     Def_ArePasteEffectsAvailable @ 0x180252EF4 (Def_ArePasteEffectsAvailable.c)
 */

_BOOL8 __fastcall Def_IsPasteAvailable(struct IDropTarget *a1, _DWORD *a2, struct IUnknown *a3)
{
  *a2 = 0;
  Def_ArePasteEffectsAvailable(a1, 7, a3, a2);
  return (*(_BYTE *)a2 & 3) != 0;
}
