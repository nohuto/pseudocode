/*
 * XREFs of sub_180341A44 @ 0x180341A44
 * Callers:
 *     sub_1803419BC @ 0x1803419BC (sub_1803419BC.c)
 * Callees:
 *     sub_180341EBC @ 0x180341EBC (sub_180341EBC.c)
 */

_BOOL8 __fastcall sub_180341A44(_QWORD **a1, _QWORD *a2)
{
  return (unsigned __int8)sub_180341EBC(**a1, *a2) != 0;
}
