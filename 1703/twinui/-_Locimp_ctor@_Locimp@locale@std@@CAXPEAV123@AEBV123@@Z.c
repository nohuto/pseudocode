/*
 * XREFs of ?_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z @ 0x18010331C
 * Callers:
 *     ??0_Locimp@locale@std@@AEAA@AEBV012@@Z @ 0x1800FF5D0 (--0_Locimp@locale@std@@AEAA@AEBV012@@Z.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800FF514 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800FF598 (--1_Lockit@std@@QEAA@XZ.c)
 *     ?_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x1801033FC (-_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x18026F848 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x18026FFE8 (--1_Locinfo@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::locale::_Locimp::_Locimp_ctor(std::locale::_Locimp *_This, const std::locale::_Locimp *imp)
{
  unsigned __int64 Facetcount; // rbx
  std::locale::facet **v5; // rax
  std::locale::facet *v6; // rcx
  std::_Locinfo _Lobj; // [rsp+30h] [rbp-78h] BYREF
  std::_Lockit _Lock; // [rsp+B8h] [rbp+10h] BYREF

  if ( imp == std::locale::_Locimp::_Clocptr )
  {
    std::_Locinfo::_Locinfo(&_Lobj, "C");
    std::locale::_Locimp::_Makeloc(&_Lobj, 63, _This, 0LL);
    std::_Locinfo::~_Locinfo(&_Lobj);
  }
  else
  {
    std::_Lockit::_Lockit(&_Lock, 0);
    Facetcount = _This->_Facetcount;
    if ( Facetcount )
    {
      v5 = (std::locale::facet **)malloc(8 * Facetcount);
      _This->_Facetvec = v5;
      if ( !v5 )
        std::_Xbad_alloc();
      do
      {
        v6 = imp->_Facetvec[--Facetcount];
        _This->_Facetvec[Facetcount] = v6;
        if ( v6 )
          v6->_Incref(v6);
      }
      while ( Facetcount );
    }
    std::_Lockit::~_Lockit(&_Lock);
  }
}
