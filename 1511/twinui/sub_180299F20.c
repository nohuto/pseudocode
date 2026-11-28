/*
 * XREFs of sub_180299F20 @ 0x180299F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 */

__int64 __fastcall sub_180299F20(__int64 a1, char a2)
{
  sub_1800B27BC((volatile signed __int32 **)(a1 + 56));
  sub_180008184((__int64 *)(a1 + 48));
  sub_180291CE4(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
