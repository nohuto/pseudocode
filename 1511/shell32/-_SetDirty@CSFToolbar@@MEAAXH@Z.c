/*
 * XREFs of ?_SetDirty@CSFToolbar@@MEAAXH@Z @ 0x180184C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSFToolbar::_SetDirty(CSFToolbar *this, char a2)
{
  *((_DWORD *)this + 92) &= ~4u;
  *((_DWORD *)this + 92) |= 4 * (a2 & 1);
}
