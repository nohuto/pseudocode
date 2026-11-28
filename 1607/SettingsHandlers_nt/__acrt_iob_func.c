/*
 * XREFs of __acrt_iob_func @ 0x18003EC18
 * Callers:
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x18026CD7C (-RaiseError@json@bond@@YAXPEBDZZ.c)
 * Callees:
 *     __iob_func_0 @ 0x18003F7B8 (__iob_func_0.c)
 */

FILE *__cdecl _acrt_iob_func(unsigned int Ix)
{
  return &_iob_func_0()[Ix];
}
