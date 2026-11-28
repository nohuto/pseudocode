/*
 * XREFs of ?_Init@?$codecvt@GDH@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1800EBBC4
 * Callers:
 *     ??0?$codecvt@GDH@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x1800E1C88 (--0-$codecvt@GDH@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 *     ??0?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800E21C8 (--0-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@@std.c)
 * Callees:
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x1800EB88C (-_Getcvt@_Locinfo@std@@QEBA-AU_Cvtvec@@XZ.c)
 */

struct _Cvtvec *__fastcall std::codecvt<unsigned short,char,int>::_Init(_OWORD *a1, std::_Locinfo *a2)
{
  struct _Cvtvec *result; // rax
  struct _Cvtvec v4; // [rsp+20h] [rbp-38h] BYREF

  result = std::_Locinfo::_Getcvt(a2, &v4);
  a1[1] = *(_OWORD *)&result->_Page;
  a1[2] = *(_OWORD *)&result->_Isleadbyte[4];
  a1[3] = *(_OWORD *)&result->_Isleadbyte[20];
  return result;
}
