/*
 * XREFs of ?_Insert_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802CAAEC
 * Callers:
 *     ?_Assign_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802C9A20 (-_Assign_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 *     ?resize@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802CFB58 (-resize@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$all.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_fill_n@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@_KU1234@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@U1234@@std@@YAXPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@_KPEBU1234@AEAU?$_Wrap_alloc@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802BD444 (--$_Uninit_fill_n@PEAU-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@_K.c)
 *     ??$_Uninit_move@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@PEAU1234@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@U1234@@std@@YAPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802BD5FC (--$_Uninit_move@PEAU-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@PEAU.c)
 *     ??0?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@AEBU0123@@Z @ 0x1802C22F0 (--0-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@AEBU0123@@Z.c)
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1802C3D24 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 *     ??4?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@AEBU0123@@Z @ 0x1802C4A84 (--4-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@AEBU0123.c)
 */

// Hidden C++ exception states: #wind=2
std::_Vector_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > > *__fastcall std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Insert_n(
        std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> >> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > > _Where,
        unsigned __int64 _Count,
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *_Val)
{
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *Ptr; // rbx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > > *v7; // r12
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v9; // r9
  signed __int64 v10; // r13
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *Mylast; // r8
  signed __int64 v12; // rdx
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdx
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v16; // r14
  signed __int64 v17; // rcx
  __int64 v18; // r15
  std::_Wrap_alloc<std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > *v19; // r9
  std::_Wrap_alloc<std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > *v20; // r9
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v21; // r15
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *Myfirst; // rbx
  __int64 v23; // rsi
  unsigned __int64 v24; // r14
  std::_Wrap_alloc<std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > *v25; // r9
  std::_Wrap_alloc<std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > *v26; // r9
  std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> >> *v27; // rcx
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v28; // rsi
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v29; // r14
  unsigned __int64 v30; // r15
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v31; // rsi
  std::_Wrap_alloc<std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > *v32; // r9
  signed __int64 v33; // r14
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v34; // rsi
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v36; // rdi
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v37; // r15
  std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> >> *v38; // rcx
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v39; // [rsp+20h] [rbp-128h]
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v40; // [rsp+20h] [rbp-128h]
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v41; // [rsp+20h] [rbp-128h]
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v42; // [rsp+20h] [rbp-128h]
  std::_Nonscalar_ptr_iterator_tag v43; // [rsp+28h] [rbp-120h]
  std::_Nonscalar_ptr_iterator_tag v44; // [rsp+28h] [rbp-120h]
  std::_Nonscalar_ptr_iterator_tag v45; // [rsp+28h] [rbp-120h]
  std::_Nonscalar_ptr_iterator_tag v46; // [rsp+28h] [rbp-120h]
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v48; // [rsp+40h] [rbp-108h]
  unsigned __int64 _Whereoff; // [rsp+50h] [rbp-F8h]
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > _Tmp; // [rsp+70h] [rbp-D8h] BYREF

  Ptr = _Where._Ptr;
  v7 = result;
  v9 = _Val;
  v10 = _Where._Ptr - this->_Myfirst;
  if ( _Count )
  {
    Mylast = this->_Mylast;
    if ( this->_Myend - Mylast >= _Count )
    {
      if ( Mylast - Ptr >= _Count )
      {
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::format_item<char,std::char_traits<char>,std::allocator<char>>(
          &_Tmp,
          _Val);
        v29 = this->_Mylast;
        v30 = _Count;
        v31 = &v29[-_Count];
        this->_Mylast = std::_Uninit_move<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
                          v31,
                          v29,
                          v29,
                          v32,
                          v39,
                          v43);
        if ( Ptr != v31 )
        {
          v33 = (char *)v29 - (char *)v31;
          do
          {
            --v31;
            boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::operator=(
              (boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *)((char *)v31 + v33),
              v31);
          }
          while ( v31 != Ptr );
        }
        v34 = &Ptr[v30];
        while ( Ptr != v34 )
          boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::operator=(Ptr++, &_Tmp);
      }
      else
      {
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::format_item<char,std::char_traits<char>,std::allocator<char>>(
          &_Tmp,
          _Val);
        v24 = _Count;
        std::_Uninit_move<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
          Ptr,
          this->_Mylast,
          &Ptr[_Count],
          v25,
          v39,
          v43);
        try
        {
          std::_Uninit_fill_n<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,unsigned __int64,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
            this->_Mylast,
            _Count - (this->_Mylast - Ptr),
            &_Tmp,
            v26,
            v42,
            v46);
        }
        catch ( ... )
        {
          std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
            v27,
            &_Where._Ptr[_Count],
            &this->_Mylast[_Count]);
          throw;
        }
        v28 = this->_Mylast;
        this->_Mylast = &v28[v24];
        while ( Ptr != v28 )
          boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::operator=(Ptr++, &_Tmp);
      }
      boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(&_Tmp);
    }
    else
    {
      v12 = Mylast - this->_Myfirst;
      if ( 0x1E1E1E1E1E1E1E1LL - v12 < _Count )
        std::_Xlength_error("vector<T> too long");
      v13 = v12 + _Count;
      v14 = this->_Myend - this->_Myfirst;
      v15 = 0LL;
      if ( 0x1E1E1E1E1E1E1E1LL - (v14 >> 1) >= v14 )
        v15 = v14 + (v14 >> 1);
      if ( v15 >= v13 )
        v13 = v15;
      v16 = 0LL;
      v48 = 0LL;
      if ( v13 )
      {
        if ( v13 > 0x1E1E1E1E1E1E1E1LL
          || (v16 = (boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *)operator new(136 * v13),
              (v48 = v16) == 0LL) )
        {
          std::_Xbad_alloc();
        }
        v9 = _Val;
      }
      v17 = (char *)Ptr - (char *)this->_Myfirst;
      v18 = v17 / 136;
      _Whereoff = v17 / 136;
      try
      {
        std::_Uninit_fill_n<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,unsigned __int64,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
          &v16[v18],
          _Count,
          v9,
          (std::_Wrap_alloc<std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > *)v9,
          v39,
          v43);
        std::_Uninit_move<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
          this->_Myfirst,
          Ptr,
          v16,
          v19,
          v40,
          v44);
        std::_Uninit_move<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
          Ptr,
          this->_Mylast,
          &v16[_Count + v18],
          v20,
          v41,
          v45);
      }
      catch ( ... )
      {
        v36 = v48;
        v37 = &v48[_Whereoff];
        if ( v48 != v37 )
        {
          do
            boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(v36++);
          while ( v36 != v37 );
        }
        std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
          v38,
          &v48[_Whereoff],
          &v48[_Whereoff + _Count]);
        operator delete(v48);
        throw;
      }
      v21 = this->_Mylast;
      Myfirst = this->_Myfirst;
      v23 = v21 - this->_Myfirst + _Count;
      if ( this->_Myfirst )
      {
        while ( Myfirst != v21 )
          boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(Myfirst++);
        operator delete(this->_Myfirst);
      }
      this->_Myend = &v16[v13];
      this->_Mylast = &v16[v23];
      this->_Myfirst = v16;
      v7 = result;
    }
  }
  v7->_Ptr = &this->_Myfirst[v10];
  return v7;
}
