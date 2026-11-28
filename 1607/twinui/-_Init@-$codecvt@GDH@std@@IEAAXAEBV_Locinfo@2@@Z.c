/*
 * XREFs of ?_Init@?$codecvt@GDH@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1803CED14
 * Callers:
 *     ??0?$codecvt@GDH@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x1803BF400 (--0-$codecvt@GDH@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 *     ??0?$codecvt_utf8@G$0BAPPPP@$0A@@std@@QEAA@_K@Z @ 0x1803BF42C (--0-$codecvt_utf8@G$0BAPPPP@$0A@@std@@QEAA@_K@Z.c)
 * Callees:
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x180378940 (-_Getcvt@_Locinfo@std@@QEBA-AU_Cvtvec@@XZ.c)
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
