/*
 * XREFs of ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800093C0
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x180008C60 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 * Callees:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x1800094C0 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$_ea_1800094C0.c)
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x180018A60 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x180018AE4 (--1_Lockit@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::deque<std::pair<std::string,std::string>>::deque<std::pair<std::string,std::string>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _OWORD *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdi
  _QWORD **v7; // rax
  _QWORD *v8; // rax
  _QWORD v10[3]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v11[3]; // [rsp+48h] [rbp-70h] BYREF
  __int128 v12; // [rsp+60h] [rbp-58h] BYREF
  __int64 v13; // [rsp+70h] [rbp-48h]
  __int64 v14; // [rsp+78h] [rbp-40h]
  _QWORD *v15; // [rsp+80h] [rbp-38h]
  char v16; // [rsp+88h] [rbp-30h] BYREF
  char v18; // [rsp+D0h] [rbp+18h] BYREF
  _QWORD *v19; // [rsp+D8h] [rbp+20h]

  v14 = -2LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  v4 = operator new(0x10uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *a1 = v4;
  *v4 = 0LL;
  *(_QWORD *)*a1 = a1;
  try
  {
    v19 = v10;
    v15 = v11;
    v5 = a2[3];
    v10[1] = 0LL;
    v10[0] = *a2;
    v10[2] = v5 + a2[4];
    v11[1] = 0LL;
    v11[0] = v10[0];
    v11[2] = v5;
    v6 = a1[3];
    v7 = (_QWORD **)*a1;
    v12 = 0LL;
    if ( v7 )
    {
      v8 = *v7;
      if ( v8 )
      {
        *(_QWORD *)&v12 = *v8;
      }
      else
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v18, 3);
        std::_Lockit::~_Lockit((std::_Lockit *)&v18);
      }
    }
    v13 = v6;
    std::deque<std::pair<std::string,std::string>>::insert<std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
      (_DWORD)a1,
      (unsigned int)&v16,
      (unsigned int)&v12,
      (unsigned int)v11,
      (__int64)v10);
  }
  catch ( ... )
  {
    std::deque<std::pair<std::string,std::string>>::_Tidy(a1);
    throw;
  }
  return a1;
}
