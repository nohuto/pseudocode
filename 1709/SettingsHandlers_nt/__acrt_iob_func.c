/*
 * XREFs of __acrt_iob_func @ 0x18001956C
 * Callers:
 *     TaihangCore::UdxWriteLog @ 0x18022F8A4 (TaihangCore--UdxWriteLog.c)
 * Callees:
 *     __iob_func_0 @ 0x180019D1C (__iob_func_0.c)
 */

FILE *__cdecl _acrt_iob_func(unsigned int Ix)
{
  return &_iob_func_0()[Ix];
}
