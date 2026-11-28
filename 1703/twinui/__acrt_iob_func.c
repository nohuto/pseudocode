/*
 * XREFs of __acrt_iob_func @ 0x180120FDC
 * Callers:
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x1802C7520 (-RaiseError@json@bond@@YAXPEBDZZ.c)
 * Callees:
 *     __iob_func_0 @ 0x1801269D2 (__iob_func_0.c)
 */

_iobuf *__fastcall _acrt_iob_func(const unsigned int id)
{
  return &_iob_func_0()[id];
}
