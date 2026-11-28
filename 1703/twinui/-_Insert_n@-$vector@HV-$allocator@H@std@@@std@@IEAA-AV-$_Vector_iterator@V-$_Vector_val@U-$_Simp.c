/*
 * XREFs of ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x1802CA830
 * Callers:
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC740 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAEAV-$SimpleProtocolReader.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC7D4 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAEAV-$JSONReader@VInputBuf.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC868 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC8FC (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$JSONReader@VInputBuf.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC990 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$SimpleProtocolReader.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802ACA24 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802ACAD0 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$JSONReader@VInputBuf.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802ACB68 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$SimpleProtocolReader.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > *__fastcall std::vector<int>::_Insert_n(
        std::vector<int> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > > _Where,
        unsigned __int64 _Count,
        int *_Val)
{
  int *Ptr; // rsi
  signed __int64 v8; // r12
  int *Mylast; // r15
  __int64 v10; // r15
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  char *v14; // rdi
  __int64 v15; // r15
  char *v16; // rdx
  unsigned __int64 j; // rcx
  __int64 v18; // rbx
  int v19; // r13d
  int *v20; // rdi
  __int64 v21; // rbx
  __int64 i; // rcx
  int *v23; // rax
  unsigned __int64 v24; // rcx
  int *v25; // rdi
  int v26; // r13d
  unsigned __int64 v27; // rbx
  int *v28; // rax
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > *v29; // rax
  void *v30; // [rsp+60h] [rbp+8h]
  unsigned __int64 v31; // [rsp+60h] [rbp+8h]

  Ptr = _Where._Ptr;
  v8 = _Where._Ptr - this->_Myfirst;
  if ( _Count )
  {
    Mylast = this->_Mylast;
    if ( this->_Myend - Mylast >= _Count )
    {
      if ( Mylast - _Where._Ptr >= _Count )
      {
        v26 = *_Val;
        v27 = 4 * _Count;
        this->_Mylast = (int *)((char *)memmove(this->_Mylast, &Mylast[-_Count], 4 * _Count) + 4 * _Count);
        memmove(
          &Mylast[-(&Mylast[v27 / 0xFFFFFFFFFFFFFFFCuLL] - Ptr)],
          Ptr,
          4 * (&Mylast[v27 / 0xFFFFFFFFFFFFFFFCuLL] - Ptr));
        v28 = &Ptr[v27 / 4];
        while ( Ptr != v28 )
          *Ptr++ = v26;
      }
      else
      {
        v19 = *_Val;
        v31 = 4 * _Count;
        memmove(&_Where._Ptr[_Count], _Where._Ptr, 4 * (Mylast - _Where._Ptr));
        try
        {
          v20 = this->_Mylast;
          v21 = _Count - (v20 - Ptr);
          if ( v21 )
          {
            for ( i = v21; i; --i )
              *v20++ = v19;
          }
        }
        catch ( ... )
        {
          throw;
        }
        this->_Mylast = (int *)((char *)this->_Mylast + v31);
        v23 = &this->_Mylast[v31 / 0xFFFFFFFFFFFFFFFCuLL];
        v24 = (unsigned __int64)((char *)v23 - (char *)Ptr + 3) >> 2;
        if ( Ptr > v23 )
          v24 = 0LL;
        if ( v24 )
        {
          v25 = Ptr;
          while ( v24 )
          {
            *v25++ = v19;
            --v24;
          }
        }
      }
    }
    else
    {
      v10 = Mylast - this->_Myfirst;
      if ( 0x3FFFFFFFFFFFFFFFLL - v10 < _Count )
        std::_Xlength_error("vector<T> too long");
      v11 = v10 + _Count;
      v12 = this->_Myend - this->_Myfirst;
      v13 = 0LL;
      if ( 0x3FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = 0LL;
      v30 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0x3FFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(4 * v11), (v30 = v14) == 0LL) )
          std::_Xbad_alloc();
      }
      v15 = Ptr - this->_Myfirst;
      try
      {
        v16 = &v14[4 * v15];
        for ( j = _Count; j; --j )
        {
          *(_DWORD *)v16 = *_Val;
          v16 += 4;
        }
        memmove(v14, this->_Myfirst, ((char *)Ptr - (char *)this->_Myfirst) & 0xFFFFFFFFFFFFFFFCuLL);
        memmove(&v14[4 * v15 + 4 * _Count], Ptr, ((char *)this->_Mylast - (char *)Ptr) & 0xFFFFFFFFFFFFFFFCuLL);
      }
      catch ( ... )
      {
        operator delete(v30);
        throw;
      }
      v18 = this->_Mylast - this->_Myfirst + _Count;
      if ( this->_Myfirst )
        operator delete(this->_Myfirst);
      this->_Myend = (int *)&v14[4 * v11];
      this->_Mylast = (int *)&v14[4 * v18];
      this->_Myfirst = (int *)v14;
    }
  }
  v29 = result;
  result->_Ptr = &this->_Myfirst[v8];
  return v29;
}
