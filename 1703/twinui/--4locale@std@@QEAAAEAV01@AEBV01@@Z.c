/*
 * XREFs of ??4locale@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C4D3C
 * Callers:
 *     ??4?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1802C49C8 (--4-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@$$QEAU01.c)
 *     ??4?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@AEBU0123@@Z @ 0x1802C4A84 (--4-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@AEBU0123.c)
 *     ?_Init@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@AEAAXPEBV?$codecvt_utf8@G$0BAPPPP@$0A@@2@@Z @ 0x1802CA78C (-_Init@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@.c)
 *     ?imbue@ios_base@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1802CE7A4 (-imbue@ios_base@std@@QEAA-AVlocale@2@AEBV32@@Z.c)
 *     ?pubimbue@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1802CF588 (-pubimbue@-$basic_streambuf@DU-$char_traits@D@std@@@std@@QEAA-AVlocale@2@AEBV32@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

std::locale *__fastcall std::locale::operator=(std::locale *this, const std::locale *_Right)
{
  std::locale::_Locimp *Ptr; // rcx
  std::_Facet_base *v5; // rax
  __int64 v6; // rdx
  std::_Facet_base *v7; // r8
  std::locale::_Locimp *v8; // rcx

  Ptr = this->_Ptr;
  if ( Ptr != _Right->_Ptr )
  {
    v5 = Ptr->_Decref(Ptr);
    v7 = v5;
    if ( v5 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v5->~std::_Facet_base)(v5, 1LL);
    v8 = _Right->_Ptr;
    this->_Ptr = _Right->_Ptr;
    ((void (__fastcall *)(std::locale::_Locimp *, __int64, std::_Facet_base *))v8->_Incref)(v8, v6, v7);
  }
  return this;
}
