/*
 * XREFs of ?_Getcoll@_Locinfo@std@@QEBA?AU_Collvec@@XZ @ 0x180121F64
 * Callers:
 *     ?_Init@?$collate@G@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1801222B8 (-_Init@-$collate@G@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 * Callees:
 *     _Getcoll @ 0x18001296C (_Getcoll.c)
 */

struct _Collvec *__fastcall std::_Locinfo::_Getcoll(std::_Locinfo *this, struct _Collvec *__return_ptr retstr)
{
  _Collvec v3; // xmm0
  struct _Collvec *result; // rax
  _Collvec v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = *Getcoll(&v5);
  result = retstr;
  *retstr = v3;
  return result;
}
