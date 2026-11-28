/*
 * XREFs of ?_Adopt@_Iterator_base12@std@@QEAAXPEBU_Container_base12@2@@Z @ 0x18004E9D4
 * Callers:
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEAA@_KPEBU_Container_base12@1@@Z @ 0x180263634 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-_ea_180263634.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18001D4A0 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18001D530 (--1_Lockit@std@@QEAA@XZ.c)
 */

void __fastcall std::_Iterator_base12::_Adopt(std::_Iterator_base12 *this, const struct std::_Container_base12 *a2)
{
  char v2; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    *(_QWORD *)this = *(_QWORD *)a2;
  }
  else
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v2, 3);
    std::_Lockit::~_Lockit((std::_Lockit *)&v2);
  }
}
