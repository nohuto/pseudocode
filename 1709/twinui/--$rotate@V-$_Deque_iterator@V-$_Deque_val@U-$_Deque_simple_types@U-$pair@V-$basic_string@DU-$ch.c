/*
 * XREFs of ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@V10@00@Z @ 0x18049DE70
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18003DA00 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800EF544 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800EF5C8 (--1_Lockit@std@@QEAA@XZ.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x18015FBF8 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_st_ea_18015FBF8.c)
 *     ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@_JU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@00PEA_JPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@@Z @ 0x18049DB64 (--$_Rotate@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_st.c)
 *     ??$distance@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA_JV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x18049DD18 (--$distance@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$.c)
 */

// Hidden C++ exception states: #wind=1
std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *__fastcall std::rotate<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *result,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_First,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_Mid,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_Last)
{
  unsigned __int64 Myoff; // rax
  const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > **Myproxy; // rbx
  const std::_Container_base12 *Mycont; // rax
  unsigned __int64 v11; // rcx
  const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *v12; // rax
  std::_Container_proxy **v13; // rbx
  const std::_Container_base12 *v14; // rax
  std::_Iterator_base12 *v15; // rcx
  std::_Container_proxy *v16; // rax
  std::_Container_proxy **v17; // rbx
  const std::_Container_base12 *v18; // rax
  std::_Iterator_base12 *v19; // rcx
  std::_Container_proxy *v20; // rax
  const std::_Container_base12 *v21; // rax
  const std::_Container_base12 *v22; // rax
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v24; // [rsp+40h] [rbp-29h] BYREF
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v25; // [rsp+50h] [rbp-19h] BYREF
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v26[3]; // [rsp+70h] [rbp+7h] BYREF
  std::_Lockit v27; // [rsp+D0h] [rbp+67h] BYREF
  std::_Lockit v28; // [rsp+D8h] [rbp+6Fh] BYREF
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v29; // [rsp+E0h] [rbp+77h]

  Myoff = _Mid->_Myoff;
  if ( _First->_Myoff != Myoff && Myoff != _Last->_Myoff )
  {
    Myproxy = 0LL;
    if ( _Last->_Myproxy )
    {
      Mycont = _Last->_Myproxy->_Mycont;
      if ( Mycont )
      {
        Myproxy = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > **)Mycont->_Myproxy;
      }
      else
      {
        std::_Lockit::_Lockit(&v27, 3);
        std::_Lockit::~_Lockit(&v27);
      }
    }
    v11 = _Last->_Myoff;
    if ( Myproxy )
      v12 = *Myproxy;
    else
      v12 = 0LL;
    v24._Mycont = v12;
    v24._Myoff = v11;
    v13 = 0LL;
    if ( _Mid->_Myproxy )
    {
      v14 = _Mid->_Myproxy->_Mycont;
      if ( v14 )
      {
        v13 = (std::_Container_proxy **)v14->_Myproxy;
      }
      else
      {
        std::_Lockit::_Lockit(&v27, 3);
        std::_Lockit::~_Lockit(&v27);
      }
    }
    v15 = (std::_Iterator_base12 *)_Mid->_Myoff;
    if ( v13 )
      v16 = *v13;
    else
      v16 = 0LL;
    v25._Myproxy = v16;
    v25._Mynextiter = v15;
    v17 = 0LL;
    if ( _First->_Myproxy )
    {
      v18 = _First->_Myproxy->_Mycont;
      if ( v18 )
      {
        v17 = (std::_Container_proxy **)v18->_Myproxy;
      }
      else
      {
        std::_Lockit::_Lockit(&v27, 3);
        std::_Lockit::~_Lockit(&v27);
      }
    }
    v19 = (std::_Iterator_base12 *)_First->_Myoff;
    if ( v17 )
      v20 = *v17;
    else
      v20 = 0LL;
    v26[0]._Myproxy = v20;
    v26[0]._Mynextiter = v19;
    std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,__int64,std::pair<std::string,std::string>>(
      (__m128i *)v26,
      (std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&v25,
      &v24,
      (__int64 *)_Last);
  }
  v29 = v26;
  v26[0].std::_Iterator_base12 = 0LL;
  if ( _Last->_Myproxy )
  {
    v21 = _Last->_Myproxy->_Mycont;
    if ( v21 )
    {
      v26[0]._Myproxy = v21->_Myproxy;
    }
    else
    {
      std::_Lockit::_Lockit(&v27, 3);
      std::_Lockit::~_Lockit(&v27);
    }
  }
  v26[0]._Myoff = _Last->_Myoff;
  v25.std::_Iterator_base12 = 0LL;
  if ( _Mid->_Myproxy )
  {
    v22 = _Mid->_Myproxy->_Mycont;
    if ( v22 )
    {
      v25._Myproxy = v22->_Myproxy;
    }
    else
    {
      std::_Lockit::_Lockit(&v28, 3);
      std::_Lockit::~_Lockit(&v28);
    }
  }
  v25._Myoff = _Mid->_Myoff;
  _First->_Myoff += std::distance<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
                      &v25,
                      v26);
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>(
    result,
    _First);
  return result;
}
