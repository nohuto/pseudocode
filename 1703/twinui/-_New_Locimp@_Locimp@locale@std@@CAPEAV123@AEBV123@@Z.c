/*
 * XREFs of ?_New_Locimp@_Locimp@locale@std@@CAPEAV123@AEBV123@@Z @ 0x1800FF8C0
 * Callers:
 *     ?_Init@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@AEAAXPEBV?$codecvt_utf8@G$0BAPPPP@$0A@@2@@Z @ 0x1802CA78C (-_Init@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ??0_Locimp@locale@std@@AEAA@AEBV012@@Z @ 0x1800FF5D0 (--0_Locimp@locale@std@@AEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::locale::_Locimp::_New_Locimp(const std::locale::_Locimp *_Right)
{
  std::locale::_Locimp *v2; // rcx

  v2 = (std::locale::_Locimp *)operator new(0x38uLL);
  if ( v2 )
    std::locale::_Locimp::_Locimp(v2, _Right);
}
