/*
 * XREFs of ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_NPEBD@Z @ 0x18002C424
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002C590 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z @ 0x18026E95C (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x1802CBD2C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::string::_Inside(std::string *this, char *_Ptr)
{
  char *v3; // rax
  char *v4; // rdx
  bool result; // al

  result = 0;
  if ( _Ptr )
  {
    v3 = this->_Myres >= 0x10 ? this->_Bx._Ptr : (char *)this;
    if ( _Ptr >= v3 )
    {
      v4 = this->_Myres >= 0x10 ? this->_Bx._Ptr : (char *)this;
      if ( &v4[this->_Mysize] > _Ptr )
        return 1;
    }
  }
  return result;
}
