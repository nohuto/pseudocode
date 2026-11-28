/*
 * XREFs of ??$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z @ 0x180295DFC
 * Callers:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18029A110 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall std::_Copy_impl<unsigned int *,unsigned int *>(
        unsigned int *_First,
        unsigned int *_Last,
        unsigned int *_Dest)
{
  __int64 v4; // rbx

  v4 = _Last - _First;
  memmove(_Dest, _First, v4 * 4);
  return &_Dest[v4];
}
