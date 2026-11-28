/*
 * XREFs of ?do_transform@?$collate@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEB_W0@Z @ 0x1801172D0
 * Callers:
 *     <none>
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x1801113D8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     _Wcsxfrm @ 0x18011DCF0 (_Wcsxfrm.c)
 */

// Hidden C++ exception states: #wind=1
std::wstring *__fastcall std::collate<wchar_t>::do_transform(
        std::collate<wchar_t> *this,
        std::wstring *result,
        const wchar_t *_First,
        const wchar_t *_Last)
{
  unsigned __int64 v7; // rax
  _Collvec *ploc; // rdi
  std::wstring *v9; // rcx
  std::wstring *v10; // rax
  std::wstring *v11; // rcx
  std::wstring *Ptr; // rcx

  result->_Myres = 7LL;
  result->_Mysize = 0LL;
  result->_Bx._Buf[0] = 0;
  v7 = _Last - _First;
  if ( v7 )
  {
    ploc = &this->_Coll;
    while ( 1 )
    {
      if ( v7 > result->_Mysize )
      {
        std::wstring::append(result, v7 - result->_Mysize, 0);
      }
      else
      {
        result->_Mysize = v7;
        v9 = result->_Myres < 8 ? result : (std::wstring *)result->_Bx._Ptr;
        v9->_Bx._Buf[v7] = 0;
      }
      v10 = result->_Myres < 8 ? result : (std::wstring *)result->_Bx._Ptr;
      v11 = result->_Myres < 8 ? result : (std::wstring *)result->_Bx._Ptr;
      v7 = Wcsxfrm(v11->_Bx._Buf, &v10->_Bx._Buf[result->_Mysize], _First, _Last, ploc);
      if ( v7 <= result->_Mysize )
        break;
      if ( !v7 )
        goto LABEL_17;
    }
  }
  else
  {
LABEL_17:
    if ( v7 > result->_Mysize )
    {
      std::wstring::append(result, v7 - result->_Mysize, 0);
      return result;
    }
  }
  result->_Mysize = v7;
  if ( result->_Myres < 8 )
    Ptr = result;
  else
    Ptr = (std::wstring *)result->_Bx._Ptr;
  Ptr->_Bx._Buf[v7] = 0;
  return result;
}
