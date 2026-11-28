/*
 * XREFs of sub_180202EC0 @ 0x180202EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180038FB4 @ 0x180038FB4 (sub_180038FB4.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

__int64 __fastcall sub_180202EC0(__int64 a1, char a2)
{
  sub_180038FB4(a1 + 32);
  *(_DWORD *)(a1 + 28) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 16));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
