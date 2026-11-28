/*
 * XREFs of ??0_Locimp@locale@std@@AEAA@AEBV012@@Z @ 0x1800FF5D0
 * Callers:
 *     ?_New_Locimp@_Locimp@locale@std@@CAPEAV123@AEBV123@@Z @ 0x1800FF8C0 (-_New_Locimp@_Locimp@locale@std@@CAPEAV123@AEBV123@@Z.c)
 * Callees:
 *     ?_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z @ 0x18010331C (-_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z.c)
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z @ 0x1802C48B4 (--4-$_Yarn@D@std@@QEAAAEAV01@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::locale::_Locimp::_Locimp(std::locale::_Locimp *this, const std::locale::_Locimp *_Right)
{
  char *Myptr; // rdx
  std::_Yarn<char> *p_Name; // rcx

  this->_Refs = 1;
  this->__vftable = (std::locale::_Locimp_vtbl *)std::locale::_Locimp::`vftable';
  this->_Facetvec = 0LL;
  this->_Facetcount = _Right->_Facetcount;
  this->_Catmask = _Right->_Catmask;
  this->_Xparent = _Right->_Xparent;
  Myptr = _Right->_Name._Myptr;
  if ( !Myptr )
    Myptr = &_Right->_Name._Nul;
  p_Name = &this->_Name;
  p_Name->_Myptr = 0LL;
  p_Name->_Nul = 0;
  std::_Yarn<char>::operator=(p_Name, Myptr);
  std::locale::_Locimp::_Locimp_ctor(this, _Right);
}
