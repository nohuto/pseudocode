/*
 * XREFs of __acrt_iob_func @ 0x1801CE080
 * Callers:
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x1803C81E4 (-RaiseError@json@bond@@YAXPEBDZZ.c)
 * Callees:
 *     __iob_func_0 @ 0x1801D7FC8 (__iob_func_0.c)
 */

FILE *__cdecl _acrt_iob_func(unsigned int Ix)
{
  return &_iob_func_0()[Ix];
}
