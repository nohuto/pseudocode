/*
 * XREFs of ?_Locimp_Addfac@_Locimp@locale@std@@CAXPEAV123@PEAVfacet@23@_K@Z @ 0x18010322C
 * Callers:
 *     ?_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x1801033FC (-_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ?_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18010E7E8 (-_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ?_Makewloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18010F4B8 (-_Makewloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ?_Makexloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18011A37C (-_Makexloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ?_Init@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@AEAAXPEBV?$codecvt_utf8@G$0BAPPPP@$0A@@2@@Z @ 0x1802CA78C (-_Init@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800FF514 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800FF598 (--1_Lockit@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::locale::_Locimp::_Locimp_Addfac(
        std::locale::_Locimp *_This,
        std::locale::facet *ptrfac,
        unsigned __int64 id)
{
  unsigned __int64 v6; // rdi
  std::locale::facet **v7; // rax
  std::locale::facet *v8; // rcx
  std::_Facet_base *v9; // rax
  std::_Lockit _Lock; // [rsp+40h] [rbp+8h] BYREF

  std::_Lockit::_Lockit(&_Lock, 0);
  if ( _This->_Facetcount <= id )
  {
    v6 = id + 1;
    if ( id + 1 < 0x28 )
      v6 = 40LL;
    v7 = (std::locale::facet **)realloc(_This->_Facetvec, 8 * v6);
    if ( !v7 )
      std::_Xbad_alloc();
    _This->_Facetvec = v7;
    while ( _This->_Facetcount < v6 )
      _This->_Facetvec[_This->_Facetcount++] = 0LL;
  }
  ptrfac->_Incref(ptrfac);
  v8 = _This->_Facetvec[id];
  if ( v8 )
  {
    v9 = v8->_Decref(v8);
    if ( v9 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v9->~std::_Facet_base)(v9, 1LL);
  }
  _This->_Facetvec[id] = ptrfac;
  std::_Lockit::~_Lockit(&_Lock);
}
