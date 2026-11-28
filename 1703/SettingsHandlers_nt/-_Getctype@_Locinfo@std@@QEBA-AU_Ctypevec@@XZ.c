/*
 * XREFs of ?_Getctype@_Locinfo@std@@QEBA?AU_Ctypevec@@XZ @ 0x1800EB860
 * Callers:
 *     ?_Init@?$ctype@D@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1800EBBFC (-_Init@-$ctype@D@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 *     ?_Init@?$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1801153B8 (-_Init@-$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 * Callees:
 *     _Getctype @ 0x18001E2C4 (_Getctype.c)
 */

struct _Ctypevec *__fastcall std::_Locinfo::_Getctype(std::_Locinfo *this, struct _Ctypevec *__return_ptr retstr)
{
  _Ctypevec *v3; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  struct _Ctypevec *result; // rax
  _Ctypevec v7; // [rsp+20h] [rbp-28h] BYREF

  v3 = Getctype(&v7);
  v4 = *(_OWORD *)&v3->_Page;
  v5 = *(_OWORD *)&v3->_Delfl;
  result = retstr;
  *(_OWORD *)&retstr->_Page = v4;
  *(_OWORD *)&retstr->_Delfl = v5;
  return result;
}
