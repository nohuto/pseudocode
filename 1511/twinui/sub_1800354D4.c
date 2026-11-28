/*
 * XREFs of sub_1800354D4 @ 0x1800354D4
 * Callers:
 *     sub_1800353F0 @ 0x1800353F0 (sub_1800353F0.c)
 *     sub_180035448 @ 0x180035448 (sub_180035448.c)
 *     sub_180035574 @ 0x180035574 (sub_180035574.c)
 *     sub_180036C60 @ 0x180036C60 (sub_180036C60.c)
 *     sub_18015993C @ 0x18015993C (sub_18015993C.c)
 *     sub_180159990 @ 0x180159990 (sub_180159990.c)
 *     sub_1801E0484 @ 0x1801E0484 (sub_1801E0484.c)
 *     sub_1803F3930 @ 0x1803F3930 (sub_1803F3930.c)
 *     sub_1803F3FB0 @ 0x1803F3FB0 (sub_1803F3FB0.c)
 *     sub_1803F4788 @ 0x1803F4788 (sub_1803F4788.c)
 *     sub_1803F4840 @ 0x1803F4840 (sub_1803F4840.c)
 *     sub_1803F6058 @ 0x1803F6058 (sub_1803F6058.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800354D4(__int64 a1)
{
  bool v2; // cl

  v2 = (GetMessageExtraInfo() & 0xFF515780LL) == 4283520896LL;
  if ( *(_DWORD *)(a1 + 88) == 2 )
    return 3;
  if ( *(_DWORD *)(a1 + 88) != 1 )
    return 0;
  if ( *(_DWORD *)(a1 + 92) != 1 || *(_QWORD *)(a1 + 120) )
    return !v2;
  return 2;
}
