/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18003E274
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x18003E3E4 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 *     ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x180299140 (--0Exception@bond@@QEAA@AEBV01@@Z.c)
 *     ??0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z @ 0x1802994C0 (--0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z.c)
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x18049E8B8 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18003E12C (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x18019696C (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x180196A08 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 */

void __fastcall std::string::string(std::string *this, const std::string *_Right)
{
  const std::string *Ptr; // rsi
  unsigned __int64 Mysize; // rdi
  std::string *v5; // rcx
  bool v6; // cf
  std::string *v7; // rax

  this->_Mysize = 0LL;
  Ptr = _Right;
  this->_Myres = 15LL;
  this->_Bx._Buf[0] = 0;
  Mysize = _Right->_Mysize;
  if ( this == _Right )
  {
    std::string::erase(this, Mysize);
    std::string::erase(this, 0LL, 0LL);
  }
  else if ( std::string::_Grow(this, Mysize, 0) )
  {
    if ( Ptr->_Myres >= 0x10 )
      Ptr = (const std::string *)Ptr->_Bx._Ptr;
    if ( this->_Myres >= 0x10 )
      v5 = (std::string *)this->_Bx._Ptr;
    else
      v5 = this;
    if ( Mysize )
      memcpy_0(v5, Ptr, Mysize);
    v6 = this->_Myres < 0x10;
    this->_Mysize = Mysize;
    if ( v6 )
      v7 = this;
    else
      v7 = (std::string *)this->_Bx._Ptr;
    v7->_Bx._Buf[Mysize] = 0;
  }
}
