/*
 * XREFs of atexit @ 0x1800B04A0
 * Callers:
 *     <none>
 * Callees:
 *     _onexit @ 0x1800B0430 (_onexit.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != 0LL) - 1;
}
