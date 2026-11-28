/*
 * XREFs of atexit @ 0x18000B498
 * Callers:
 *     sub_180001000 @ 0x180001000 (sub_180001000.c)
 *     sub_180001020 @ 0x180001020 (sub_180001020.c)
 *     sub_180001060 @ 0x180001060 (sub_180001060.c)
 * Callees:
 *     _onexit_0 @ 0x18000B3F4 (_onexit_0.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit_0((_onexit_t)a1) != 0LL) - 1;
}
