/*
 * XREFs of ??0?$codecvt_utf8@G$0BAPPPP@$0A@@std@@QEAA@_K@Z @ 0x1803BF42C
 * Callers:
 *     ??0?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1803BFCA0 (--0-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@@std.c)
 * Callees:
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x1803739D0 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x180374150 (--1_Locinfo@std@@QEAA@XZ.c)
 *     ?_Init@?$codecvt@GDH@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1803CED14 (-_Init@-$codecvt@GDH@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::codecvt_utf8<unsigned short,1114111,0>::codecvt_utf8<unsigned short,1114111,0>(__int64 a1)
{
  void *v3[15]; // [rsp+30h] [rbp-78h] BYREF

  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &std::codecvt<unsigned short,char,int>::`vftable';
  std::_Locinfo::_Locinfo((std::_Locinfo *)v3, "C");
  std::codecvt<unsigned short,char,int>::_Init(a1, v3);
  std::_Locinfo::~_Locinfo(v3);
  *(_QWORD *)a1 = &std::codecvt_utf8<unsigned short,1114111,0>::`vftable';
  return a1;
}
