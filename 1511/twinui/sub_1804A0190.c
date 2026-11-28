/*
 * XREFs of sub_1804A0190 @ 0x1804A0190
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

__int64 __fastcall sub_1804A0190(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 16));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
