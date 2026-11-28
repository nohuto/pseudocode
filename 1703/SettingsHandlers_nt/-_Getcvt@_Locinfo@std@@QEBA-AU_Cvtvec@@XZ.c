/*
 * XREFs of ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x1800EB88C
 * Callers:
 *     ?_Init@?$codecvt@GDH@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1800EBBC4 (-_Init@-$codecvt@GDH@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 *     ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1800EBC2C (-_Init@-$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     ?_Init@?$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1801153B8 (-_Init@-$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18015EA10 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     _Getcvt @ 0x18001E4D8 (_Getcvt.c)
 */

struct _Cvtvec *__fastcall std::_Locinfo::_Getcvt(std::_Locinfo *this, struct _Cvtvec *__return_ptr retstr)
{
  _Cvtvec *v3; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  struct _Cvtvec *result; // rax
  _Cvtvec v7; // [rsp+20h] [rbp-38h] BYREF

  v3 = Getcvt(&v7);
  v4 = *(_OWORD *)&v3->_Isleadbyte[4];
  *(_OWORD *)&retstr->_Page = *(_OWORD *)&v3->_Page;
  v5 = *(_OWORD *)&v3->_Isleadbyte[20];
  result = retstr;
  *(_OWORD *)&retstr->_Isleadbyte[4] = v4;
  *(_OWORD *)&retstr->_Isleadbyte[20] = v5;
  return result;
}
