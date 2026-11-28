/*
 * XREFs of ?_Init@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@AEAAXPEBV?$codecvt_utf8@G$0BAPPPP@$0A@@2@@Z @ 0x1803CEE8C
 * Callers:
 *     ??0?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1803BFCA0 (--0-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@@std.c)
 * Callees:
 *     ?_New_Locimp@_Locimp@locale@std@@CAPEAV123@AEBV123@@Z @ 0x1801ABE84 (-_New_Locimp@_Locimp@locale@std@@CAPEAV123@AEBV123@@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1801ABF94 (--1locale@std@@QEAA@XZ.c)
 *     ?_Locimp_Addfac@_Locimp@locale@std@@CAXPEAV123@PEAVfacet@23@_K@Z @ 0x1801AF830 (-_Locimp_Addfac@_Locimp@locale@std@@CAXPEAV123@PEAVfacet@23@_K@Z.c)
 *     ??Bid@locale@std@@QEAA_KXZ @ 0x180374394 (--Bid@locale@std@@QEAA_KXZ.c)
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z @ 0x1803C24EC (--4-$_Yarn@D@std@@QEAAAEAV01@PEBD@Z.c)
 *     ??4locale@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803C2B10 (--4locale@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

void __fastcall std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::_Init(
        __int64 a1,
        struct std::locale::facet *a2)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rax
  struct std::locale::_Locimp *v6; // [rsp+30h] [rbp+8h] BYREF

  LODWORD(v6) = 0;
  *(_DWORD *)(a1 + 88) = `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::_Init'::`2'::_State0;
  *(_QWORD *)(a1 + 8) = a2;
  v6 = std::locale::_Locimp::_New_Locimp(*(const struct std::locale::_Locimp **)(a1 + 16));
  v4 = (__int64)v6;
  if ( a2 )
  {
    v5 = std::locale::id::operator unsigned __int64((__int64)&std::codecvt<unsigned short,char,int>::id);
    std::locale::_Locimp::_Locimp_Addfac((void **)v4, a2, v5);
    *(_DWORD *)(v4 + 32) = 0;
    std::_Yarn<char>::operator=((void **)(v4 + 40), "*");
  }
  std::locale::operator=((__int64 *)(a1 + 16), (__int64 *)&v6);
  std::locale::~locale((std::locale *)&v6);
  *(_QWORD *)(a1 + 96) = 0LL;
}
