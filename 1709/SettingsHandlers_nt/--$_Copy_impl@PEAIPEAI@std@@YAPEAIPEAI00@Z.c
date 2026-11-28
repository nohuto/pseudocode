/*
 * XREFs of ??$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z @ 0x18011F160
 * Callers:
 *     ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180121DB8 (--4-$vector@IV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800161E6 (memmove_0.c)
 */

__int64 __fastcall std::_Copy_impl<unsigned int *,unsigned int *>(void *Src, __int64 a2, void *a3)
{
  size_t v4; // rbx

  v4 = 4 * ((a2 - (__int64)Src) >> 2);
  memmove_0(a3, Src, v4);
  return (__int64)a3 + v4;
}
