/*
 * XREFs of atexit @ 0x1400299BC
 * Callers:
 *     sub_140001040 @ 0x140001040 (sub_140001040.c)
 *     sub_140001070 @ 0x140001070 (sub_140001070.c)
 *     sub_1400010A0 @ 0x1400010A0 (sub_1400010A0.c)
 *     sub_1400010C0 @ 0x1400010C0 (sub_1400010C0.c)
 *     sub_1400010F0 @ 0x1400010F0 (sub_1400010F0.c)
 *     sub_140001110 @ 0x140001110 (sub_140001110.c)
 *     sub_140001130 @ 0x140001130 (sub_140001130.c)
 * Callees:
 *     _onexit_0 @ 0x140029918 (_onexit_0.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit_0((_onexit_t)a1) != 0LL) - 1;
}
