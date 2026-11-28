/*
 * XREFs of ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x1802767A4
 * Callers:
 *     ?_Init@?$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x180276838 (-_Init@-$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180276894 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     ?_Init@?$codecvt@GDH@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1802CA620 (-_Init@-$codecvt@GDH@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 *     ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1802CA688 (-_Init@-$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     _Getcvt @ 0x1800FFC48 (_Getcvt.c)
 */

_Cvtvec *__fastcall std::_Locinfo::_Getcvt(std::_Locinfo *this, _Cvtvec *result)
{
  _Cvtvec *v3; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  _Cvtvec *v6; // rax
  _Cvtvec resulta; // [rsp+20h] [rbp-38h] BYREF

  v3 = Getcvt(&resulta);
  v4 = *(_OWORD *)v3->_Isleadbyte;
  *(_OWORD *)&result->_Hand = *(_OWORD *)&v3->_Hand;
  v5 = *(_OWORD *)&v3->_Isleadbyte[16];
  v6 = result;
  *(_OWORD *)result->_Isleadbyte = v4;
  *(_OWORD *)&result->_Isleadbyte[16] = v5;
  return v6;
}
