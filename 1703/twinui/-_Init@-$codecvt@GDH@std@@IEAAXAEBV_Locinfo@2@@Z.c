/*
 * XREFs of ?_Init@?$codecvt@GDH@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1802CA620
 * Callers:
 *     ??0?$codecvt@GDH@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x1802C1F48 (--0-$codecvt@GDH@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 *     ??0?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1802C2508 (--0-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@@std.c)
 * Callees:
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x1802767A4 (-_Getcvt@_Locinfo@std@@QEBA-AU_Cvtvec@@XZ.c)
 */

void __fastcall std::codecvt<unsigned short,char,int>::_Init(
        std::codecvt<unsigned short,char,int> *this,
        std::_Locinfo *_Lobj)
{
  _Cvtvec result; // [rsp+20h] [rbp-38h] BYREF

  this->_Cvt = *std::_Locinfo::_Getcvt(_Lobj, &result);
}
