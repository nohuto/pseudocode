/*
 * XREFs of __acrt_iob_func @ 0x18003F374
 * Callers:
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x1800E7FFC (-RaiseError@json@bond@@YAXPEBDZZ.c)
 *     TaihangCore::UdxWriteLog @ 0x180274364 (TaihangCore--UdxWriteLog.c)
 * Callees:
 *     __iob_func_0 @ 0x18003FBB8 (__iob_func_0.c)
 */

FILE *__cdecl _acrt_iob_func(unsigned int Ix)
{
  return &_iob_func_0()[Ix];
}
