/*
 * XREFs of ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@V10@00@Z @ 0x18002B54C
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18002BAC0 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$_ea_18002BAC0.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800FF514 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800FF598 (--1_Lockit@std@@QEAA@XZ.c)
 *     ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@_JU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@00PEA_JPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@@Z @ 0x1804DC104 (--$_Rotate@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_st.c)
 */

// Hidden C++ exception states: #wind=2
std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *__fastcall std::rotate<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *result,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_First,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_Mid,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_Last)
{
  unsigned __int64 Myoff; // rax
  const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > **v9; // rax
  std::_Container_proxy *v10; // rbx
  const std::_Container_base12 *v11; // rax
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rax
  const std::_Container_base12 *v14; // rax
  const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > **Myproxy; // rbx
  const std::_Container_base12 *Mycont; // rax
  unsigned __int64 v18; // rcx
  const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *v19; // rax
  const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > **v20; // rbx
  const std::_Container_base12 *v21; // rax
  unsigned __int64 v22; // rcx
  const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *v23; // rax
  const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > **v24; // rbx
  const std::_Container_base12 *v25; // rax
  unsigned __int64 v26; // rcx
  const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *v27; // rax
  std::pair<std::string,std::string > *v28; // [rsp+20h] [rbp-49h]
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v29; // [rsp+40h] [rbp-29h] BYREF
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v30; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v31; // [rsp+60h] [rbp-9h]
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v32; // [rsp+70h] [rbp+7h] BYREF
  unsigned __int64 v33; // [rsp+80h] [rbp+17h]
  std::_Lockit v34; // [rsp+D0h] [rbp+67h] BYREF
  std::_Lockit v35; // [rsp+D8h] [rbp+6Fh] BYREF
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v36; // [rsp+E0h] [rbp+77h]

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
        std::_Lockit::_Lockit(&v34, 3);
        std::_Lockit::~_Lockit(&v34);
      }
    }
    v18 = _Last->_Myoff;
    if ( Myproxy )
      v19 = *Myproxy;
    else
      v19 = 0LL;
    v29._Mycont = v19;
    v29._Myoff = v18;
    v20 = 0LL;
    if ( _Mid->_Myproxy )
    {
      v21 = _Mid->_Myproxy->_Mycont;
      if ( v21 )
      {
        v20 = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > **)v21->_Myproxy;
      }
      else
      {
        std::_Lockit::_Lockit(&v34, 3);
        std::_Lockit::~_Lockit(&v34);
      }
    }
    v22 = _Mid->_Myoff;
    if ( v20 )
      v23 = *v20;
    else
      v23 = 0LL;
    v30._Mycont = v23;
    v30._Myoff = v22;
    v24 = 0LL;
    if ( _First->_Myproxy )
    {
      v25 = _First->_Myproxy->_Mycont;
      if ( v25 )
      {
        v24 = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > **)v25->_Myproxy;
      }
      else
      {
        std::_Lockit::_Lockit(&v34, 3);
        std::_Lockit::~_Lockit(&v34);
      }
    }
    v26 = _First->_Myoff;
    if ( v24 )
      v27 = *v24;
    else
      v27 = 0LL;
    v32._Mycont = v27;
    v32._Myoff = v26;
    std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,__int64,std::pair<std::string,std::string>>(
      &v32,
      &v30,
      &v29,
      (__int64 *)_Last,
      v28);
  }
  v36 = &v32;
  v32 = 0LL;
  if ( _Last->_Myproxy )
  {
    v9 = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > **)_Last->_Myproxy->_Mycont;
    if ( v9 )
    {
      v32._Mycont = *v9;
    }
    else
    {
      std::_Lockit::_Lockit(&v34, 3);
      std::_Lockit::~_Lockit(&v34);
    }
  }
  v33 = _Last->_Myoff;
  v10 = 0LL;
  if ( _Mid->_Myproxy )
  {
    v11 = _Mid->_Myproxy->_Mycont;
    if ( v11 )
    {
      v10 = v11->_Myproxy;
    }
    else
    {
      std::_Lockit::_Lockit(&v35, 3);
      std::_Lockit::~_Lockit(&v35);
    }
  }
  v12 = _Mid->_Myoff;
  v36 = &v30;
  v30 = 0LL;
  if ( v32._Mycont )
  {
    if ( v32._Mycont->_Myproxy )
    {
      v30._Mycont = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *)v32._Mycont->_Myproxy->_Mycont;
    }
    else
    {
      std::_Lockit::_Lockit(&v34, 3);
      std::_Lockit::~_Lockit(&v34);
    }
  }
  v13 = v33;
  v31 = v33;
  if ( v10 && !v10->_Mycont )
  {
    std::_Lockit::_Lockit(&v35, 3);
    std::_Lockit::~_Lockit(&v35);
    v13 = v31;
  }
  _First->_Myoff += v13 - v12;
  result->_Myproxy = 0LL;
  result->_Mynextiter = 0LL;
  if ( _First->_Myproxy )
  {
    v14 = _First->_Myproxy->_Mycont;
    if ( v14 )
    {
      result->_Myproxy = v14->_Myproxy;
    }
    else
    {
      std::_Lockit::_Lockit(&v34, 3);
      std::_Lockit::~_Lockit(&v34);
    }
  }
  result->_Myoff = _First->_Myoff;
  return result;
}
