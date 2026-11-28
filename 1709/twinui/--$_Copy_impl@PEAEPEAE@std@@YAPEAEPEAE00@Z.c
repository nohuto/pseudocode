/*
 * XREFs of ??$_Copy_impl@PEAEPEAE@std@@YAPEAEPEAE00@Z @ 0x18028AE7C
 * Callers:
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18028B710 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 *__fastcall std::_Copy_impl<unsigned char *,unsigned char *>(
        unsigned __int8 *_First,
        unsigned __int8 *_Last,
        unsigned __int8 *_Dest)
{
  __int64 v4; // rbx

  v4 = _Last - _First;
  memmove(_Dest, _First, _Last - _First);
  return &_Dest[v4];
}
