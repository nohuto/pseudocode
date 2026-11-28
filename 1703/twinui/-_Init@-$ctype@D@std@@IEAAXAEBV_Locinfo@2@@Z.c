/*
 * XREFs of ?_Init@?$ctype@D@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1802CA658
 * Callers:
 *     ??0?$ctype@D@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x1802C1F70 (--0-$ctype@D@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 * Callees:
 *     ?_Getctype@_Locinfo@std@@QEBA?AU_Ctypevec@@XZ @ 0x180276778 (-_Getctype@_Locinfo@std@@QEBA-AU_Ctypevec@@XZ.c)
 */

void __fastcall std::ctype<char>::_Init(std::ctype<char> *this, std::_Locinfo *_Lobj)
{
  _Ctypevec result; // [rsp+20h] [rbp-28h] BYREF

  this->_Ctype = *std::_Locinfo::_Getctype(_Lobj, &result);
}
