/*
 * XREFs of ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x1801171A0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_s_0 @ 0x1800FEA2C (memcpy_s_0.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1802CBEC0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::wstring *__fastcall std::collate<unsigned short>::do_transform(
        std::collate<unsigned short> *this,
        std::wstring *result,
        const unsigned __int16 *_First,
        const unsigned __int16 *_Last)
{
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rdi
  std::wstring *Ptr; // rax
  std::wstring *v9; // rax
  std::wstring *v10; // rcx
  unsigned __int64 v11; // rdx
  std::wstring *v12; // rax

  result->_Myres = 7LL;
  result->_Mysize = 0LL;
  result->_Bx._Buf[0] = 0;
  v6 = _Last - _First;
  if ( v6 )
  {
    v7 = v6;
    do
    {
      if ( v6 > result->_Mysize )
      {
        std::wstring::append(result, v6 - result->_Mysize, 0);
      }
      else
      {
        result->_Mysize = v6;
        if ( result->_Myres < 8 )
          Ptr = result;
        else
          Ptr = (std::wstring *)result->_Bx._Ptr;
        Ptr->_Bx._Buf[v6] = 0;
      }
      if ( result->_Myres < 8 )
        v9 = result;
      else
        v9 = (std::wstring *)result->_Bx._Ptr;
      if ( result->_Myres < 8 )
        v10 = result;
      else
        v10 = (std::wstring *)result->_Bx._Ptr;
      v11 = (__int64)((__int64)v9 + 2 * result->_Mysize - (_QWORD)v10) >> 1;
      if ( v7 <= v11 )
        memcpy_s_0(v10, 2 * v11, _First, 2 * v7);
      v6 = v7;
    }
    while ( v7 > result->_Mysize );
  }
  if ( v6 > result->_Mysize )
  {
    std::wstring::append(result, v6 - result->_Mysize, 0);
  }
  else
  {
    result->_Mysize = v6;
    if ( result->_Myres < 8 )
      v12 = result;
    else
      v12 = (std::wstring *)result->_Bx._Ptr;
    v12->_Bx._Buf[v6] = 0;
  }
  return result;
}
