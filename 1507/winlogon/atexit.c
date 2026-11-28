/*
 * XREFs of atexit @ 0x1400288FC
 * Callers:
 *     sub_140001030 @ 0x140001030 (sub_140001030.c)
 *     sub_140001060 @ 0x140001060 (sub_140001060.c)
 *     sub_140001080 @ 0x140001080 (sub_140001080.c)
 *     sub_1400010B0 @ 0x1400010B0 (sub_1400010B0.c)
 *     sub_1400010D0 @ 0x1400010D0 (sub_1400010D0.c)
 *     sub_1400010F0 @ 0x1400010F0 (sub_1400010F0.c)
 * Callees:
 *     _onexit_0 @ 0x140028858 (_onexit_0.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit_0((_onexit_t)a1) != 0LL) - 1;
}
