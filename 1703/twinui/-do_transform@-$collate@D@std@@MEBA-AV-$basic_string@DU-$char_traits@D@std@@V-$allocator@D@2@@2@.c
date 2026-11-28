/*
 * XREFs of ?do_transform@?$collate@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@PEBD0@Z @ 0x18011CD60
 * Callers:
 *     <none>
 * Callees:
 *     _Strxfrm @ 0x18011DE1C (_Strxfrm.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18026E4AC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::string *__fastcall std::collate<char>::do_transform(
        std::collate<char> *this,
        std::string *result,
        const char *_First,
        const char *_Last)
{
  unsigned __int64 v7; // rax
  _Collvec *ploc; // rbp
  std::string *v9; // rcx
  std::string *v10; // rax
  std::string *v11; // rcx
  std::string *Ptr; // rcx

  result->_Myres = 15LL;
  result->_Mysize = 0LL;
  result->_Bx._Buf[0] = 0;
  v7 = _Last - _First;
  if ( _Last == _First )
  {
LABEL_17:
    if ( v7 > result->_Mysize )
    {
      std::string::append(result, v7 - result->_Mysize, 0);
      return result;
    }
  }
  else
  {
    ploc = &this->_Coll;
    while ( 1 )
    {
      if ( v7 > result->_Mysize )
      {
        std::string::append(result, v7 - result->_Mysize, 0);
      }
      else
      {
        result->_Mysize = v7;
        v9 = result->_Myres < 0x10 ? result : (std::string *)result->_Bx._Ptr;
        v9->_Bx._Buf[v7] = 0;
      }
      v10 = result->_Myres < 0x10 ? result : (std::string *)result->_Bx._Ptr;
      v11 = result->_Myres < 0x10 ? result : (std::string *)result->_Bx._Ptr;
      v7 = Strxfrm(v11->_Bx._Buf, &v10->_Bx._Buf[result->_Mysize], _First, _Last, ploc);
      if ( v7 <= result->_Mysize )
        break;
      if ( !v7 )
        goto LABEL_17;
    }
  }
  result->_Mysize = v7;
  if ( result->_Myres < 0x10 )
    Ptr = result;
  else
    Ptr = (std::string *)result->_Bx._Ptr;
  Ptr->_Bx._Buf[v7] = 0;
  return result;
}
