/*
 * XREFs of ??_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z @ 0x1801A0A7C
 * Callers:
 *     ?Cleanup@CComTypeInfoHolder@ATL@@SAX_K@Z @ 0x18043DF50 (-Cleanup@CComTypeInfoHolder@ATL@@SAX_K@Z.c)
 *     ?LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z @ 0x180440A78 (-LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 */

char *__fastcall ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(
        ATL::CComTypeInfoHolder::stringdispid *this)
{
  char *v1; // rbx

  v1 = (char *)this - 8;
  `vector destructor iterator'(
    (char *)this,
    16LL,
    *((_QWORD *)this - 1),
    (void (__fastcall *)(__int64))ATL::CComTypeInfoHolder::stringdispid::~stringdispid);
  CZeroInitNew::operator delete(v1);
  return v1;
}
